/*
 * XREFs of ?EnumeratePackageAliases@@YAJ_NIIIPEAXAEAI2@Z @ 0x18004A35C
 * Callers:
 *     ?GetPackageAliases@@YAJIPEAIPEAX0@Z @ 0x18004A604 (-GetPackageAliases@@YAJIPEAIPEAX0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18004A7F0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall EnumeratePackageAliases(
        char a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  unsigned int *v7; // r15
  unsigned int *v8; // r13
  struct ARI::ProcessPackageGraphEntry *v10; // r10
  unsigned __int16 *v11; // rbp
  int v12; // edx
  int v13; // ecx
  int v14; // r12d
  int v15; // eax
  unsigned __int16 *v16; // rdi
  const unsigned __int16 *FullName; // rax
  unsigned __int16 *v18; // r11
  unsigned __int16 *v19; // r8
  __int64 v20; // rsi
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdx
  __int64 v24; // rbx
  unsigned __int16 *v25; // r15
  int v26; // eax
  __int64 v27; // r11
  int v28; // eax
  unsigned int v29; // [rsp+20h] [rbp-68h]
  int v30; // [rsp+24h] [rbp-64h]
  int v31; // [rsp+28h] [rbp-60h]
  unsigned __int64 v32; // [rsp+30h] [rbp-58h]
  unsigned __int16 *v33; // [rsp+38h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v7 = a6;
  v8 = a7;
  v10 = ARI::Globals::ppg;
  *a6 = 0;
  *a7 = 0;
  if ( v10 )
  {
    v29 = 0;
    if ( a5 )
      v11 = (unsigned __int16 *)((char *)a5 + a4);
    else
      v11 = 0LL;
    v12 = a2 & 0x100000;
    v13 = a2 & 0x180000;
    v31 = v12;
    v30 = a2 & 0x180000;
    v14 = a2 & 0x80000;
    do
    {
      v15 = *((_DWORD *)v10 + 4) & 8;
      if ( v14 && !v15 || v12 && v15 || !v13 || v13 == 1572864 )
      {
        v16 = (unsigned __int16 *)*((_QWORD *)v10 + 24);
        if ( v16 )
        {
          FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(*((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY **)v10
                                                                                   + 12));
          v19 = (unsigned __int16 *)FullName;
          v33 = (unsigned __int16 *)FullName;
          v20 = -1LL;
          do
            ++v20;
          while ( FullName[v20] );
          if ( *((_DWORD *)v10 + 46) )
          {
            v22 = v20 + 1;
            v32 = 0LL;
            v23 = 0LL;
            do
            {
              if ( !*v16 )
                wil::details::in1diag3::FailFast_Hr(
                  retaddr,
                  (void *)0xF7,
                  (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                  (const char *)0x8000FFFFLL,
                  v29);
              v24 = -1LL;
              do
                ++v24;
              while ( v16[v24] );
              if ( a1 )
              {
                v25 = &v18[v20 + 1];
                if ( v25 > v11 )
                  wil::details::in1diag3::FailFast_Hr(
                    retaddr,
                    (void *)0x100,
                    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                    (const char *)0x8000FFFFLL,
                    v29);
                a5[2 * v29] = v18;
                v26 = StringCchCopyW(v18, v22, v19);
                if ( v26 < 0 )
                  wil::details::in1diag3::FailFast_Hr(
                    retaddr,
                    (void *)0x102,
                    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                    (const char *)(unsigned int)v26,
                    v29);
                if ( v27 + 2 * (v20 + v24) + 4 > (unsigned __int64)v11 )
                  wil::details::in1diag3::FailFast_Hr(
                    retaddr,
                    (void *)0x105,
                    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                    (const char *)0x8000FFFFLL,
                    v29);
                a5[2 * v29 + 1] = v25;
                v28 = StringCchCopyW(v25, v24 + 1, v16);
                if ( v28 < 0 )
                  wil::details::in1diag3::FailFast_Hr(
                    retaddr,
                    (void *)0x107,
                    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                    (const char *)(unsigned int)v28,
                    v29);
                ++v29;
                v23 = v32;
                v7 = a6;
                v8 = a7;
                v19 = v33;
              }
              else
              {
                *v7 += 2 * (v24 + v22) + 18;
                ++*v8;
              }
              ++v23;
              v16 += v24 + 1;
              v32 = v23;
              v22 = v20 + 1;
            }
            while ( v23 < *((unsigned int *)v10 + 46) );
          }
          v12 = v31;
          v13 = v30;
        }
      }
      v10 = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)v10 + 1);
    }
    while ( v10 );
  }
  return 0LL;
}
