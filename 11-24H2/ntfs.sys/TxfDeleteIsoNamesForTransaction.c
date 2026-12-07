/*
 * XREFs of TxfDeleteIsoNamesForTransaction
 * Callers:
 *     TxfTransCleanupOnTransEnd
 * Callees:
 *     NtfsDecrementCloseCounts
 *     NtfsStatusTraceAndDebugInternal
 *     TxfReportDirNotifyOnCommit
 */

void __fastcall TxfDeleteIsoNamesForTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  RTL_AVL_TABLE *v5; // r12
  BOOLEAN i; // dl
  _WORD *v7; // rax
  __int64 v8; // rsi
  __int16 v9; // ax
  __int64 v10; // rdi
  _BYTE *v11; // r15
  char v12; // cl
  RTL_AVL_TABLE *Table; // [rsp+60h] [rbp-48h]

  v5 = (RTL_AVL_TABLE *)(a2 + 120);
  Table = (RTL_AVL_TABLE *)(a2 + 120);
  for ( i = 1; ; i = 0 )
  {
    v7 = RtlEnumerateGenericTableAvl(v5, i);
    v8 = (__int64)v7;
    if ( !v7 )
    {
      break;
    }
    v9 = *v7 & 3;
    if ( v9 == 2 )
    {
      v10 = v8;
    }
    else if ( v9 == 1 )
    {
      v10 = *(_QWORD *)(v8 + 8);
    }
    else
    {
      v10 = 0LL;
    }
    if ( *(_QWORD *)(v10 + 24) == a3 )
    {
      v11 = (_BYTE *)(v10 + 32);
      v12 = *(_BYTE *)(v10 + 32);
      if ( v9 == 1 )
      {
        *v11 = v12 - 1;
      }
      else
      {
        v8 = *(_QWORD *)(v10 + 8);
        if ( v12 )
        {
          continue;
        }
      }
      if ( v8 )
      {
        if ( *(_BYTE *)(v8 + 3) )
        {
          TxfReportDirNotifyOnCommit(a2, a3, v8);
        }
        RtlDeleteElementGenericTableAvl(v5, (PVOID)v8);
      }
      if ( !*v11 )
      {
        if ( *(_BYTE *)(v10 + 3) )
        {
          TxfReportDirNotifyOnCommit(a2, a3, v10);
        }
        RtlDeleteElementGenericTableAvl(v5, (PVOID)v10);
      }
    }
  }
  if ( *(_QWORD *)(a2 + 48) && RtlIsGenericTableEmptyAvl(Table) )
  {
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 48), 0LL, 0, 0, 1, 0LL);
    *(_QWORD *)(a2 + 48) = 0LL;
  }
}
