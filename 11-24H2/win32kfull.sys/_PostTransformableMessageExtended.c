/*
 * XREFs of ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 * Callers:
 *     ?xxxDrawClipboard@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     _PostMessageExtended
 *     _PostTransformableMessage
 *     NtUserPostMessage
 *     xxxBroadcastMessageEx
 *     xxxDDETrackSendHook
 *     xxxDDETrackWindowDying
 *     xxxRealDefWindowProc
 *     xxxSysCommand
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$ObjectLock@UtagObjLock@@U1@U1@@?$DomainExclusive@$$V@?$DomainShared@VDLT_THREADINFO@@VDLT_QUEUE@@VDLT_POST@@@@QEAA@AEAUtagObjLock@@00@Z
 *     ??1?$ObjectLock@UtagObjLock@@U1@U1@@?$DomainExclusive@$$V@?$DomainShared@VDLT_THREADINFO@@VDLT_QUEUE@@VDLT_POST@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?AdjustForCoalescing@@YAXPEAUtagMLIST@@PEAUHWND__@@I@Z
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?TrySmuggleHidData@@YAXPEAUtagTHREADINFO@@0PEAUtagHIDDATA@@_N@Z
 *     __security_check_cookie
 *     _PostThreadMessage
 *     HMValidateHandleNoSecure
 *     HMValidateHandleWithDescriptor
 *     IsMiPEnabledForWindow
 *     IsMiPPointerMessage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ProcessSuspendedPostMessage
 *     SetWakeBit
 *     TransformMessageBetweenCoordinateSpaces
 *     UserSetLastError
 *     xxxBroadcastMessage
 *     xxxDDETrackPostHook
 */

struct tagQMSG *__fastcall _PostTransformableMessageExtended(
        struct tagWND *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        ULONG *a5,
        int a6)
{
  __int64 v6; // rbx
  ULONG *v7; // r13
  unsigned int v9; // r10d
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  ULONG_PTR *v14; // r9
  unsigned int v15; // r10d
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r14
  __int64 v19; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v21; // rdx
  unsigned int v22; // ecx
  __int64 v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rdx
  struct tagHIDDATA *v26; // r14
  __int64 v27; // rcx
  _SLIST_HEADER *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // r15d
  _DWORD *v32; // r14
  __int64 v33; // rax
  __int64 v34; // rdx
  unsigned int v36; // edi
  __int64 v37; // rax
  _KEVENT *v38; // rcx
  unsigned int v39; // [rsp+70h] [rbp-90h] BYREF
  __int64 v40; // [rsp+78h] [rbp-88h] BYREF
  __int64 v41; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v43; // [rsp+98h] [rbp-68h] BYREF
  char Base[112]; // [rsp+A0h] [rbp-60h] BYREF

  BugCheckParameter3[0] = -1LL;
  v6 = 0LL;
  v7 = a5;
  v39 = a2;
  v9 = a2;
  v41 = a3;
  v40 = a4;
  BugCheckParameter3[1] = 0LL;
  v43 = 0LL;
  if ( !a5 )
  {
    SetUnavailableInputSource((__int64)&v43);
    v9 = v39;
    v7 = (ULONG *)&v43;
  }
  if ( v9 < 0x400 && (_bittest16(&MessageTable[v9], 9u) || v9 == 537 && (a3 & 0x8000) != 0 ? (v11 = 1) : (v11 = 0), v11)
    || v9 == 536 && (a3 & 0x8000) != 0 )
  {
    UserSetLastError(1159);
LABEL_40:
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v34);
    return 0LL;
  }
  if ( IsMiPPointerMessage(v9, a3) )
  {
    if ( !a1 )
    {
      goto LABEL_10;
    }
    if ( !IsMiPEnabledForWindow((__int64)a1) )
    {
      LODWORD(v41) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3787);
      goto LABEL_38;
    }
  }
  if ( a1 == (struct tagWND *)-1LL )
  {
    xxxBroadcastMessage(v13, v15, a3, v14, 2u, 0LL, 0);
LABEL_60:
    v6 = 1LL;
    goto LABEL_38;
  }
