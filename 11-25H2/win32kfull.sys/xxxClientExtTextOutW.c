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
  unsigned __int8 *v12; // rdi
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // r12d
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // ebx
  struct tagTHREADINFO *v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // ebx
  __int64 v23; // rdx
  __int64 UserSessionState; // rax
  PVOID *v25; // rdx
  __int64 Destination; // [rsp+60h] [rbp-308h] BYREF
  int v27; // [rsp+68h] [rbp-300h] BYREF
  __int64 v28; // [rsp+70h] [rbp-2F8h] BYREF
  ULONG_PTR RegionSize; // [rsp+78h] [rbp-2F0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-2E8h] BYREF
  volatile void *Source; // [rsp+90h] [rbp-2D8h] BYREF
  __int128 v32; // [rsp+98h] [rbp-2D0h] BYREF
  void (*v33)(void *); // [rsp+A8h] [rbp-2C0h]
  unsigned __int8 *v34; // [rsp+B0h] [rbp-2B8h]
  Gre::Base *v35; // [rsp+B8h] [rbp-2B0h]
  __int64 v36; // [rsp+C0h] [rbp-2A8h]
  unsigned __int8 v37[112]; // [rsp+D0h] [rbp-298h] BYREF
  unsigned __int8 v38[512]; // [rsp+140h] [rbp-228h] BYREF

  LODWORD(Destination) = a2;
  RegionSize = (ULONG_PTR)a1;
  memset_0(v37, 0, 0x68uLL);
  Source = 0LL;
  v27 = 0;
  v28 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v10 = CreateCompatiblePublicDC(a1, &v28);
  v35 = v10;
  if ( !v10 )
  {
    return 0LL;
  }
  MaximumLength = DestinationString.MaximumLength;
  if ( DestinationString.MaximumLength <= 2 * (unsigned __int64)(unsigned int)(a7 + 1) )
  {
    MaximumLength = 2LL * (unsigned int)(a7 + 1);
  }
  v12 = AllocCallbackMessage(104, 1u, MaximumLength, v38, 1, 0x200uLL);
  v34 = v12;
  if ( !v12 )
  {
    if ( v10 != a1 )
    {
      GreDeleteDC((__int64)v10);
      GreDeleteObject(v28);
    }
    return 0LL;
  }
  PtiCurrent();
  v32 = 0LL;
  v33 = 0LL;
  if ( v12 != v37 && v12 != v38 )
  {
    v20 = PtiCurrent();
    *(_QWORD *)&v32 = *((_QWORD *)v20 + 48);
    *((_QWORD *)v20 + 48) = &v32;
    *((_QWORD *)&v32 + 1) = v12;
    v33 = Win32FreePool;
  }
  *((_QWORD *)v12 + 7) = v10;
  *((_DWORD *)v12 + 16) = Destination;
  *((_DWORD *)v12 + 17) = a3;
  *((_DWORD *)v12 + 18) = a4;
  v14 = (int)a5;
  if ( a5 )
  {
    *(_OWORD *)(v12 + 76) = *a5;
    v14 = 1;
  }
  *((_DWORD *)v12 + 24) = v14;
  *((_DWORD *)v12 + 23) = a7;
  *((_WORD *)v12 + 20) = DestinationString.Length;
  *((_WORD *)v12 + 21) = DestinationString.MaximumLength;
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v12,
              (char *)DestinationString.Buffer,
              (unsigned int)DestinationString.Length + 2,
              (void **)v12 + 6) < 0 )
  {
    goto LABEL_17;
  }
  v15 = GreSaveDC((__int64)a1);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(80LL);
  *((_QWORD *)v12 + 2) = 0LL;
  v16 = KeUserModeCallback(80LL, (__int64)v12, *(unsigned int *)v12, (__int64)&Source, (__int64)&v27);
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
  GreRestoreDC((__int64)a1, v15);
  if ( v10 != a1 )
  {
    if ( v16 < 0 )
    {
      goto LABEL_17;
    }
    v21 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 44480);
    v22 = *(_DWORD *)(v21 + 100);
    UserSessionState = W32GetUserSessionState(v21, v23);
    GreBitBltInternal(
      (__int64)a1,
      0,
      0,
      *(_DWORD *)(*(_QWORD *)(UserSessionState + 44480) + 96LL),
      v22,
      (__int64)v10,
      0,
      0,
      0xCC0020u,
      0,
      0);
  }
  if ( v16 >= 0 && v27 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v19 = Destination;
    v36 = Destination;
    goto LABEL_18;
  }
LABEL_17:
  v19 = 0;
LABEL_18:
  if ( v10 != a1 )
  {
    GreDeleteDC((__int64)v10);
    GreDeleteObject(v28);
  }
  if ( v12 != v37 && v12 != v38 )
  {
    v25 = (PVOID *)(v12 + 32);
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v25, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v32, (__int64)v25);
  }
  return v19;
}
