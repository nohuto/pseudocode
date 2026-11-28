/*
 * XREFs of ?EnumeratePackageAliases@@YAJ_NIIIPEAXAEAI2@Z @ 0x180029E88
 * Callers:
 *     ?GetPackageAliases@@YAJIPEAIPEAX0@Z @ 0x18002A118 (-GetPackageAliases@@YAJIPEAIPEAX0@Z.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002A2E0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012363C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  unsigned int *v7; // r14
  unsigned int *v8; // r15
  char v9; // r13
  ARI::ProcessPackageGraphEntry *v10; // r10
  unsigned __int16 *v11; // rbp
  int v12; // ecx
  int v13; // eax
  const unsigned __int16 *v14; // rsi
  const unsigned __int16 *FullName; // rax
  unsigned __int16 *v16; // r11
  __int64 v17; // rdi
  unsigned __int64 v18; // rdi
  unsigned __int64 i; // rdx
  __int64 v21; // rbx
  unsigned __int64 v22; // rbx
  __int64 v23; // r15
  unsigned __int16 *v24; // r14
  int v25; // eax
  int v26; // eax
  unsigned int v27; // [rsp+20h] [rbp-58h]
  int v28; // [rsp+24h] [rbp-54h]
  unsigned __int64 v29; // [rsp+28h] [rbp-50h]
  const unsigned __int16 *v30; // [rsp+30h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v33; // [rsp+88h] [rbp+10h]

  v33 = a2;
  v7 = a6;
  v8 = a7;
  v9 = a1;
  v10 = ARI::Globals::ppg;
  *a6 = 0;
  *a7 = 0;
  if ( v10 )
  {
    v27 = 0;
    if ( a5 )
      v11 = (unsigned __int16 *)((char *)a5 + a4);
    else
      v11 = 0LL;
    v12 = a2 & 0x80000;
    v28 = a2 & 0x80000;
    do
    {
      v13 = *((_DWORD *)v10 + 4) & 8;
      if ( v12 && !v13 || (a2 & 0x100000) != 0 && v13 || (a2 & 0x180000) == 0 || (a2 & 0x180000) == 0x180000 )
      {
        v14 = (const unsigned __int16 *)*((_QWORD *)v10 + 24);
        if ( v14 )
        {
          FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(*((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY **)v10
                                                                                   + 12));
          v30 = FullName;
          v17 = -1LL;
          do
            ++v17;
          while ( FullName[v17] );
          v18 = v17 + 1;
          v29 = 0LL;
          for ( i = 0LL; i < *((unsigned int *)v10 + 46); FullName = v30 )
          {
            if ( !*v14 )
              wil::details::in1diag3::FailFast_Hr(
                retaddr,
                (void *)0xF7,
                (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                (const char *)0x8000FFFFLL,
                v27);
            v21 = -1LL;
            do
              ++v21;
            while ( v14[v21] );
            v22 = v21 + 1;
            if ( v9 )
            {
              v24 = &v16[v18];
              if ( v24 > v11 )
                wil::details::in1diag3::FailFast_Hr(
                  retaddr,
                  (void *)0x100,
                  (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                  (const char *)0x8000FFFFLL,
                  v27);
              a5[2 * v27] = v16;
              v25 = StringCchCopyW(v16, v18, FullName);
              if ( v25 < 0 )
                wil::details::in1diag3::FailFast_Hr(
                  retaddr,
                  (void *)0x102,
                  (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                  (const char *)(unsigned int)v25,
                  v27);
              v23 = 2 * v22;
              if ( &v24[v22] > v11 )
                wil::details::in1diag3::FailFast_Hr(
                  retaddr,
                  (void *)0x105,
                  (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                  (const char *)0x8000FFFFLL,
                  v27);
              a5[2 * v27 + 1] = v24;
              v26 = StringCchCopyW(v24, v22, v14);
              if ( v26 < 0 )
                wil::details::in1diag3::FailFast_Hr(
                  retaddr,
                  (void *)0x107,
                  (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                  (const char *)(unsigned int)v26,
                  v27);
              ++v27;
              i = v29;
              v7 = a6;
              v9 = a1;
            }
            else
            {
              ++*v8;
              *v7 += 2 * (v22 + v18) + 16;
              v23 = 2 * v22;
            }
            v14 = (const unsigned __int16 *)((char *)v14 + v23);
            v8 = a7;
            v29 = ++i;
          }
          a2 = v33;
          v12 = v28;
        }
      }
      v10 = (ARI::ProcessPackageGraphEntry *)*((_QWORD *)v10 + 1);
    }
    while ( v10 );
  }
  return 0LL;
}
