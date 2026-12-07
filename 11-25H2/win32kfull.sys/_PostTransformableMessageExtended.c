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
  __int64 v12; // rcx
  ULONG_PTR *v13; // r9
  unsigned int v14; // r10d
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r14
  __int64 v18; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v20; // rdx
  unsigned int v21; // ecx
  __int64 v22; // rdi
  __int64 v23; // rax
  struct tagHIDDATA *v24; // r14
  _SLIST_HEADER *v25; // rax
  int v26; // r15d
  _DWORD *v27; // r14
  __int64 v28; // rax
  __int64 v29; // rdx
  unsigned int v31; // edi
  __int64 v32; // rax
  _KEVENT *v33; // rcx
  unsigned int v34; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+78h] [rbp-88h] BYREF
  __int64 v36; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v38; // [rsp+98h] [rbp-68h] BYREF
  char Base[112]; // [rsp+A0h] [rbp-60h] BYREF

  BugCheckParameter3[0] = -1LL;
  v6 = 0LL;
  v7 = a5;
  v34 = a2;
  v9 = a2;
  v36 = a3;
  v35 = a4;
  BugCheckParameter3[1] = 0LL;
  v38 = 0LL;
  if ( !a5 )
  {
    SetUnavailableInputSource((__int64)&v38);
    v9 = v34;
    v7 = (ULONG *)&v38;
  }
  if ( v9 < 0x400 && (_bittest16(&MessageTable[v9], 9u) || v9 == 537 && (a3 & 0x8000) != 0 ? (v11 = 1) : (v11 = 0), v11)
    || v9 == 536 && (a3 & 0x8000) != 0 )
  {
    UserSetLastError(1159);
LABEL_40:
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v29);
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
      LODWORD(v36) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3787);
      goto LABEL_38;
    }
  }
  if ( a1 == (struct tagWND *)-1LL )
  {
    xxxBroadcastMessage(v12, v14, a3, v13, 2u, 0LL, 0);
LABEL_60:
    v6 = 1LL;
    goto LABEL_38;
  }
LABEL_10:
  v15 = PtiCurrent();
  v17 = (__int64)v15;
  if ( !a1 )
  {
    if ( !(unsigned int)PostThreadMessage(v15, v34, a3, v35) )
    {
      goto LABEL_40;
    }
    goto LABEL_60;
  }
  v18 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v16);
  if ( CurrentProcessWin32Process )
  {
    v20 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v20;
  }
  if ( v18 == CurrentProcessWin32Process )
  {
    goto LABEL_14;
  }
  v21 = v34;
  if ( v34 > 0xD0 )
  {
    if ( v34 != 272 )
    {
      goto LABEL_15;
    }
LABEL_73:
    UserSetLastError(5);
    goto LABEL_38;
  }
  if ( v34 != 208 && v34 != 12 )
  {
    if ( v34 == 13 )
    {
      goto LABEL_70;
    }
    if ( v34 == 78 )
    {
      goto LABEL_73;
    }
    if ( v34 != 188 && (v34 == 196 || v34 == 204) )
    {
LABEL_70:
      v20 = *(_QWORD *)(W32GetUserSessionState(v34, v20) + 21056);
      if ( *(_WORD *)(v20 + 870) != *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 2LL)
        || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 28LL) & 0x20) == 0 )
      {
LABEL_14:
        v21 = v34;
        goto LABEL_15;
      }
      UserSetLastError(5);
      goto LABEL_73;
    }
  }
LABEL_15:
  if ( v21 - 992 > 8 )
  {
    goto LABEL_16;
  }
  Win32HM_LockIntoThread<0>(v17, (__int64)a1, BugCheckParameter3);
  v31 = xxxDDETrackPostHook(&v34, a1, a3, &v35);
  if ( v31 == 2 )
  {
    v21 = v34;
LABEL_16:
    v22 = *((_QWORD *)a1 + 2);
    if ( v21 - 256 > 9 )
    {
      if ( v21 == 576 )
      {
        LOBYTE(v20) = 20;
      }
      else
      {
        if ( v21 != 281 )
        {
          if ( v21 == 255 )
          {
            v23 = HMValidateHandleNoSecure(v35, 18);
            v24 = (struct tagHIDDATA *)v23;
            if ( v23 )
            {
              if ( (*(_DWORD *)(v23 + 48) & 1) != 0 )
              {
                v25 = (_SLIST_HEADER *)PtiCurrent();
                TrySmuggleHidData(v25, (PETHREAD *)v22, v24);
              }
            }
          }
          goto LABEL_24;
        }
        LOBYTE(v20) = 21;
      }
      if ( !HMValidateHandleWithDescriptor(v35, v20, 0) )
      {
        goto LABEL_40;
      }
      goto LABEL_24;
    }
    PostUpdateKeyStateEvent(*(_QWORD *)(v22 + 472));
LABEL_24:
    DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>(
      Base,
      v22 + 432,
      v22 + 904,
      (tagObjLock *)(*(_QWORD *)(v22 + 472) + 16LL));
    AdjustForCoalescing((struct tagMLIST *)(v22 + 856), *(HWND *)a1, v34);
    if ( (struct tagTHREADINFO *)v22 == PtiCurrent()
      || !(unsigned __int8)tagPROCESSINFO::SyncAndTestFreeze(*(_QWORD *)(v22 + 464))
      || (unsigned int)ProcessSuspendedPostMessage(v22, (HWND *)a1, v34, a3, v35) )
    {
      v26 = 0;
      v27 = AllocQEntryEx(v22 + 856, 0LL, 1);
      if ( v27 )
      {
        if ( a6 && (unsigned int)IsWindowDesktopComposed((__int64)a1) )
        {
          TransformMessageBetweenCoordinateSpaces(v34, 0LL, &v36, (__int16 *)&v35, (__int64)a1, 0LL);
        }
        StoreQMessage(
          (ULONG64)v27,
          a1,
          v34,
          a3,
          v35,
          0,
          0LL,
          0,
          0LL,
          0,
          v7,
          *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL),
          0LL,
          0LL);
        if ( v34 == 281 || v34 == 576 )
        {
          v32 = _HMObjectFromHandle(v35);
          if ( v32 )
          {
            HMChangeOwnerThread(v32, v22);
          }
        }
        SetWakeBit(v22, 264LL);
        if ( v34 == 786 )
        {
          if ( (*(_DWORD *)(v22 + 1376) & 0x40000) != 0 )
          {
            v33 = *(_KEVENT **)(v22 + 1672);
            if ( v33 )
            {
              KeSetEvent(v33, 1, 0);
            }
          }
          SetWakeBit(v22, 128LL);
        }
        v26 = 1;
      }
      v28 = *(_QWORD *)(v22 + 472);
      if ( v22 == *(_QWORD *)(v28 + 88) )
      {
        *(_QWORD *)(v28 + 96) = v27;
      }
      if ( !v26 )
      {
        DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::~ObjectLock<tagObjLock,tagObjLock,tagObjLock>((__int64)Base);
        goto LABEL_40;
      }
      v6 = (__int64)v27;
    }
    DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::~ObjectLock<tagObjLock,tagObjLock,tagObjLock>((__int64)Base);
LABEL_38:
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v29);
    return (struct tagQMSG *)v6;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v20);
  return (struct tagQMSG *)v31;
}
