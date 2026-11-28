/*
 * XREFs of ??8ProxyOptions@Diagnostics@Microsoft@@QEBA_NAEBV012@@Z @ 0x1800DB670
 * Callers:
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_KPEAUHttpTimeouts@23@@Z @ 0x1800DB524 (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

char __fastcall Microsoft::Diagnostics::ProxyOptions::operator==(__int64 a1, __int64 a2)
{
  char v2; // r10
  __int64 v4; // rax
  __int64 v5; // rdx
  _WORD *v6; // r8
  __int64 v7; // r11
  __int64 v8; // rax
  __int64 v9; // r11
  _WORD *v10; // r8
  __int64 v11; // r11
  __int64 v12; // rax
  __int64 v13; // r11
  _WORD *v14; // r8

  v2 = 0;
  if ( *(_BYTE *)(a1 + 104) == *(_BYTE *)(a2 + 104) )
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
    v4 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v4, *(_QWORD *)(a1 + 16), v6, *(_QWORD *)(v5 + 16)) )
    {
      if ( *(_DWORD *)(a1 + 32) == *(_DWORD *)(v7 + 32) )
      {
        std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v7 + 40);
        v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 40);
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(v8, *(_QWORD *)(a1 + 56), v10, *(_QWORD *)(v9 + 56)) )
        {
          std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v11 + 72);
          v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 72);
          if ( std::_Traits_equal<std::char_traits<wchar_t>>(v12, *(_QWORD *)(a1 + 88), v14, *(_QWORD *)(v13 + 88)) )
            return 1;
        }
      }
    }
  }
  return v2;
}
