/*
 * XREFs of PackageFamilyNameFromIdA @ 0x1801568F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall PackageFamilyNameFromIdA(_QWORD *a1, _DWORD *a2, void *a3)
{
  return ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageFamilyNameFromId(a1, a2, a3);
}
