/*
 * XREFs of xxxClientLpkDrawTextEx
 * Callers:
 *     ?DT_DrawStr@@YAHPEAUHDC__@@HHPEBGHHIPEAUDRAWTEXTDATA@@H@Z
 *     ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     CreateCompatiblePublicDC
 *     GreBitBltInternal
 *     GreSaveDC
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientLpkDrawTextEx(
        Gre::Base *a1,
        int a2,
        int a3,
        const WCHAR *a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        int a10)
{
  Gre::Base *v13; // r14
  __int64 MaximumLength; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int8 *v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // ebx
  __int64 v21; // rdx
  int v22; // r12d
  __int64 v23; // rcx
  unsigned int v24; // ebx
  struct tagTHREADINFO *v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // ebx
  __int64 UserSessionState; // rax
  PVOID *v30; // rdx
  __int64 Destination; // [rsp+60h] [rbp-358h] BYREF
  int v32; // [rsp+68h] [rbp-350h] BYREF
  __int64 v33; // [rsp+70h] [rbp-348h] BYREF
  ULONG_PTR RegionSize; // [rsp+78h] [rbp-340h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-338h] BYREF
  volatile void *Source; // [rsp+90h] [rbp-328h] BYREF
  __int128 v37; // [rsp+98h] [rbp-320h] BYREF
  void (*v38)(void *); // [rsp+A8h] [rbp-310h]
  unsigned __int8 *v39; // [rsp+B0h] [rbp-308h]
  Gre::Base *v40; // [rsp+B8h] [rbp-300h]
  __int64 v41; // [rsp+C0h] [rbp-2F8h]
  unsigned __int8 v42[176]; // [rsp+D0h] [rbp-2E8h] BYREF
  unsigned __int8 v43[512]; // [rsp+180h] [rbp-238h] BYREF

  LODWORD(Destination) = a2;
  RegionSize = (ULONG_PTR)a1;
  memset_0(v42, 0, 0xA8uLL);
  Source = 0LL;
  v32 = 0;
  v33 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a4);
  v13 = CreateCompatiblePublicDC(a1, &v33);
  v40 = v13;
  if ( !v13 )
  {
    return 0LL;
  }
  MaximumLength = DestinationString.MaximumLength;
  if ( DestinationString.MaximumLength <= (unsigned __int64)(2LL * a5 + 2) )
  {
    MaximumLength = 2LL * a5 + 2;
  }
  v17 = AllocCallbackMessage(168, 1u, MaximumLength, v43, 1, 0x200uLL);
  v39 = v17;
  if ( !v17 )
  {
    if ( v13 != a1 )
    {
      GreDeleteDC((__int64)v13);
      GreDeleteObject(v33);
    }
    return 0LL;
  }
  PtiCurrent(v16, v15);
  v37 = 0LL;
  v38 = 0LL;
  if ( v17 != v42 && v17 != v43 )
  {
    v26 = PtiCurrent(v19, v18);
    *(_QWORD *)&v37 = *((_QWORD *)v26 + 48);
    *((_QWORD *)v26 + 48) = &v37;
    *((_QWORD *)&v37 + 1) = v17;
    v38 = Win32FreePool;
  }
  *((_QWORD *)v17 + 7) = v13;
  *((_DWORD *)v17 + 16) = Destination;
  *((_DWORD *)v17 + 17) = a3;
  *((_DWORD *)v17 + 18) = a5;
  *((_DWORD *)v17 + 19) = a6;
  *((_DWORD *)v17 + 20) = a7;
  *(_OWORD *)(v17 + 88) = *(_OWORD *)a8;
  *(_OWORD *)(v17 + 104) = *(_OWORD *)(a8 + 16);
  *(_OWORD *)(v17 + 120) = *(_OWORD *)(a8 + 32);
  *(_OWORD *)(v17 + 136) = *(_OWORD *)(a8 + 48);
  *((_QWORD *)v17 + 19) = *(_QWORD *)(a8 + 64);
  *((_DWORD *)v17 + 40) = a9;
  *((_DWORD *)v17 + 41) = a10;
  *((_WORD *)v17 + 20) = DestinationString.Length;
  *((_WORD *)v17 + 21) = DestinationString.MaximumLength;
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v17,
              (char *)DestinationString.Buffer,
              (unsigned int)DestinationString.Length + 2,
              (void **)v17 + 6) < 0 )
  {
    goto LABEL_27;
  }
  v20 = GreSaveDC((__int64)a1);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v21);
  EtwTraceBeginCallback(79LL);
  *((_QWORD *)v17 + 2) = 0LL;
  v22 = KeUserModeCallback(79LL, (__int64)v17, *(unsigned int *)v17, (__int64)&Source, (__int64)&v32);
  EtwTraceEndCallback(79LL);
  if ( (_DWORD)Destination )
  {
    if ( (_DWORD)Destination == 1 )
    {
      EnterSharedCrit(0LL, HIDWORD(Destination));
    }
    else
    {
      EnterCrit(0LL, HIDWORD(Destination));
    }
  }
  GreRestoreDC((__int64)a1, v20);
  if ( v13 != a1 )
  {
    if ( v22 < 0 )
    {
LABEL_27:
      v24 = 0;
      goto LABEL_14;
    }
    v27 = *(_QWORD *)(W32GetUserSessionState(v23) + 44480);
    v28 = *(_DWORD *)(v27 + 100);
    UserSessionState = W32GetUserSessionState(v27);
    GreBitBltInternal(
      (__int64)a1,
      0,
      0,
      *(_DWORD *)(*(_QWORD *)(UserSessionState + 44480) + 96LL),
      v28,
      (__int64)v13,
      0,
      0,
      0xCC0020u,
      0,
      0);
  }
  if ( v22 < 0 || v32 != 24 )
  {
    goto LABEL_27;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v24 = Destination;
  v41 = Destination;
LABEL_14:
  if ( v13 != a1 )
  {
    GreDeleteDC((__int64)v13);
    GreDeleteObject(v33);
  }
  if ( v17 != v42 && v17 != v43 )
  {
    v30 = (PVOID *)(v17 + 32);
    if ( *((_QWORD *)v17 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v30, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v37, (__int64)v30);
  }
  return v24;
}
