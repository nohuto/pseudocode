/*
 * XREFs of ?_Better_match@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NXZ @ 0x180100458
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18009F370 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Matcher<wchar_t const *,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>::_Better_match(
        __int64 a1)
{
  unsigned int i; // r9d
  unsigned __int64 v3; // rdx
  int v4; // r11d
  __int64 v5; // rax
  __int64 v6; // r11
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  bool v14; // sf
  bool v15; // of
  __int64 v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx

  for ( i = 0; i < *(_DWORD *)(a1 + 196); ++i )
  {
    v3 = (unsigned __int64)i >> 5;
    v4 = 1 << (i & 0x1F);
    if ( (v4 & *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * v3)) != 0 && (v4 & *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v3)) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 40);
      v6 = *(_QWORD *)(a1 + 104);
      v7 = *(_QWORD *)(v5 + 16LL * i);
      v8 = *(_QWORD *)(v6 + 16LL * i);
      if ( v8 != v7 )
      {
        v11 = *(_QWORD *)(a1 + 152);
        v12 = (v7 - v11) & 0xFFFFFFFFFFFFFFFEuLL;
        v13 = (v8 - v11) & 0xFFFFFFFFFFFFFFFEuLL;
        v15 = __OFSUB__(v13, v12);
        v14 = (__int64)(v13 - v12) < 0;
        return v14 ^ v15;
      }
      v9 = *(_QWORD *)(v6 + 16LL * i + 8);
      v10 = *(_QWORD *)(v5 + 16LL * i + 8);
      if ( v9 != v10 )
      {
        v17 = *(_QWORD *)(a1 + 152);
        v18 = (v9 - v17) & 0xFFFFFFFFFFFFFFFEuLL;
        v19 = (v10 - v17) & 0xFFFFFFFFFFFFFFFEuLL;
        v15 = __OFSUB__(v18, v19);
        v14 = (__int64)(v18 - v19) < 0;
        return v14 ^ v15;
      }
    }
  }
  return 0;
}
