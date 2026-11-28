/*
 * XREFs of _lambda_f830115b137f198007f866aa86b5a3f5_::operator() @ 0x1801474B4
 * Callers:
 *     GetCurrentPackageInfo3 @ 0x1800C2AF0 (GetCurrentPackageInfo3.c)
 * Callees:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@IPEAEAEAI@Z @ 0x18007E720 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIIPEBU_PACKAGE_MUTA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABLE_PATHS@23@W4PackagePathType@@I0@Z @ 0x18008E980 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIAEAIPEBU_PACKAGE_MUTABL.c)
 *     ?DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z @ 0x1800B5FB0 (-DoesDynamicPackageGraphEntryFlagMatchFilter@ReservedForLocalUse@@YA_NI_N@Z.c)
 */

__int64 __fastcall lambda_f830115b137f198007f866aa86b5a3f5_::operator()(int **a1, char a2)
{
  ARI::ProcessPackageGraphEntry *v3; // rdi
  unsigned int v4; // ebp
  int v6; // r8d
  int v7; // r10d
  __int64 v8; // r14
  int v9; // r15d
  unsigned int v10; // eax
  int v11; // esi
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v15; // [rsp+90h] [rbp+8h] BYREF
  int v16; // [rsp+A0h] [rbp+18h] BYREF
  int v17; // [rsp+A8h] [rbp+20h] BYREF

  v17 = 0;
  v3 = ARI::Globals::ppg;
  v4 = 0;
  while ( 1 )
  {
    if ( !ReservedForLocalUse::DoesDynamicPackageGraphEntryFlagMatchFilter(
            (ReservedForLocalUse *)(unsigned int)**a1,
            (*((_DWORD *)v3 + 4) & 8) != 0) )
    {
      if ( v6 )
        *(_BYTE *)a1[7] = 1;
      goto LABEL_13;
    }
    if ( v6 )
    {
      v8 = 0LL;
      v9 = 0;
    }
    else
    {
      v8 = *(_QWORD *)a1[1];
      v9 = *a1[2];
    }
    v10 = *((_DWORD *)v3 + 6);
    v15 = 0;
    v16 = 0;
    v11 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(
            *((_QWORD *)v3 + 13),
            v7,
            &v15,
            v8,
            v9,
            v10,
            &v16);
    if ( v11 < 0 )
      break;
    if ( a2 )
    {
      v11 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
              *((_QWORD *)v3 + 13),
              **a1,
              v15,
              *a1[3],
              v4,
              v8,
              v9,
              **(_DWORD **)a1[4],
              *(_QWORD *)a1[5],
              &v17);
      if ( v11 < 0 )
      {
        v13 = 368LL;
        goto LABEL_17;
      }
      v4 += v15;
    }
    else
    {
      *a1[6] += v16;
      *a1[3] += v15;
    }
LABEL_13:
    v3 = (ARI::ProcessPackageGraphEntry *)*((_QWORD *)v3 + 1);
    if ( !v3 )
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
