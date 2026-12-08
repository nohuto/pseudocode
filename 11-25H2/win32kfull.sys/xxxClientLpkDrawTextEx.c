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
  unsigned __int8 *v15; // rsi
  unsigned int v16; // ebx
  int v17; // r12d
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // ebx
  struct tagTHREADINFO *v22; // rax
  __int64 v23; // rcx
  unsigned int v24; // ebx
  __int64 v25; // rdx
  __int64 UserSessionState; // rax
  PVOID *v27; // rdx
  __int64 Destination; // [rsp+60h] [rbp-358h] BYREF
  int v29; // [rsp+68h] [rbp-350h] BYREF
  __int64 v30; // [rsp+70h] [rbp-348h] BYREF
  ULONG_PTR RegionSize; // [rsp+78h] [rbp-340h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-338h] BYREF
  volatile void *Source; // [rsp+90h] [rbp-328h] BYREF
  __int128 v34; // [rsp+98h] [rbp-320h] BYREF
  void (*v35)(void *); // [rsp+A8h] [rbp-310h]
  unsigned __int8 *v36; // [rsp+B0h] [rbp-308h]
  Gre::Base *v37; // [rsp+B8h] [rbp-300h]
  __int64 v38; // [rsp+C0h] [rbp-2F8h]
  unsigned __int8 v39[176]; // [rsp+D0h] [rbp-2E8h] BYREF
  unsigned __int8 v40[512]; // [rsp+180h] [rbp-238h] BYREF

  LODWORD(Destination) = a2;
  RegionSize = (ULONG_PTR)a1;
  memset_0(v39, 0, 0xA8uLL);
  Source = 0LL;
  v29 = 0;
  v30 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a4);
  v13 = CreateCompatiblePublicDC(a1, &v30);
  v37 = v13;
  if ( !v13 )
  {
    return 0LL;
  }
  MaximumLength = DestinationString.MaximumLength;
  if ( DestinationString.MaximumLength <= (unsigned __int64)(2LL * a5 + 2) )
  {
    MaximumLength = 2LL * a5 + 2;
  }
  v15 = AllocCallbackMessage(168, 1u, MaximumLength, v40, 1, 0x200uLL);
  v36 = v15;
  if ( !v15 )
  {
    if ( v13 != a1 )
    {
      GreDeleteDC((__int64)v13);
      GreDeleteObject(v30);
    }
    return 0LL;
  }
  PtiCurrent();
  v34 = 0LL;
  v35 = 0LL;
  if ( v15 != v39 && v15 != v40 )
  {
    v22 = PtiCurrent();
    *(_QWORD *)&v34 = *((_QWORD *)v22 + 48);
    *((_QWORD *)v22 + 48) = &v34;
    *((_QWORD *)&v34 + 1) = v15;
    v35 = Win32FreePool;
  }
  *((_QWORD *)v15 + 7) = v13;
  *((_DWORD *)v15 + 16) = Destination;
  *((_DWORD *)v15 + 17) = a3;
  *((_DWORD *)v15 + 18) = a5;
  *((_DWORD *)v15 + 19) = a6;
  *((_DWORD *)v15 + 20) = a7;
  *(_OWORD *)(v15 + 88) = *(_OWORD *)a8;
  *(_OWORD *)(v15 + 104) = *(_OWORD *)(a8 + 16);
  *(_OWORD *)(v15 + 120) = *(_OWORD *)(a8 + 32);
  *(_OWORD *)(v15 + 136) = *(_OWORD *)(a8 + 48);
  *((_QWORD *)v15 + 19) = *(_QWORD *)(a8 + 64);
  *((_DWORD *)v15 + 40) = a9;
  *((_DWORD *)v15 + 41) = a10;
  *((_WORD *)v15 + 20) = DestinationString.Length;
  *((_WORD *)v15 + 21) = DestinationString.MaximumLength;
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v15,
              (char *)DestinationString.Buffer,
              (unsigned int)DestinationString.Length + 2,
              (void **)v15 + 6) < 0 )
  {
    goto LABEL_27;
  }
  v16 = GreSaveDC((__int64)a1);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(79LL);
  *((_QWORD *)v15 + 2) = 0LL;
  v17 = KeUserModeCallback(79LL, (__int64)v15, *(unsigned int *)v15, (__int64)&Source, (__int64)&v29);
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
  GreRestoreDC((__int64)a1, v16);
  if ( v13 != a1 )
  {
    if ( v17 < 0 )
    {
LABEL_27:
      v20 = 0;
      goto LABEL_14;
    }
    v23 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 44480);
    v24 = *(_DWORD *)(v23 + 100);
    UserSessionState = W32GetUserSessionState(v23, v25);
    GreBitBltInternal(
      (__int64)a1,
      0,
      0,
      *(_DWORD *)(*(_QWORD *)(UserSessionState + 44480) + 96LL),
      v24,
      (__int64)v13,
      0,
      0,
      0xCC0020u,
      0,
      0);
  }
  if ( v17 < 0 || v29 != 24 )
  {
    goto LABEL_27;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v20 = Destination;
  v38 = Destination;
LABEL_14:
  if ( v13 != a1 )
  {
    GreDeleteDC((__int64)v13);
    GreDeleteObject(v30);
  }
  if ( v15 != v39 && v15 != v40 )
  {
    v27 = (PVOID *)(v15 + 32);
    if ( *((_QWORD *)v15 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v27, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v34, (__int64)v27);
  }
  return v20;
}
