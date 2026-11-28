/*
 * XREFs of _lambda_f830115b137f198007f866aa86b5a3f5_::operator() @ 0x18014F51C
 * Callers:
 *     GetCurrentPackageInfo3 @ 0x1800C4AF0 (GetCurrentPackageInfo3.c)
 * Callees:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x180057620 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x18008CEA0 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABL.c)
 *     ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z @ 0x1800A3710 (-DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z.c)
 */

__int64 __fastcall lambda_f830115b137f198007f866aa86b5a3f5_::operator()(int **a1, char a2)
{
  struct ARI::ProcessPackageGraphEntry *v2; // rdi
  unsigned int v5; // ebp
  int v6; // r8d
  int v7; // r10d
  int v8; // r14d
  __int64 v9; // r15
  __int64 v10; // rcx
  int v11; // esi
  __int64 v13; // rdx
  unsigned int v14; // [rsp+28h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v16; // [rsp+90h] [rbp+8h] BYREF
  int v17; // [rsp+A0h] [rbp+18h] BYREF
  int v18; // [rsp+A8h] [rbp+20h] BYREF

  v2 = ARI::Globals::ppg;
  v18 = 0;
  v5 = 0;
  while ( 1 )
  {
    if ( !ReservedForLocalUse::DoesDynamicPackageGraphEntryFlagMatchFilter(
            (ReservedForLocalUse *)(unsigned int)**a1,
            (*((_DWORD *)v2 + 4) & 8) != 0) )
    {
      if ( v6 )
        *(_BYTE *)a1[7] = 1;
      goto LABEL_13;
    }
    if ( v6 )
    {
      v8 = 0;
      v9 = 0LL;
    }
    else
    {
      v8 = *a1[2];
      v9 = *(_QWORD *)a1[1];
    }
    v10 = *((_QWORD *)v2 + 13);
    v14 = *((_DWORD *)v2 + 6);
    v16 = 0;
    v17 = 0;
    v11 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(v10, v7, &v16, v9, v8, v14, &v17);
    if ( v11 < 0 )
      break;
    if ( a2 )
    {
      v11 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
              *((_QWORD *)v2 + 13),
              **a1,
              v16,
              *a1[3],
              v5,
              v9,
              v8,
              **(_DWORD **)a1[4],
              *(_QWORD *)a1[5],
              &v18);
      if ( v11 < 0 )
      {
        v13 = 368LL;
        goto LABEL_17;
      }
      v5 += v16;
    }
    else
    {
      *a1[6] += v17;
      *a1[3] += v16;
    }
LABEL_13:
    v2 = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)v2 + 1);
    if ( !v2 )
      return 0LL;
  }
  v13 = 364LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)v11);
  return (unsigned int)v11;
}
