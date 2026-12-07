/*
 * XREFs of RtlDoesRequireFunctionOverrideFixups
 * Callers:
 *     MiPerformFixups
 *     MiRelocateImagePfn
 *     RtlApplyFunctionOverrideFixupsToImage
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ
 */

bool __fastcall RtlDoesRequireFunctionOverrideFixups(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // eax
  __int64 v4; // r10
  unsigned int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rax

  v2 = *(_DWORD *)(a1 + 32);
  if ( a2 < v2 || (v3 = *(_DWORD *)(a1 + 36), a2 > v3) )
  {
    v7 = 0LL;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 24);
    v5 = v3 - v2 + 1;
    if ( !v4 && v5 || (v6 = a2 - v2, (unsigned int)v6 >= (unsigned __int64)v5) )
    {
      gsl::details::terminate((gsl::details *)a1);
      __debugbreak();
    }
    v7 = *(_QWORD *)(v4 + 8 * v6);
  }
  return v7 != 0;
}
