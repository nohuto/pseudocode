/*
 * XREFs of NtDCompositionConfirmFrame
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnection@DirectComposition@@AEAA@XZ
 *     ?ConfirmFrame@CConnection@DirectComposition@@QEAAJPEAUtagCOMPOSITION_CONFIRM_FRAME_INFO@@@Z
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     RtlCopyFromUser
 */

__int64 __fastcall NtDCompositionConfirmFrame(__int64 a1, volatile void *a2)
{
  _BYTE *v4; // r15
  volatile signed __int32 *v5; // r14
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ebx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  _ERESOURCE *v17; // rbx
  __int64 v18; // rax
  int v19; // [rsp+20h] [rbp-2A8h]
  _BYTE *v20; // [rsp+28h] [rbp-2A0h]
  __int128 Destination; // [rsp+38h] [rbp-290h] BYREF
  __int128 v22; // [rsp+48h] [rbp-280h]
  __int128 v23; // [rsp+58h] [rbp-270h]
  volatile void *v24; // [rsp+68h] [rbp-260h]
  _BYTE *v25; // [rsp+70h] [rbp-258h]
  __int128 v26; // [rsp+78h] [rbp-250h] BYREF
  __int128 v27; // [rsp+88h] [rbp-240h]
  __int128 v28; // [rsp+98h] [rbp-230h]
  volatile void *Source; // [rsp+A8h] [rbp-220h]
  _BYTE v30[480]; // [rsp+B0h] [rbp-218h] BYREF

  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  Source = 0LL;
  v4 = 0LL;
  v20 = 0LL;
  v5 = 0LL;
  v6 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 58040);
  if ( PsGetCurrentProcess(v8, v7, v9, v10) != v6 )
  {
    return 3221225506LL;
  }
  if ( a2 )
  {
    Destination = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    RtlCopyFromUser(&Destination, a2, 0x38uLL);
    v26 = Destination;
    v27 = v22;
    v28 = v23;
    Source = v24;
    if ( (_QWORD)Destination )
    {
      if ( DWORD2(v23) > 0x100 )
      {
        v13 = 256LL;
        DWORD2(v28) = 256;
      }
      else
      {
        if ( DWORD2(v23) <= 4 )
        {
          v4 = v30;
          v20 = v30;
LABEL_10:
          v11 = 0;
          RtlCopyFromUser(v4, Source, 120LL * DWORD2(v28));
          Source = v4;
          goto LABEL_16;
        }
        v13 = DWORD2(v28);
      }
      v4 = Win32AllocPoolImpl(256LL, 120 * v13, 0x61644344u);
      v25 = v4;
      v20 = v4;
      if ( v4 )
      {
        goto LABEL_10;
      }
      v11 = -1073741801;
    }
    else
    {
      v11 = -1073741811;
    }
LABEL_16:
    if ( v11 >= 0 )
    {
      KeEnterCriticalRegion();
      v14 = 0LL;
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v15);
      if ( CurrentProcessWin32Process )
      {
        if ( !*CurrentProcessWin32Process )
        {
          CurrentProcessWin32Process = 0LL;
        }
        if ( CurrentProcessWin32Process )
        {
          v14 = CurrentProcessWin32Process[32];
        }
      }
      if ( v14 )
      {
        v17 = *(_ERESOURCE **)(v14 + 32);
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(v17, 1u);
        v18 = *(_QWORD *)(v14 + 24);
        if ( v18 && a1 == *(_QWORD *)(v14 + 16) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
          v5 = *(volatile signed __int32 **)(v14 + 24);
          v11 = 0;
          v4 = v20;
        }
        else
        {
          v11 = -1073741790;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v14 + 32));
        KeLeaveCriticalRegion();
      }
      else
      {
        v11 = -1073741823;
      }
      if ( v11 >= 0 )
      {
        v19 = DirectComposition::CConnection::ConfirmFrame(
                (DirectComposition::CConnection *)v5,
                (struct tagCOMPOSITION_CONFIRM_FRAME_INFO *)&v26);
        if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 && v5 )
        {
          DirectComposition::CConnection::~CConnection((char **)v5);
          GreDeleteFastMutex((char *)v5);
        }
        v4 = 0LL;
        v11 = v19;
      }
      KeLeaveCriticalRegion();
    }
    goto LABEL_4;
  }
  v11 = -1073741811;
LABEL_4:
  if ( v4 )
  {
    if ( v4 != v30 )
    {
      GreDeleteFastMutex(v4);
    }
  }
  return (unsigned int)v11;
}
