/*
 * XREFs of ??8ProxyOptions@Diagnostics@Microsoft@@QEBA_NAEBV012@@Z @ 0x18011D9B0
 * Callers:
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_KPEAUHttpTimeouts@23@@Z @ 0x18011D86C (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ProxyOptions::operator==(const wchar_t *a1, __int64 a2)
{
  char v2; // si
  const wchar_t *v4; // rdi
  const wchar_t *v5; // r8
  const wchar_t *v6; // r8
  const wchar_t *v7; // rcx
  const wchar_t *v8; // r8
  const wchar_t *v9; // rcx

  v2 = 0;
  v4 = a1;
  if ( *((_BYTE *)a1 + 104) == *(_BYTE *)(a2 + 104) )
  {
    v5 = (const wchar_t *)a2;
    if ( *(_QWORD *)(a2 + 24) > 7uLL )
      v5 = *(const wchar_t **)a2;
    if ( *((_QWORD *)a1 + 3) > 7uLL )
      a1 = *(const wchar_t **)a1;
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(a1, *((_QWORD *)v4 + 2), v5, *(_QWORD *)(a2 + 16))
      && *((_DWORD *)v4 + 8) == *(_DWORD *)(a2 + 32) )
    {
      v6 = (const wchar_t *)(a2 + 40);
      v7 = v4 + 20;
      if ( *(_QWORD *)(a2 + 64) > 7uLL )
        v6 = *(const wchar_t **)v6;
      if ( *((_QWORD *)v4 + 8) > 7uLL )
        v7 = *(const wchar_t **)v7;
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(v7, *((_QWORD *)v4 + 7), v6, *(_QWORD *)(a2 + 56)) )
      {
        v8 = (const wchar_t *)(a2 + 72);
        v9 = v4 + 36;
        if ( *(_QWORD *)(a2 + 96) > 7uLL )
          v8 = *(const wchar_t **)v8;
        if ( *((_QWORD *)v4 + 12) > 7uLL )
          v9 = *(const wchar_t **)v9;
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(v9, *((_QWORD *)v4 + 11), v8, *(_QWORD *)(a2 + 88)) )
          return 1;
      }
    }
  }
  return v2;
}
