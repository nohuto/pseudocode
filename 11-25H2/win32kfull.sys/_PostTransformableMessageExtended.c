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
  __int64 v16; // r14
  __int64 v17; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v19; // rdx
  unsigned int v20; // ecx
  __int64 v21; // rdi
  __int64 v22; // rax
  struct tagHIDDATA *v23; // r14
  _SLIST_HEADER *v24; // rax
  int v25; // r15d
  _DWORD *v26; // r14
  __int64 v27; // rax
  __int64 v28; // rdx
  unsigned int v30; // edi
  __int64 v31; // rax
  _KEVENT *v32; // rcx
  unsigned int v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h] BYREF
  __int64 v35; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v37; // [rsp+98h] [rbp-68h] BYREF
  char Base[112]; // [rsp+A0h] [rbp-60h] BYREF

  BugCheckParameter3[0] = -1LL;
  v6 = 0LL;
  v7 = a5;
  v33 = a2;
  v9 = a2;
  v35 = a3;
  v34 = a4;
  BugCheckParameter3[1] = 0LL;
  v37 = 0LL;
  if ( !a5 )
  {
    SetUnavailableInputSource((__int64)&v37);
    v9 = v33;
    v7 = (ULONG *)&v37;
  }
  if ( v9 < 0x400 && (_bittest16(&MessageTable[v9], 9u) || v9 == 537 && (a3 & 0x8000) != 0 ? (v11 = 1) : (v11 = 0), v11)
    || v9 == 536 && (a3 & 0x8000) != 0 )
  {
    UserSetLastError(1159);
LABEL_40:
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v28);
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
      LODWORD(v35) = 0x20000;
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
  v16 = (__int64)v15;
  if ( !a1 )
  {
    if ( !(unsigned int)PostThreadMessage(v15, v33, a3, v34) )
    {
      goto LABEL_40;
    }
    goto LABEL_60;
  }
  v17 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  if ( CurrentProcessWin32Process )
  {
    v19 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v19;
  }
  if ( v17 == CurrentProcessWin32Process )
  {
    goto LABEL_14;
  }
  v20 = v33;
  if ( v33 > 0xD0 )
  {
    if ( v33 != 272 )
    {
      goto LABEL_15;
    }
LABEL_73:
    UserSetLastError(5);
    goto LABEL_38;
  }
  if ( v33 != 208 && v33 != 12 )
  {
    if ( v33 == 13 )
    {
      goto LABEL_70;
    }
    if ( v33 == 78 )
    {
      goto LABEL_73;
    }
    if ( v33 != 188 && (v33 == 196 || v33 == 204) )
    {
LABEL_70:
      v19 = *(_QWORD *)(W32GetUserSessionState(v33, v19) + 21056);
      if ( *(_WORD *)(v19 + 870) != *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 2LL)
        || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 28LL) & 0x20) == 0 )
      {
LABEL_14:
        v20 = v33;
        goto LABEL_15;
      }
      UserSetLastError(5);
      goto LABEL_73;
    }
  }
LABEL_15:
  if ( v20 - 992 > 8 )
  {
    goto LABEL_16;
  }
  Win32HM_LockIntoThread<0>(v16, (__int64)a1, BugCheckParameter3);
  v30 = xxxDDETrackPostHook(&v33, a1, a3, &v34);
  if ( v30 == 2 )
  {
    v20 = v33;
LABEL_16:
    v21 = *((_QWORD *)a1 + 2);
    if ( v20 - 256 > 9 )
    {
      if ( v20 == 576 )
      {
        LOBYTE(v19) = 20;
      }
      else
      {
        if ( v20 != 281 )
        {
          if ( v20 == 255 )
          {
            v22 = HMValidateHandleNoSecure(v34, 18);
            v23 = (struct tagHIDDATA *)v22;
            if ( v22 )
            {
              if ( (*(_DWORD *)(v22 + 48) & 1) != 0 )
              {
                v24 = (_SLIST_HEADER *)PtiCurrent();
                TrySmuggleHidData(v24, (PETHREAD *)v21, v23);
              }
            }
          }
          goto LABEL_24;
        }
        LOBYTE(v19) = 21;
      }
      if ( !HMValidateHandleWithDescriptor(v34, v19, 0) )
      {
        goto LABEL_40;
      }
      goto LABEL_24;
    }
    PostUpdateKeyStateEvent(*(_QWORD *)(v21 + 472));
LABEL_24:
    DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>(
      Base,
      v21 + 432,
      v21 + 904,
      (tagObjLock *)(*(_QWORD *)(v21 + 472) + 16LL));
    AdjustForCoalescing((struct tagMLIST *)(v21 + 856), *(HWND *)a1, v33);
    if ( (struct tagTHREADINFO *)v21 == PtiCurrent()
      || !(unsigned __int8)tagPROCESSINFO::SyncAndTestFreeze(*(_QWORD *)(v21 + 464))
      || (unsigned int)ProcessSuspendedPostMessage(v21, (HWND *)a1, v33, a3, v34) )
    {
      v25 = 0;
      v26 = AllocQEntryEx(v21 + 856, 0LL, 1);
      if ( v26 )
      {
        if ( a6 && (unsigned int)IsWindowDesktopComposed((__int64)a1) )
        {
          TransformMessageBetweenCoordinateSpaces(v33, 0LL, &v35, (__int16 *)&v34, (__int64)a1, 0LL);
        }
        StoreQMessage(
          (ULONG64)v26,
          a1,
          v33,
          a3,
          v34,
          0,
          0LL,
          0,
          0LL,
          0,
          v7,
          *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL),
          0LL,
          0LL);
        if ( v33 == 281 || v33 == 576 )
        {
          v31 = _HMObjectFromHandle(v34);
          if ( v31 )
          {
            HMChangeOwnerThread(v31, v21);
          }
        }
        SetWakeBit(v21, 264LL);
        if ( v33 == 786 )
        {
          if ( (*(_DWORD *)(v21 + 1376) & 0x40000) != 0 )
          {
            v32 = *(_KEVENT **)(v21 + 1672);
            if ( v32 )
            {
              KeSetEvent(v32, 1, 0);
            }
          }
          SetWakeBit(v21, 128LL);
        }
        v25 = 1;
      }
      v27 = *(_QWORD *)(v21 + 472);
      if ( v21 == *(_QWORD *)(v27 + 88) )
      {
        *(_QWORD *)(v27 + 96) = v26;
      }
      if ( !v25 )
      {
        DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::~ObjectLock<tagObjLock,tagObjLock,tagObjLock>((__int64)Base);
        goto LABEL_40;
      }
      v6 = (__int64)v26;
    }
    DomainShared<DLT_THREADINFO,DLT_QUEUE,DLT_POST>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock,tagObjLock>::~ObjectLock<tagObjLock,tagObjLock,tagObjLock>((__int64)Base);
LABEL_38:
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v28);
    return (struct tagQMSG *)v6;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v19);
  return (struct tagQMSG *)v30;
}
