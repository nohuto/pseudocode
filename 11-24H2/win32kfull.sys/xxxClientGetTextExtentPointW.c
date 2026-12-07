/*
 * XREFs of xxxClientGetTextExtentPointW
 * Callers:
 *     ?DT_GetExtentMinusPrefixes@@YAHPEAUHDC__@@PEBGHIHPEAUDRAWTEXTDATA@@H@Z
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 *     xxxDrawCaptionTemp
 *     xxxPSMGetTextExtent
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

__int64 __fastcall xxxClientGetTextExtentPointW(Gre::Base *a1, PCWSTR SourceString, int a3, _QWORD *a4)
{
  __int64 v5; // r12
  Gre::Base *v8; // r14
  __int64 MaximumLength; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int8 *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // ebx
  __int64 v16; // rdx
  int v17; // r12d
  __int64 v18; // rcx
  unsigned int v19; // ebx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  volatile void *v24; // rdx
  struct tagTHREADINFO *v25; // rax
  PVOID *v26; // rdx
  __int64 v27; // rcx
  unsigned int v28; // ebx
  __int64 UserSessionState; // rax
  __int64 Destination; // [rsp+60h] [rbp-318h] BYREF
  int v31; // [rsp+68h] [rbp-310h] BYREF
  ULONG_PTR RegionSize; // [rsp+70h] [rbp-308h] BYREF
  volatile void *Source; // [rsp+78h] [rbp-300h] BYREF
  __int64 v34; // [rsp+80h] [rbp-2F8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-2F0h] BYREF
  unsigned __int8 *v36; // [rsp+98h] [rbp-2E0h]
  Gre::Base *v37; // [rsp+A0h] [rbp-2D8h]
  __int128 v38; // [rsp+A8h] [rbp-2D0h] BYREF
  void (*v39)(void *); // [rsp+B8h] [rbp-2C0h]
  __int64 v40; // [rsp+C0h] [rbp-2B8h]
  unsigned __int8 v41[80]; // [rsp+E0h] [rbp-298h] BYREF
  unsigned __int8 v42[512]; // [rsp+130h] [rbp-248h] BYREF

  v5 = a3;
  RegionSize = (ULONG_PTR)a1;
  memset_0(v41, 0, sizeof(v41));
  Source = 0LL;
  v31 = 0;
  v34 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v8 = CreateCompatiblePublicDC(a1, &v34);
  v37 = v8;
  if ( !v8 )
  {
    return 0LL;
  }
  MaximumLength = DestinationString.MaximumLength;
  if ( DestinationString.MaximumLength <= (unsigned __int64)(2 * v5 + 2) )
  {
    MaximumLength = 2 * v5 + 2;
  }
  v12 = AllocCallbackMessage(80, 1u, MaximumLength, v42, 1, 0x200uLL);
  v36 = v12;
  if ( !v12 )
  {
    if ( v8 != a1 )
    {
      GreDeleteDC((__int64)v8);
      GreDeleteObject(v34);
    }
    return 0LL;
  }
  PtiCurrent(v11, v10);
  v38 = 0LL;
  v39 = 0LL;
  if ( v12 != v41 && v12 != v42 )
  {
    v25 = PtiCurrent(v14, v13);
    *(_QWORD *)&v38 = *((_QWORD *)v25 + 48);
    *((_QWORD *)v25 + 48) = &v38;
    *((_QWORD *)&v38 + 1) = v12;
    v39 = Win32FreePool;
  }
  *((_QWORD *)v12 + 7) = v8;
  *((_DWORD *)v12 + 16) = v5;
  *((_WORD *)v12 + 20) = DestinationString.Length;
  *((_WORD *)v12 + 21) = DestinationString.MaximumLength;
  if ( (int)CaptureCallbackData(
              (struct _CAPTUREBUF *)v12,
              (char *)DestinationString.Buffer,
              (unsigned int)DestinationString.Length + 2,
              (void **)v12 + 6) < 0 )
  {
    goto LABEL_12;
  }
  v15 = GreSaveDC((__int64)a1);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v16);
  EtwTraceBeginCallback(81LL);
  *((_QWORD *)v12 + 2) = 0LL;
  v17 = KeUserModeCallback(81LL, (__int64)v12, *(unsigned int *)v12, (__int64)&Source, (__int64)&v31);
  EtwTraceEndCallback(81LL);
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
  if ( v8 != a1 )
  {
    if ( v17 < 0 )
    {
      goto LABEL_12;
    }
    v27 = *(_QWORD *)(W32GetUserSessionState(v18) + 44480);
    v28 = *(_DWORD *)(v27 + 100);
    UserSessionState = W32GetUserSessionState(v27);
    GreBitBltInternal(
      (__int64)a1,
      0,
      0,
      *(_DWORD *)(*(_QWORD *)(UserSessionState + 44480) + 96LL),
      v28,
      (__int64)v8,
      0,
      0,
      0xCC0020u,
      0,
      0);
  }
  if ( v17 >= 0 && v31 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v19 = Destination;
    v40 = Destination;
    v23 = *((_QWORD *)PtiCurrent(v22, v21) + 70);
    if ( !v23 || (*(_DWORD *)(v23 + 84) & 1) == 0 || *(_QWORD **)(v23 + 96) != a4 )
    {
      v24 = (volatile void *)*((_QWORD *)Source + 2);
      Destination = 0LL;
      RtlCopyFromUser(&Destination, v24, 8uLL);
      *a4 = Destination;
      goto LABEL_13;
    }
  }
LABEL_12:
  v19 = 0;
LABEL_13:
  if ( v8 != a1 )
  {
    GreDeleteDC((__int64)v8);
    GreDeleteObject(v34);
  }
  if ( v12 != v41 && v12 != v42 )
  {
    v26 = (PVOID *)(v12 + 32);
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v26, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v38, (__int64)v26);
  }
  return v19;
}
