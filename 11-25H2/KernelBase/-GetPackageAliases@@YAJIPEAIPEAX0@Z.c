/*
 * XREFs of ?GetPackageAliases@@YAJIPEAIPEAX0@Z @ 0x18002A118
 * Callers:
 *     GetCurrentPackageInfo3 @ 0x1800C2AF0 (GetCurrentPackageInfo3.c)
 *     GetCurrentPackageInfo_PackageNameAliases @ 0x18014C240 (GetCurrentPackageInfo_PackageNameAliases.c)
 * Callees:
 *     ?EnumeratePackageAliases@@YAJ_NIIIPEAXAEAI2@Z @ 0x180029E88 (-EnumeratePackageAliases@@YAJ_NIIIPEAXAEAI2@Z.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002A2E0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012363C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetPackageAliases(int a1, unsigned int *a2, _QWORD *a3, unsigned int *a4)
{
  ARI::ProcessPackageGraphEntry *v4; // r10
  unsigned int v5; // ebx
  unsigned int v10; // r11d
  int v11; // ebp
  int v12; // eax
  const unsigned __int16 *FullName; // rax
  _WORD *v14; // r9
  __int64 v15; // rdx
  int v16; // edx
  unsigned __int64 v17; // r8
  bool v18; // cf
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  int v25; // [rsp+20h] [rbp-48h]
  int v26; // [rsp+20h] [rbp-48h]
  unsigned int v27; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v28[3]; // [rsp+44h] [rbp-24h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = ARI::Globals::ppg;
  v28[0] = 0;
  v5 = 0;
  v27 = 0;
  v10 = 0;
  if ( ARI::Globals::ppg )
  {
    v11 = a1 & 0x80000;
    do
    {
      v12 = *((_DWORD *)v4 + 4) & 8;
      if ( v11 && !v12 || (a1 & 0x100000) != 0 && v12 || (a1 & 0x180000) == 0 || (a1 & 0x180000) == 0x180000 )
      {
        if ( *((_QWORD *)v4 + 24) )
        {
          FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(*((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY **)v4
                                                                                   + 12));
          v15 = -1LL;
          do
            ++v15;
          while ( FullName[v15] );
          v16 = v15 + 1;
          v17 = 0LL;
          if ( *((_DWORD *)v4 + 46) )
          {
            do
            {
              if ( !*v14 )
                wil::details::in1diag3::FailFast_Hr(
                  retaddr,
                  (void *)0xF7,
                  (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                  (const char *)0x8000FFFFLL,
                  v25);
              v22 = -1LL;
              do
                ++v22;
              while ( v14[v22] );
              v23 = v22 + 1;
              ++v5;
              ++v17;
              v27 = v5;
              v24 = *((unsigned int *)v4 + 46);
              v10 += 2 * (v23 + v16) + 16;
              v14 += v23;
              v28[0] = v10;
            }
            while ( v17 < v24 );
          }
        }
      }
      v4 = (ARI::ProcessPackageGraphEntry *)*((_QWORD *)v4 + 1);
    }
    while ( v4 );
  }
  v18 = *a2 < v10;
  *a2 = v10;
  if ( a4 )
    *a4 = v5;
  if ( v18 )
    return 2147942522LL;
  v19 = EnumeratePackageAliases(1, a1, v5, *a2, a3, v28, &v27);
  v20 = v19;
  if ( v19 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12F,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)v19,
    v26);
  return v20;
}
