/*
 * XREFs of TryCreatePackageDependency @ 0x1800739C0
 * Callers:
 *     <none>
 * Callees:
 *     TryCreatePackageDependency2 @ 0x180073AD0 (TryCreatePackageDependency2.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TryCreatePackageDependency(int a1, int a2, int a3, int a4, int a5, __int64 a6, int a7, __int64 a8)
{
  int PackageDependency2; // eax
  unsigned int v9; // ebx
  int v11; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  PackageDependency2 = TryCreatePackageDependency2(a1, a2, a3, a4, a5, a6, a7, 0LL, a8);
  v9 = PackageDependency2;
  if ( PackageDependency2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x232,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)PackageDependency2,
    v11);
  return v9;
}
