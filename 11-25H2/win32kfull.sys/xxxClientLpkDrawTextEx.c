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
  __int64 v17; // rdx
  int v18; // r12d
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // ebx
  struct tagTHREADINFO *v23; // rax
  __int64 v24; // rcx
  unsigned int v25; // ebx
  __int64 v26; // rdx
  __int64 UserSessionState; // rax
  PVOID *v28; // rdx
  __int64 Destination; // [rsp+60h] [rbp-358h] BYREF
  int v30; // [rsp+68h] [rbp-350h] BYREF
  __int64 v31; // [rsp+70h] [rbp-348h] BYREF
  ULONG_PTR RegionSize; // [rsp+78h] [rbp-340h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-338h] BYREF
  volatile void *Source; // [rsp+90h] [rbp-328h] BYREF
  __int128 v35; // [rsp+98h] [rbp-320h] BYREF
  void (*v36)(void *); // [rsp+A8h] [rbp-310h]
  unsigned __int8 *v37; // [rsp+B0h] [rbp-308h]
  Gre::Base *v38; // [rsp+B8h] [rbp-300h]
  __int64 v39; // [rsp+C0h] [rbp-2F8h]
  unsigned __int8 v40[176]; // [rsp+D0h] [rbp-2E8h] BYREF
  unsigned __int8 v41[512]; // [rsp+180h] [rbp-238h] BYREF

  LODWORD(Destination) = a2;
  RegionSize = (ULONG_PTR)a1;
  memset_0(v40, 0, 0xA8uLL);
  Source = 0LL;
  v30 = 0;
  v31 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a4);
  v13 = CreateCompatiblePublicDC(a1, &v31);
  v38 = v13;
  if ( !v13 )
  {
    return 0LL;
  }
  MaximumLength = DestinationString.MaximumLength;
  if ( DestinationString.MaximumLength <= (unsigned __int64)(2LL * a5 + 2) )
  {
    MaximumLength = 2LL * a5 + 2;
  }
  v15 = AllocCallbackMessage(168, 1u, MaximumLength, v41, 1, 0x200uLL);
  v37 = v15;
  if ( !v15 )
  {
    if ( v13 != a1 )
    {
      GreDeleteDC((__int64)v13);
      GreDeleteObject(v31);
    }
    return 0LL;
  }
  PtiCurrent();
  v35 = 0LL;
  v36 = 0LL;
  if ( v15 != v40 && v15 != v41 )
  {
    v23 = PtiCurrent();
    *(_QWORD *)&v35 = *((_QWORD *)v23 + 48);
    *((_QWORD *)v23 + 48) = &v35;
    *((_QWORD *)&v35 + 1) = v15;
    v36 = Win32FreePool;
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v17);
  EtwTraceBeginCallback(79LL);
  *((_QWORD *)v15 + 2) = 0LL;
  v18 = KeUserModeCallback(79LL, (__int64)v15, *(unsigned int *)v15, (__int64)&Source, (__int64)&v30);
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
    if ( v18 < 0 )
    {
LABEL_27:
      v21 = 0;
      goto LABEL_14;
    }
    v24 = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 44480);
    v25 = *(_DWORD *)(v24 + 100);
    UserSessionState = W32GetUserSessionState(v24, v26);
    GreBitBltInternal(
      (__int64)a1,
      0,
      0,
      *(_DWORD *)(*(_QWORD *)(UserSessionState + 44480) + 96LL),
      v25,
      (__int64)v13,
      0,
      0,
      0xCC0020u,
      0,
      0);
  }
  if ( v18 < 0 || v30 != 24 )
  {
    goto LABEL_27;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v21 = Destination;
  v39 = Destination;
LABEL_14:
  if ( v13 != a1 )
  {
    GreDeleteDC((__int64)v13);
    GreDeleteObject(v31);
  }
  if ( v15 != v40 && v15 != v41 )
  {
    v28 = (PVOID *)(v15 + 32);
    if ( *((_QWORD *)v15 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v28, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v35, (__int64)v28);
  }
  return v21;
}
