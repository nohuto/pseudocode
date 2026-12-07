/*
 * XREFs of xxxClientExtTextOutW
 * Callers:
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     xxxDrawCaptionTemp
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

__int64 __fastcall xxxClientExtTextOutW(Gre::Base *a1, int a2, int a3, int a4, _OWORD *a5, PCWSTR SourceString, int a7)
{
  Gre::Base *v10; // r14
  __int64 MaximumLength; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int8 *v14; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rdx
  int v21; // r12d
  __int64 v22; // rcx
  unsigned int v23; // ebx
  struct tagTHREADINFO *v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // ebx
  __int64 UserSessionState; // rax
  PVOID *v28; // rdx
  __int64 Destination; // [rsp+60h] [rbp-308h] BYREF
  int v30; // [rsp+68h] [rbp-300h] BYREF
  __int64 v31; // [rsp+70h] [rbp-2F8h] BYREF
  ULONG_PTR RegionSize; // [rsp+78h] [rbp-2F0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-2E8h] BYREF
  volatile void *Source; // [rsp+90h] [rbp-2D8h] BYREF
  __int128 v35; // [rsp+98h] [rbp-2D0h] BYREF
  void (*v36)(void *); // [rsp+A8h] [rbp-2C0h]
  unsigned __int8 *v37; // [rsp+B0h] [rbp-2B8h]
  Gre::Base *v38; // [rsp+B8h] [rbp-2B0h]
  __int64 v39; // [rsp+C0h] [rbp-2A8h]
  unsigned __int8 v40[112]; // [rsp+D0h] [rbp-298h] BYREF
  unsigned __int8 v41[512]; // [rsp+140h] [rbp-228h] BYREF

  LODWORD(Destination) = a2;
  RegionSize = (ULONG_PTR)a1;
  memset_0(v40, 0, 0x68uLL);
  Source = 0LL;
  v30 = 0;
  v31 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v10 = CreateCompatiblePublicDC(a1, &v31);
  v38 = v10;
  if ( !v10 )
  {
    return 0LL;
  }
  MaximumLength = DestinationString.MaximumLength;
  if ( DestinationString.MaximumLength <= 2 * (unsigned __int64)(unsigned int)(a7 + 1) )
  {
    MaximumLength = 2LL * (unsigned int)(a7 + 1);
  }
  v14 = AllocCallbackMessage(104, 1u, MaximumLength, v41, 1, 0x200uLL);
  v37 = v14;
  if ( !v14 )
  {
    if ( v10 != a1 )
    {
      GreDeleteDC((__int64)v10);
      GreDeleteObject(v31);
    }
    return 0LL;
  }
  PtiCurrent(v13, v12);
  v35 = 0LL;
  v36 = 0LL;
  if ( v14 != v40 && v14 != v41 )
  {
    v24 = PtiCurrent(v17, v16);
    *(_QWORD *)&v35 = *((_QWORD *)v24 + 48);
    *((_QWORD *)v24 + 48) = &v35;
    *((_QWORD *)&v35 + 1) = v14;
    v36 = Win32FreePool;
  }
  *((_QWORD *)v14 + 7) = v10;
  *((_DWORD *)v14 + 16) = Destination;
  *((_DWORD *)v14 + 17) = a3;
  *((_DWORD *)v14 + 18) = a4;
  v18 = (int)a5;
  if ( a5 )
  {
    *(_OWORD *)(v14 + 76) = *a5;
    v18 = 1;
  }
  *((_DWORD *)v14 + 24) = v18;
  *((_DWORD *)v14 + 23) = a7;
  *((_WORD *)v14 + 20) = DestinationString.Length;
  *((_WORD *)v14 + 21) = DestinationString.MaximumLength;
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v14,
              (char *)DestinationString.Buffer,
              (unsigned int)DestinationString.Length + 2,
              (void **)v14 + 6) < 0 )
  {
    goto LABEL_17;
  }
  v19 = GreSaveDC((__int64)a1);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v20);
  EtwTraceBeginCallback(80LL);
  *((_QWORD *)v14 + 2) = 0LL;
  v21 = KeUserModeCallback(80LL, (__int64)v14, *(unsigned int *)v14, (__int64)&Source, (__int64)&v30);
  EtwTraceEndCallback(80LL);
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
  GreRestoreDC((__int64)a1, v19);
  if ( v10 != a1 )
  {
    if ( v21 < 0 )
    {
      goto LABEL_17;
    }
    v25 = *(_QWORD *)(W32GetUserSessionState(v22) + 44480);
    v26 = *(_DWORD *)(v25 + 100);
    UserSessionState = W32GetUserSessionState(v25);
    GreBitBltInternal(
      (__int64)a1,
      0,
      0,
      *(_DWORD *)(*(_QWORD *)(UserSessionState + 44480) + 96LL),
      v26,
      (__int64)v10,
      0,
      0,
      0xCC0020u,
      0,
      0);
  }
  if ( v21 >= 0 && v30 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v23 = Destination;
    v39 = Destination;
    goto LABEL_18;
  }
LABEL_17:
  v23 = 0;
LABEL_18:
  if ( v10 != a1 )
  {
    GreDeleteDC((__int64)v10);
    GreDeleteObject(v31);
  }
  if ( v14 != v40 && v14 != v41 )
  {
    v28 = (PVOID *)(v14 + 32);
    if ( *((_QWORD *)v14 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v28, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v35, (__int64)v28);
  }
  return v23;
}
