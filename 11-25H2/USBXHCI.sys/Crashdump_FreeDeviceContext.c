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
  PVOID *v1; // rbx
  __int64 v2; // rdi

  v1 = (PVOID *)(a1 + 120);
  v2 = 31LL;
  do
  {
    if ( *v1 )
    {
      ExFreePoolWithTag(*v1, 'CCHX');
    }
    ++v1;
    --v2;
  }
  while ( v2 );
}
