/*
 * XREFs of ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?CheckOnTop@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     _GetDesktopWindow
 *     _GetTopLevelWindow
 *     xxxActiveWindowTracking
 *     xxxSendTransformableMessage
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxMouseActivate(
        struct tagTHREADINFO *a1,
        struct tagWND *a2,
        const struct tagQMSG *a3,
        unsigned int a4)
{
  char *v4; // r14
  __int64 v5; // rbx
  int v7; // r13d
  struct tagTHREADINFO *v8; // r9
  int v9; // r12d
  int v10; // ebp
  unsigned int active; // edi
  struct tagWND *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // ebx
  struct tagWND *v16; // rcx
  bool v17; // zf
  int v19; // ecx
  unsigned int v20; // ebp
  bool v21; // cf
  struct tagWND *CompositionInputWindowUIOwner; // rax
  __int64 TopLevelWindow; // rax
  __int64 v24; // [rsp+50h] [rbp-68h]
  ULONG_PTR BugCheckParameter3[10]; // [rsp+68h] [rbp-50h] BYREF
  char v27; // [rsp+D0h] [rbp+18h]

  v4 = (char *)a1 + 472;
  v5 = *(_QWORD *)((char *)a3 + 52);
  v7 = *((_DWORD *)a3 + 6);
  v8 = a1;
  v24 = *((_QWORD *)a3 + 4);
  v9 = -__CFSHR__(*((_DWORD *)a3 + 25), 20);
  v10 = -__CFSHR__(*((_DWORD *)a3 + 25), 23);
  if ( *(_QWORD *)(*((_QWORD *)a1 + 59) + 128LL) )
  {
    return 0LL;
  }
  active = 0;
  if ( !__CFSHR__(*((_DWORD *)a3 + 25), 20) && (unsigned int)IsIndependentInputWindow(a2) )
  {
    if ( (unsigned int)(v7 - 513) <= 0xA )
    {
      v19 = 1097;
      if ( _bittest(&v19, v7 - 513) )
      {
        CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(a2);
        if ( CompositionInputWindowUIOwner )
        {
          TopLevelWindow = GetTopLevelWindow((__int64)CompositionInputWindowUIOwner);
          PostEventMessageEx(
            *(struct tagTHREADINFO **)(TopLevelWindow + 16),
            *(struct tagQ **)(*(_QWORD *)(TopLevelWindow + 16) + 472LL),
            6u,
            0LL,
            0,
            0LL,
            *(_QWORD *)TopLevelWindow,
            0LL);
        }
      }
    }
    return 0LL;
  }
  v12 = a2;
  Win32HM_LockIntoThread<1>((__int64)v8, (__int64)a2, (__int64 *)BugCheckParameter3);
  v13 = *((_QWORD *)a2 + 5);
  LOBYTE(v14) = *(_BYTE *)(v13 + 24) & 4;
  v27 = v14;
  if ( v7 == 513 || v7 == 516 || v7 == 519 || v7 == 523 )
  {
    if ( (*(_BYTE *)(v13 + 31) & 0xC0) == 0x40 )
    {
      do
      {
        v12 = (struct tagWND *)*((_QWORD *)v12 + 13);
        if ( !(_BYTE)v14 )
        {
          Win32HM_ExchangeThreadLock<1>((__int64)v12, (__int64)BugCheckParameter3);
          xxxSendTransformableMessage(
            (_DWORD)v12,
            528,
            v24 | v7,
            (unsigned __int16)(v5 - *(_WORD *)(*((_QWORD *)v12 + 5) + 104LL)) | ((unsigned __int16)(WORD2(v5)
                                                                                                  - *(_WORD *)(*((_QWORD *)v12 + 5) + 108LL)) << 16),
            0);
          LOBYTE(v14) = v27;
        }
      }
      while ( (*(_BYTE *)(*((_QWORD *)v12 + 5) + 31LL) & 0xC0) == 0x40 );
      active = 0;
      v4 = (char *)a1 + 472;
    }
    if ( (_BYTE)v14 )
    {
      Win32HM_ExchangeThreadLock<1>((__int64)v12, (__int64)BugCheckParameter3);
    }
  }
  v15 = 0;
  v16 = *(struct tagWND **)(*(_QWORD *)v4 + 144LL);
  if ( v10 )
  {
    v17 = v16 == v12;
  }
  else
  {
    v17 = v16 == a2;
  }
  LOBYTE(v15) = !v17;
  if ( !v9 )
  {
    v16 = (struct tagWND *)*(unsigned int *)(W32GetUserSessionState(v16, v14) + 54356);
    if ( ((unsigned __int8)v16 & 1) != 0 )
    {
      v14 = 512LL;
      if ( v7 == 512 )
      {
        active = xxxActiveWindowTracking(a2, 512LL, a4);
        goto LABEL_13;
      }
    }
  }
  if ( !v15 && (*(_DWORD *)(*((_QWORD *)a1 + 59) + 500LL) & 0x8000) == 0
    || v12 == (struct tagWND *)GetDesktopWindow((__int64)v12) )
  {
    v20 = a4;
    goto LABEL_29;
  }
  if ( v7 == 513 || v7 == 516 || v7 == 519 || v7 == 523 )
  {
    if ( v9 )
    {
      v21 = v10 != 0;
      v20 = a4;
      active = v21 + 3;
    }
    else
    {
      v17 = v10 == 0;
      v20 = a4;
      if ( !v17 )
      {
        active = 2;
LABEL_54:
        v16 = (struct tagWND *)*((_QWORD *)a1 + 59);
        if ( (v12 != *((struct tagWND **)v16 + 18) || (*((_DWORD *)v16 + 125) & 0x8000) != 0)
          && !(unsigned __int8)xxxActivateWindowWithOptions(v12, 3LL, 49LL, *((_DWORD *)v16 + 43) != 0, 0)
          || (*(_BYTE *)(*((_QWORD *)v12 + 5) + 31LL) & 8) != 0
          || active == 2 )
        {
          active = 1;
          goto LABEL_13;
        }
        active = 0;
LABEL_29:
        if ( (*(_DWORD *)(W32GetUserSessionState(v16, v14) + 54356) & 1) != 0
          && (unsigned int)CheckOnTop(a1, v12, v7)
          && v20 == 1
          && (_InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)v12 + 2) + 536LL), 0, 0) & 8) != 0
          && (*(_BYTE *)(*((_QWORD *)v12 + 5) + 24LL) & 8) == 0 )
        {
          active = 1;
        }
        goto LABEL_13;
      }
      active = xxxSendTransformableMessageTimeout(a2, 0x21u, 0, 0, 0LL, 1, 1);
    }
    if ( active > 2 )
    {
      if ( active == 3 )
      {
        active = 0;
      }
      else if ( active == 4 )
      {
        active = 1;
      }
      goto LABEL_13;
    }
    goto LABEL_54;
  }
LABEL_13:
  if ( !*(_QWORD *)(*((_QWORD *)a1 + 59) + 128LL) )
  {
    xxxSendTransformableMessageTimeout(a2, 0x20u, 0, 0, 0LL, 1, 1);
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v14);
  return active;
}
