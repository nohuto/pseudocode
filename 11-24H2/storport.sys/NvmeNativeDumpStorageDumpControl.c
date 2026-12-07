/*
 * XREFs of NvmeNativeDumpStorageDumpControl
 * Callers:
 *     <none>
 * Callees:
 *     NvmeNativeDumpFreeStorageDumpInfo
 */

__int64 __fastcall NvmeNativeDumpStorageDumpControl(_QWORD *a1, int a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 != 2 )
  {
    if ( a2 == 7 )
    {
      return NvmeNativeDumpFreeStorageDumpInfo(a3, a1);
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}
