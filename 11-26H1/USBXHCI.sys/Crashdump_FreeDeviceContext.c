/*
 * XREFs of Crashdump_FreeDeviceContext
 * Callers:
 *     Crashdump_UcxEvtFreeDumpData
 *     Crashdump_UcxEvtGetDumpData
 * Callees:
 *     <none>
 */

void __fastcall Crashdump_FreeDeviceContext(__int64 a1)
{
  __int64 i; // rbx
  void *v3; // rcx

  for ( i = 1LL; i != 32; ++i )
  {
    v3 = *(void **)(a1 + 8 * i + 112);
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'CCHX');
    }
  }
}
