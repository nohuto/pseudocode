/*
 * XREFs of TxfDeleteIsoNamesForTransaction @ 0x1401EC40C
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1401EB838 (TxfTransCleanupOnTransEnd.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     TxfReportDirNotifyOnCommit @ 0x1401EC640 (TxfReportDirNotifyOnCommit.c)
 */

char __fastcall TxfDeleteIsoNamesForTransaction(int a1, __int64 a2, __int64 a3)
{
  _RTL_AVL_TABLE *v5; // r12
  BOOLEAN i; // dl
  _WORD *v7; // rax
  _WORD *v8; // rsi
  __int16 v9; // ax
  _WORD *v10; // rdi
  _BYTE *v11; // r15
  char v12; // cl
  _RTL_AVL_TABLE *Table; // [rsp+60h] [rbp-48h]

  v5 = (_RTL_AVL_TABLE *)(a2 + 120);
  Table = (_RTL_AVL_TABLE *)(a2 + 120);
  for ( i = 1; ; i = 0 )
  {
    v7 = RtlEnumerateGenericTableAvl(v5, i);
    v8 = v7;
    if ( !v7 )
      break;
    v9 = *v7 & 3;
    if ( v9 == 2 )
    {
      v10 = v8;
    }
    else if ( v9 == 1 )
    {
      v10 = (_WORD *)*((_QWORD *)v8 + 1);
    }
    else
    {
      v10 = 0LL;
    }
    if ( *((_QWORD *)v10 + 3) == a3 )
    {
      v11 = v10 + 16;
      v12 = *((_BYTE *)v10 + 32);
      if ( v9 == 1 )
      {
        *v11 = v12 - 1;
      }
      else
      {
        v8 = (_WORD *)*((_QWORD *)v10 + 1);
        if ( v12 )
          continue;
      }
      if ( v8 )
      {
        if ( *((_BYTE *)v8 + 3) )
          TxfReportDirNotifyOnCommit(a2, a3, v8);
        RtlDeleteElementGenericTableAvl(v5, v8);
      }
      if ( !*v11 )
      {
        if ( *((_BYTE *)v10 + 3) )
          TxfReportDirNotifyOnCommit(a2, a3, v10);
        RtlDeleteElementGenericTableAvl(v5, v10);
      }
    }
  }
  if ( *(_QWORD *)(a2 + 48) )
  {
    LOBYTE(v7) = RtlIsGenericTableEmptyAvl(Table);
    if ( (_BYTE)v7 )
    {
      LOBYTE(v7) = (unsigned __int8)NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 48), 0LL, 0, 0, 1, 0LL);
      *(_QWORD *)(a2 + 48) = 0LL;
    }
  }
  return (char)v7;
}
