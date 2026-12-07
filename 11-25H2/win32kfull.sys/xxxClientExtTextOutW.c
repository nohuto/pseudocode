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
  __int64 v16; // rdx
  int v17; // r12d
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // ebx
  struct tagTHREADINFO *v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // ebx
  __int64 v24; // rdx
  __int64 UserSessionState; // rax
  PVOID *v26; // rdx
  __int64 Destination; // [rsp+60h] [rbp-308h] BYREF
  int v28; // [rsp+68h] [rbp-300h] BYREF
  __int64 v29; // [rsp+70h] [rbp-2F8h] BYREF
  ULONG_PTR RegionSize; // [rsp+78h] [rbp-2F0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-2E8h] BYREF
  volatile void *Source; // [rsp+90h] [rbp-2D8h] BYREF
  __int128 v33; // [rsp+98h] [rbp-2D0h] BYREF
  void (*v34)(void *); // [rsp+A8h] [rbp-2C0h]
  unsigned __int8 *v35; // [rsp+B0h] [rbp-2B8h]
  Gre::Base *v36; // [rsp+B8h] [rbp-2B0h]
  __int64 v37; // [rsp+C0h] [rbp-2A8h]
  unsigned __int8 v38[112]; // [rsp+D0h] [rbp-298h] BYREF
  unsigned __int8 v39[512]; // [rsp+140h] [rbp-228h] BYREF

  LODWORD(Destination) = a2;
  RegionSize = (ULONG_PTR)a1;
  memset_0(v38, 0, 0x68uLL);
  Source = 0LL;
  v28 = 0;
  v29 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v10 = CreateCompatiblePublicDC(a1, &v29);
  v36 = v10;
  if ( !v10 )
  {
    return 0LL;
  }
  MaximumLength = DestinationString.MaximumLength;
  if ( DestinationString.MaximumLength <= 2 * (unsigned __int64)(unsigned int)(a7 + 1) )
  {
    MaximumLength = 2LL * (unsigned int)(a7 + 1);
  }
  v12 = AllocCallbackMessage(104, 1u, MaximumLength, v39, 1, 0x200uLL);
  v35 = v12;
  if ( !v12 )
  {
    if ( v10 != a1 )
    {
      GreDeleteDC((__int64)v10);
      GreDeleteObject(v29);
    }
    return 0LL;
  }
  PtiCurrent();
  v33 = 0LL;
  v34 = 0LL;
  if ( v12 != v38 && v12 != v39 )
  {
    v21 = PtiCurrent();
    *(_QWORD *)&v33 = *((_QWORD *)v21 + 48);
    *((_QWORD *)v21 + 48) = &v33;
    *((_QWORD *)&v33 + 1) = v12;
    v34 = Win32FreePool;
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v16);
  EtwTraceBeginCallback(80LL);
  *((_QWORD *)v12 + 2) = 0LL;
  v17 = KeUserModeCallback(80LL, (__int64)v12, *(unsigned int *)v12, (__int64)&Source, (__int64)&v28);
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
    if ( v17 < 0 )
    {
      goto LABEL_17;
    }
    v22 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 44480);
    v23 = *(_DWORD *)(v22 + 100);
    UserSessionState = W32GetUserSessionState(v22, v24);
    GreBitBltInternal(
      (__int64)a1,
      0,
      0,
      *(_DWORD *)(*(_QWORD *)(UserSessionState + 44480) + 96LL),
      v23,
      (__int64)v10,
      0,
      0,
      0xCC0020u,
      0,
      0);
  }
  if ( v17 >= 0 && v28 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v20 = Destination;
    v37 = Destination;
    goto LABEL_18;
  }
LABEL_17:
  v20 = 0;
LABEL_18:
  if ( v10 != a1 )
  {
    GreDeleteDC((__int64)v10);
    GreDeleteObject(v29);
  }
  if ( v12 != v38 && v12 != v39 )
  {
    v26 = (PVOID *)(v12 + 32);
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v26, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v33, (__int64)v26);
  }
  return v20;
}
