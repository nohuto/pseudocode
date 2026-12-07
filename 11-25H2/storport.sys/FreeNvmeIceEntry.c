/*
 * XREFs of FreeNvmeIceEntry
 * Callers:
 *     AddNvmeIceInterfaceToList
 *     FreeNvmeIceList
 *     RaidNvmeIceQuerySupport
 *     RemoveNvmeIceInterfaceFromList
 * Callees:
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline
 */

void __fastcall FreeNvmeIceEntry(PVOID P)
{
  __int64 i; // rsi
  __int64 v3; // r14
  void *v4; // rdi
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx

  Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline();
  if ( *((_QWORD *)P + 10) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 16); i = (unsigned int)(i + 1) )
    {
      v3 = *((_QWORD *)P + 10);
      v4 = *(void **)(v3 + 72 * i + 48);
      if ( v4 )
      {
        memset(v4, 0, *(unsigned int *)(v3 + 72 * i + 40));
        v5 = *(void **)(v3 + 72 * i + 48);
        if ( v5 )
        {
          ExFreePoolWithTag(v5, 'rCaR');
          *(_QWORD *)(v3 + 72 * i + 48) = 0LL;
        }
      }
      *(_DWORD *)(v3 + 72 * i + 40) = 0;
    }
    KeSweepLocalCaches();
    ExFreePoolWithTag(*((PVOID *)P + 10), 'rCaR');
    *((_QWORD *)P + 10) = 0LL;
  }
  v6 = (void *)*((_QWORD *)P + 4);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'SDaR');
  }
  v7 = (void *)*((_QWORD *)P + 7);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'rCaR');
  }
  v8 = (void *)*((_QWORD *)P + 6);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'rCaR');
  }
  v9 = (void *)*((_QWORD *)P + 5);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'rCaR');
  }
  v10 = (void *)*((_QWORD *)P + 14);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'rCaR');
  }
  ExFreePoolWithTag(P, 'rCaR');
}