LABEL_10:
  v16 = PtiCurrent(v13, v12);
  v18 = (__int64)v16;
  if ( !a1 )
  {
    if ( !(unsigned int)PostThreadMessage(v16, v39, a3, v40) )
    {
      goto LABEL_40;
    }
    goto LABEL_60;
  }
  v19 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v17);
  if ( CurrentProcessWin32Process )
  {
    v21 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v21;
  }
  if ( v19 == CurrentProcessWin32Process )
  {
    goto LABEL_14;
  }
  v22 = v39;
  if ( v39 > 0xD0 )
  {
    if ( v39 != 272 )
    {
      goto LABEL_15;
    }
LABEL_73:
    UserSetLastError(5);
    goto LABEL_38;
  }
  if ( v39 != 208 && v39 != 12 )
  {
    if ( v39 == 13 )
    {
      goto LABEL_70;
    }
    if ( v39 == 78 )
    {
      goto LABEL_73;
    }
    if ( v39 != 188 && (v39 == 196 || v39 == 204) )
    {
LABEL_70:
      v21 = *(_QWORD *)(W32GetUserSessionState(v39) + 21056);
      if ( *(_WORD *)(v21 + 870) != *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 2LL)
        || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 28LL) & 0x20) == 0 )
      {
LABEL_14:
        v22 = v39;
        goto LABEL_15;
      }
      UserSetLastError(5);
      goto LABEL_73;
    }
  }
LABEL_15:
  if ( v22 - 992 > 8 )
  {
    goto LABEL_16;
  }
  Win32HM_LockIntoThread<0>(v18, (__int64)a1, BugCheckParameter3);
  v36 = xxxDDETrackPostHook(&v39, a1, a3, &v40);
  if ( v36 == 2 )
  {
    v22 = v39;
LABEL_16:
    v23 = *((_QWORD *)a1 + 2);
    if ( v22 - 256 > 9 )
    {
      if ( v22 == 576 )
      {
        LOBYTE(v21) = 20;
      }
      else
      {
        if ( v22 != 281 )
        {
          if ( v22 == 255 )
          {
            LOBYTE(v21) = 18;
            v24 = HMValidateHandleNoSecure(v40, v21);
            v26 = (struct tagHIDDATA *)v24;
            if ( v24 )
            {
              v27 = *(unsigned int *)(v24 + 48);
              if ( (v27 & 1) != 0 )
              {
                v28 = (_SLIST_HEADER *)PtiCurrent(v27, v25);
                TrySmuggleHidData(v28, (PETHREAD *)v23, v26);
              }
            }
          }
          goto LABEL_24;
        }
        LOBYTE(v21) = 21;
      }
      if ( !HMValidateHandleWithDescriptor(v40, v21, 0) )
      {
        goto LABEL_40;
      }
      goto LABEL_24;
    }
    PostUpdateKeyStateEvent(*(_QWORD *)(v23 + 472));
LABEL_24:
    DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>(
      Base,
      v23 + 432,
      v23 + 904,
      (tagObjLock *)(*(_QWORD *)(v23 + 472) + 16LL));
    AdjustForCoalescing((struct tagMLIST *)(v23 + 856), *(HWND *)a1, v39);
    if ( (struct tagTHREADINFO *)v23 == PtiCurrent(v30, v29)
      || !(unsigned __int8)tagPROCESSINFO::SyncAndTestFreeze(*(_QWORD *)(v23 + 464))
      || (unsigned int)ProcessSuspendedPostMessage(v23, (HWND *)a1, v39, a3, v40) )
    {
      v31 = 0;
      v32 = AllocQEntryEx(v23 + 856, 0LL, 1);
      if ( v32 )
      {
        if ( a6 && (unsigned int)IsWindowDesktopComposed((__int64)a1) )
        {
          TransformMessageBetweenCoordinateSpaces(v39, 0, &v41, (__int16 *)&v40, (__int64)a1, 0LL);
        }
        StoreQMessage(
          (ULONG64)v32,
          a1,
          v39,
          a3,
          v40,
          0,
          0LL,
          0,
          0LL,
          0,
          v7,
          *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL),
          0LL,
          0LL);
        if ( v39 == 281 || v39 == 576 )
        {
          v37 = _HMObjectFromHandle(v40);
          if ( v37 )
          {
            HMChangeOwnerThread(v37, v23);
          }
        }
        SetWakeBit(v23, 0x108u);
        if ( v39 == 786 )
        {
          if ( (*(_DWORD *)(v23 + 1376) & 0x40000) != 0 )
          {
            v38 = *(_KEVENT **)(v23 + 1672);
            if ( v38 )
            {
              KeSetEvent(v38, 1, 0);
            }
          }
          SetWakeBit(v23, 0x80u);
        }
        v31 = 1;
      }
      v33 = *(_QWORD *)(v23 + 472);
      if ( v23 == *(_QWORD *)(v33 + 88) )
      {
        *(_QWORD *)(v33 + 96) = v32;
      }
      if ( !v31 )
      {
        DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::~ObjectLock<tagObjLock,tagObjLock,tagObjLock>((__int64)Base);
        goto LABEL_40;
      }
      v6 = (__int64)v32;
    }
    DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::~ObjectLock<tagObjLock,tagObjLock,tagObjLock>((__int64)Base);
LABEL_38:
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v34);
    return (struct tagQMSG *)v6;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v21);
  return (struct tagQMSG *)v36;
}
