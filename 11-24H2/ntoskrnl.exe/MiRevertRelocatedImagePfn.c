/*
 * XREFs of MiRevertRelocatedImagePfn
 * Callers:
 *     MiValidateImagePfn
 * Callees:
 *     KeCopyPage
 *     MiAllocatePool
 *     MiPageHasRelocations
 *     MiPerformFixups
 */

__int64 __fastcall MiRevertRelocatedImagePfn(
        __int64 BugCheckParameter3,
        __int64 *BugCheckParameter2,
        unsigned int a3,
        __int64 a4,
        char a5)
{
  unsigned __int64 v6; // rax
  __int64 v9; // rbx
  __int64 result; // rax
  ULONG_PTR v11; // rdi
  ULONG_PTR v12; // rcx
  __int64 v13; // rdx

  v6 = BugCheckParameter2[12] & 0xFFFFFFFFFFFFFFF8uLL;
  v9 = *(_QWORD *)(v6 + 32);
  if ( !v9 || !(unsigned int)MiPageHasRelocations(*(__int64 **)(v6 + 32), a3, 1) )
  {
    return -1LL;
  }
  result = (__int64)MiAllocatePool(0x100uLL, 0x1000uLL, 1749642573);
  v11 = result;
  if ( result )
  {
    KeCopyPage(result, BugCheckParameter3, 1LL);
    v12 = v11;
    if ( (a5 & 2) != 0 )
    {
      v12 = BugCheckParameter3;
    }
    v13 = 0LL;
    if ( (a5 & 1) == 0 )
    {
      v13 = -*(_QWORD *)(v9 + 40);
    }
    MiPerformFixups(v12, BugCheckParameter2, a3, v13 + *(_QWORD *)(v9 + 48), 0LL, 0x29u);
    return v11;
  }
  return result;
}
