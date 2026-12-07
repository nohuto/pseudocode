/*
 * XREFs of MiCopyPfnEntryRaw
 * Callers:
 *     MiCreateInitialPfns
 *     MiIdealClusterPage
 *     MiInitializeDynamicPfns
 *     MiInitNucleus
 *     MiSplitDirectMapPage
 *     MxCreatePfn
 * Callees:
 *     <none>
 */

__int64 __fastcall MiCopyPfnEntryRaw(__int64 a1, __int64 *a2)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 result; // rax

  v2 = a1 - (_QWORD)a2;
  v3 = 6LL;
  do
  {
    result = *a2;
    *(__int64 *)((char *)a2 + v2) = *a2;
    ++a2;
    --v3;
  }
  while ( v3 );
  return result;
}
