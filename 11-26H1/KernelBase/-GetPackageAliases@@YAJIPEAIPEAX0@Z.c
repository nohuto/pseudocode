/*
 * XREFs of ?GetPackageAliases@@YAJIPEAIPEAX0@Z @ 0x18004A604
 * Callers:
 *     GetCurrentPackageInfo3 @ 0x1800C4AF0 (GetCurrentPackageInfo3.c)
 *     GetCurrentPackageInfo_PackageNameAliases @ 0x180154B00 (GetCurrentPackageInfo_PackageNameAliases.c)
 * Callees:
 *     ?EnumeratePackageAliases@@YAJ_NIIIPEAXAEAI2@Z @ 0x18004A35C (-EnumeratePackageAliases@@YAJ_NIIIPEAXAEAI2@Z.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18004A7F0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetPackageAliases(int a1, unsigned int *a2, _QWORD *a3, unsigned int *a4)
{
  struct ARI::ProcessPackageGraphEntry *v4; // r10
  unsigned int v5; // ebx
  unsigned int v9; // r11d
  int v10; // r12d
  int v11; // edi
  int v12; // r13d
  int v13; // eax
  const unsigned __int16 *FullName; // rax
  _WORD *v15; // r9
  __int64 v16; // rdx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r15
  char v19; // al
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v23; // rcx
  int v24; // [rsp+20h] [rbp-78h]
  int v25; // [rsp+20h] [rbp-78h]
  unsigned int v26; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v27[21]; // [rsp+44h] [rbp-54h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v4 = ARI::Globals::ppg;
  v27[0] = 0;
  v5 = 0;
  v26 = 0;
  v9 = 0;
  if ( !ARI::Globals::ppg )
    goto LABEL_20;
  v10 = a1 & 0x100000;
  v11 = a1 & 0x180000;
  v12 = a1 & 0x80000;
  do
  {
    v13 = *((_DWORD *)v4 + 4) & 8;
    if ( v12 && !v13 || v10 && v13 || !v11 || v11 == 1572864 )
    {
      if ( *((_QWORD *)v4 + 24) )
      {
        FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(*((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY **)v4
                                                                                 + 12));
        v16 = -1LL;
        do
          ++v16;
        while ( FullName[v16] );
        v17 = 0LL;
        v18 = *((unsigned int *)v4 + 46);
        if ( (_DWORD)v18 )
        {
          do
          {
            if ( !*v15 )
              wil::details::in1diag3::FailFast_Hr(
                retaddr,
                (void *)0xF7,
                (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                (const char *)0x8000FFFFLL,
                v24);
            v23 = -1LL;
            do
              ++v23;
            while ( v15[v23] );
            v26 = ++v5;
            ++v17;
            v9 += 2 * (v23 + v16 + 2) + 16;
            v15 += v23 + 1;
            v27[0] = v9;
          }
          while ( v17 < v18 );
        }
      }
    }
    v4 = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)v4 + 1);
  }
  while ( v4 );
  v19 = 1;
  if ( *a2 >= v9 )
LABEL_20:
    v19 = 0;
  *a2 = v9;
  if ( a4 )
    *a4 = v5;
  if ( v19 )
    return 2147942522LL;
  v20 = EnumeratePackageAliases(1, a1, v5, *a2, a3, v27, &v26);
  v21 = v20;
  if ( v20 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12F,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)v20,
    v25);
  return v21;
}
