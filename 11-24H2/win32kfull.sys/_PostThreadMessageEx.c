/*
 * XREFs of _PostThreadMessageEx
 * Callers:
 *     ?xxxReportHotKey@@YA?AW4tagHotKeyCallBackResult@@PEBUtagHOTKEY@@_NPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     _PostThreadMessage
 * Callees:
 *     ?AdjustForCoalescing@@YAXPEAUtagMLIST@@PEAUHWND__@@I@Z
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?TrySmuggleHidData@@YAXPEAUtagTHREADINFO@@0PEAUtagHIDDATA@@_N@Z
 *     HMValidateHandleNoSecure
 *     IsPointerInputMessage
 *     ProcessSuspendedPostMessage
 *     PtiKbdFromQ
 *     SetWakeBit
 *     UserSetLastError
 */

__int64 __fastcall PostThreadMessageEx(
        struct tagTHREADINFO *a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4,
        ULONG *a5)
{
  struct tagTHREADINFO *v8; // rdi
  BOOL v9; // eax
  __int64 v10; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _DWORD *v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rcx
  int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rdx
  struct tagHIDDATA *v22; // rsi
  __int64 v23; // rcx
  _SLIST_HEADER *v24; // rax

  v8 = a1;
  if ( !a1
    || (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 134, 0, 0) & 0x1000000) == 0
    || (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 134, 0, 0) & 1) != 0 )
  {
    v19 = 1444;
    goto LABEL_24;
  }
  if ( a2 < 0x400 )
  {
    a1 = (struct tagTHREADINFO *)MessageTable;
    v9 = _bittest16(&MessageTable[a2], 9u) || a2 == 537 && (a3 & 0x8000) != 0;
    if ( v9 || a2 == 536 && (a3 & 0x8000) != 0 )
    {
      v19 = 1159;
      goto LABEL_24;
    }
  }
  v10 = *((_QWORD *)v8 + 58);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( v10 != CurrentProcessWin32Process )
  {
    if ( a2 <= 0xD0 )
    {
      if ( a2 != 78 )
      {
        goto LABEL_14;
      }
    }
    else if ( a2 != 272 )
    {
      goto LABEL_12;
    }
    v19 = 5;
    goto LABEL_24;
  }
LABEL_12:
  if ( a2 == 281 || a2 == 576 )
  {
    goto LABEL_23;
  }
LABEL_14:
  if ( IsPointerInputMessage(a2) )
  {
LABEL_23:
    v19 = 1002;
LABEL_24:
    UserSetLastError(v19);
    return 0LL;
  }
  if ( a2 == 255 )
  {
    LOBYTE(v12) = 18;
    v20 = HMValidateHandleNoSecure(a4, v12);
    v22 = (struct tagHIDDATA *)v20;
    if ( v20 )
    {
      v23 = *(unsigned int *)(v20 + 48);
      if ( (v23 & 1) != 0 )
      {
        v24 = (_SLIST_HEADER *)PtiCurrent(v23, v21);
        TrySmuggleHidData(v24, (PETHREAD *)v8, v22);
      }
    }
  }
  AdjustForCoalescing((struct tagTHREADINFO *)((char *)v8 + 856), 0LL, a2);
  if ( v8 != PtiCurrent(v14, v13)
    && (unsigned __int8)tagPROCESSINFO::SyncAndTestFreeze(*((_QWORD *)v8 + 58))
    && !(unsigned int)ProcessSuspendedPostMessage((__int64)v8, 0LL, a2, a3, a4) )
  {
    return 0LL;
  }
  v15 = AllocQEntryEx((__int64)v8 + 856, 0LL, 1);
  if ( !v15 )
  {
    return 0LL;
  }
  v16 = PtiKbdFromQ(*((_QWORD *)v8 + 59));
  StoreQMessage(
    (ULONG64)v15,
    0LL,
    a2,
    a3,
    a4,
    0,
    0LL,
    0,
    0LL,
    0,
    a5,
    *(_DWORD *)(*(_QWORD *)(v16 + 464) + 268LL),
    0LL,
    0LL);
  SetWakeBit((__int64)v8, 0x108u);
  if ( a2 == 786 )
  {
    SetWakeBit((__int64)v8, 0x80u);
  }
  v17 = *((_QWORD *)v8 + 59);
  if ( v8 == *(struct tagTHREADINFO **)(v17 + 88) )
  {
    *(_QWORD *)(v17 + 96) = v15;
  }
  return 1LL;
}
