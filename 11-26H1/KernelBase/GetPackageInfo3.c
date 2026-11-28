/*
 * XREFs of GetPackageInfo3 @ 0x18008CC80
 * Callers:
 *     GetPackageInfo2 @ 0x18008CA90 (GetPackageInfo2.c)
 * Callees:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x180057620 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x18008CEA0 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABL.c)
 */

__int64 __fastcall GetPackageInfo3(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int *a6)
{
  __int64 v9; // rbp
  unsigned int *v10; // rsi
  int v11; // eax
  __int64 v12; // r13
  __int64 v13; // r12
  int v14; // eax
  unsigned int v15; // edi
  unsigned int v16; // r8d
  bool v17; // cl
  int v18; // eax
  unsigned int v19; // ebx
  unsigned int v21[22]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v23; // [rsp+C0h] [rbp+18h] BYREF

  if ( a3 > 5 )
  {
    if ( a3 - 16 <= 1 )
      return 2147942450LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x829,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !a1 )
    return 2147942487LL;
  if ( !a4 )
    return 2147942487LL;
  v9 = a5;
  if ( *a4 )
  {
    if ( !a5 )
      return 2147942487LL;
  }
  v10 = a6;
  if ( !a6 )
  {
    if ( a5 )
      return 2147942487LL;
  }
  v11 = *(_DWORD *)(a1 + 16) & 8;
  if ( ((a2 & 0x80000) == 0 || v11)
    && ((a2 & 0x100000) == 0 || !v11)
    && (a2 & 0x180000) != 0
    && (a2 & 0x180000) != 0x180000 )
  {
    *a4 = 0;
    return 0LL;
  }
  v12 = *(_QWORD *)(a1 + 120);
  v13 = *(_QWORD *)(a1 + 104);
  v21[0] = 0;
  v23 = 0;
  v14 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(v13, a2, v21, v12, a3, 0, &v23);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v16 = v21[0];
    v17 = *a4 < v23;
    *a4 = v23;
    if ( v10 )
      *v10 = v16;
    if ( v17 )
      return 2147942522LL;
    v23 = 0;
    v18 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
            v13,
            a2,
            v16,
            v16,
            0,
            v12,
            a3,
            *a4,
            v9,
            &v23);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x81C,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v18);
      return v19;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x813,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)v14);
  return v15;
}
