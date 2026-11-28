/*
 * XREFs of TxfSetupTransactionContextForCreate @ 0x14018F2C0
 * Callers:
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     TxfTransMgrSearchAddTrans @ 0x14018F548 (TxfTransMgrSearchAddTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1401901BC (TxfPostTransactionRelatedWorkItem.c)
 */

void __fastcall TxfSetupTransactionContextForCreate(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v4; // rdi
  int v6; // ebp
  __int64 v9; // r8
  _QWORD *v10; // r14
  __int64 v11; // r9
  int v12; // eax
  unsigned int v13; // ebx
  char v14; // al
  void *v15; // rcx
  __int64 v16; // rdx

  v4 = *(_QWORD *)(a4 + 320);
  v6 = a4;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 132), 4, 4) != 2 )
  {
    v15 = *(void **)(a2 + 184);
    if ( v15 )
    {
      v16 = *(_QWORD *)(a4 + 96);
      if ( (*(_DWORD *)(v16 + 4) & 0x2000000) == 0 )
      {
        if ( (*(_DWORD *)(v16 + 24) & 0x100000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x280A4Bu);
          NtfsRaiseStatusInternal(a1, -1072103419, v6 + 8, v6, 2624075LL);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x280A47u);
        NtfsRaiseStatusInternal(a1, -1073741637, v6 + 8, v6, 2624071LL);
      }
      ObDereferenceObjectDeferDelete(v15);
      *(_QWORD *)(a2 + 184) = 0LL;
    }
  }
  v9 = *(_QWORD *)(a2 + 184);
  if ( v9 )
  {
    v10 = (_QWORD *)(a1 + 392);
    if ( !*(_QWORD *)(a1 + 392) )
    {
      v11 = 50LL;
      if ( !a3 )
        v11 = 18LL;
      v12 = TxfTransMgrSearchAddTrans(v4, 0LL, v9, v11, a1, a1 + 392);
      v13 = v12;
      if ( v12 == 29 )
      {
        TxfPostTransactionRelatedWorkItem(a1, 256, *v10, 0, 0);
        ExRaiseStatus(-1073741608);
      }
      if ( v12 == 30 )
      {
        TxfPostTransactionRelatedWorkItem(a1, 1024, *v10, 0, 0);
        ExRaiseStatus(-1073741608);
      }
      if ( v12 < 0 )
      {
        if ( (*(_DWORD *)(a1 + 428) & 0x100) != 0 && v12 != -1072037844 )
        {
          v13 = -1072103421;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x310791u);
        }
        v14 = NtfsStatusDebugFlags;
        *v10 = 0LL;
        if ( v14
          && (((v13 - 294) & 0xFFFFFFFA) != 0 || v13 == 295)
          && v13 < 0xFFFFFFED
          && v13 != -1073741608
          && v13 != -1073741802
          && v13 != -1073741807
          && v13 + 2147483643 > 1
          && v13 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v13, 0x310796u);
        }
        NtfsRaiseStatusInternal(a1, v13, 0, 0, 3213206LL);
      }
    }
  }
}
