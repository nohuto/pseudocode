/*
 * XREFs of FseWskAcceptEvent @ 0x1401AE400
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 *     FseTraceSocketContextState @ 0x1401AE390 (FseTraceSocketContextState.c)
 *     WPP_SF__guid_ @ 0x1401AEE70 (WPP_SF__guid_.c)
 *     WPP_SF__guid_D @ 0x1401AEEAC (WPP_SF__guid_D_ea_1401AEEAC.c)
 *     ClearPartialMessageBufferForPartition @ 0x1401AFD10 (ClearPartialMessageBufferForPartition.c)
 *     FseAllocateSocketOpContext @ 0x1401B060C (FseAllocateSocketOpContext.c)
 *     FseFreeSocketOpContext @ 0x1401B08C4 (FseFreeSocketOpContext.c)
 *     FseWskEnqueueOp @ 0x1401B0BD8 (FseWskEnqueueOp.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall FseWskAcceptEvent(int a1, int a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _SLIST_ENTRY *a7)
{
  unsigned int v7; // ebx
  __int64 v8; // rsi
  KIRQL v9; // r14
  __int64 v10; // r12
  __int64 v11; // r14
  int v12; // edx
  PDEVICE_OBJECT v13; // rcx
  __int64 v14; // rdx
  int SocketOpContext; // ebx
  PVOID *v16; // rdi
  int v17; // r15d
  __int64 v18; // r8
  unsigned int v19; // esi
  PSLIST_ENTRY *v20; // r15
  __int64 v21; // r8
  PSLIST_ENTRY v22; // rax
  _SLIST_ENTRY *v23; // rcx
  KIRQL OldIrql; // [rsp+30h] [rbp-50h]
  char v26; // [rsp+31h] [rbp-4Fh]
  PSLIST_ENTRY ListEntry; // [rsp+38h] [rbp-48h] BYREF
  PSLIST_ENTRY v28; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v29[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v30; // [rsp+68h] [rbp-18h]

  v7 = 0;
  v8 = 0LL;
  ListEntry = a7;
  v9 = 0;
  v26 = 0;
  v30 = 0LL;
  v10 = 5LL;
  v28 = 0LL;
  memset(v29, 0, sizeof(v29));
  if ( !a5 )
  {
    ListEntry = 0LL;
    if ( (int)FseAllocateSocketOpContext(a1, a2, 0, 0, (__int64)&ListEntry) < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      {
LABEL_9:
        FseWskEnqueueOp(ListEntry);
        goto LABEL_30;
      }
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids);
    goto LABEL_9;
  }
  v11 = *((_QWORD *)gPtClientGlobals + 14);
  v8 = *(_QWORD *)(v11 + 104);
  ClearPartialMessageBufferForPartition(v11);
  OldIrql = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 80));
  v26 = 1;
  if ( *(_QWORD *)(v8 + 32) )
  {
    FseTraceSocketContextState(v8, (__int64)L"SocketAlreadyPresent");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
      goto LABEL_29;
    v14 = 21LL;
    goto LABEL_28;
  }
  if ( *(_BYTE *)(v8 + 64) != 1 )
  {
    while ( v7 < 5 )
    {
      if ( (int)FseAllocateSocketOpContext(v8, v12, 2048, 0, (__int64)v29 + 8 * v7) < 0 )
      {
        FseTraceSocketContextState(v8, (__int64)L"RecvIrpOpContextAllocFailed");
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        {
          v14 = 23LL;
          goto LABEL_28;
        }
        goto LABEL_29;
      }
      ++v7;
    }
    SocketOpContext = FseAllocateSocketOpContext(v8, v12, 2048, 0, (__int64)&v28);
    if ( SocketOpContext >= 0 )
    {
      FseTraceSocketContextState(v8, (__int64)L"AcceptedSocket");
      *(_QWORD *)(v8 + 32) = a5;
      v17 = *(_DWORD *)(v8 + 48);
      *(_DWORD *)(v8 + 48) = 1;
      *(_DWORD *)(v8 + 44) = 4;
      ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(v8 + 72));
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 80), OldIrql);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        WPP_SF__guid_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, v18, v11 + 24, v17);
      v19 = 0;
      v20 = (PSLIST_ENTRY *)v29;
      do
      {
        FseWskEnqueueOp(*v20);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          WPP_SF__guid_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, v21, v11 + 24, v19);
        ++v19;
        ++v20;
      }
      while ( v19 < 5 );
      v22 = ListEntry;
      *a6 = 0LL;
      v23 = v28;
      v22->Next = 0LL;
      FseWskEnqueueOp(v23);
      return (unsigned int)SocketOpContext;
    }
    FseTraceSocketContextState(v8, (__int64)L"InitIrpOpContextAllocFailed");
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      v14 = 24LL;
      goto LABEL_28;
    }
    goto LABEL_29;
  }
  FseTraceSocketContextState(v8, (__int64)L"PartitionRemoving");
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    v14 = 22LL;
LABEL_28:
    WPP_SF__guid_(*((_QWORD *)v13 + 3), v14, &WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids, v11 + 24);
  }
LABEL_29:
  v9 = OldIrql;
LABEL_30:
  SocketOpContext = -1073741616;
  v16 = (PVOID *)v29;
  do
  {
    if ( *v16 )
    {
      FseFreeSocketOpContext(*v16);
      *v16 = 0LL;
    }
    ++v16;
    --v10;
  }
  while ( v10 );
  if ( v28 )
    FseFreeSocketOpContext(v28);
  if ( v26 )
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 80), v9);
  return (unsigned int)SocketOpContext;
}
