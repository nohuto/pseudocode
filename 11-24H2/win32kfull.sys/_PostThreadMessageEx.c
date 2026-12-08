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
  __int64 v16; // rcx
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rdx
  struct tagHIDDATA *v21; // rsi
  __int64 v22; // rcx
  _SLIST_HEADER *v23; // rax
  unsigned int v24; // [rsp+58h] [rbp-30h]

  v8 = a1;
  if ( !a1
    || (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 134, 0, 0) & 0x1000000) == 0
    || (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 134, 0, 0) & 1) != 0 )
  {
    v18 = 1444;
    goto LABEL_24;
  }
  if ( a2 < 0x400 )
  {
    a1 = (struct tagTHREADINFO *)MessageTable;
    v9 = _bittest16(&MessageTable[a2], 9u) || a2 == 537 && (a3 & 0x8000) != 0;
    if ( v9 || a2 == 536 && (a3 & 0x8000) != 0 )
    {
      v18 = 1159;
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
    v18 = 5;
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
    v18 = 1002;
LABEL_24:
    UserSetLastError(v18);
    return 0LL;
  }
  if ( a2 == 255 )
  {
    LOBYTE(v12) = 18;
    v19 = HMValidateHandleNoSecure(a4, v12);
    v21 = (struct tagHIDDATA *)v19;
    if ( v19 )
    {
      v22 = *(unsigned int *)(v19 + 48);
      if ( (v22 & 1) != 0 )
      {
        v23 = (_SLIST_HEADER *)PtiCurrent(v22, v20);
        TrySmuggleHidData(v23, (PETHREAD *)v8, v21);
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
  v24 = *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ(*((_QWORD *)v8 + 59)) + 464) + 268LL);
  StoreQMessage((ULONG64)v15, 0LL, a2, a3, a4, 0, 0LL, 0, 0LL, 0, a5, v24, 0LL, 0LL);
  SetWakeBit((__int64)v8, 0x108u);
  if ( a2 == 786 )
  {
    SetWakeBit((__int64)v8, 0x80u);
  }
  v16 = *((_QWORD *)v8 + 59);
  if ( v8 == *(struct tagTHREADINFO **)(v16 + 88) )
  {
    *(_QWORD *)(v16 + 96) = v15;
  }
  return 1LL;
}
