/*
 * XREFs of ??8ETWTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x1800BBD00
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ETWTriggerDef::operator==(__int64 a1, __int64 a2)
{
  char v2; // r8
  __int64 v4; // r8
  bool v5; // cc
  __int64 v6; // r9
  __int64 *v7; // rdx
  __int64 v8; // rcx

  if ( *(_BYTE *)(a1 + 48) != *(_BYTE *)(a2 + 48) )
    return 0;
  v2 = *(_BYTE *)(a1 + 89);
  if ( v2 != *(_BYTE *)(a2 + 89)
    || *(_DWORD *)(a2 + 56) != *(_DWORD *)(a1 + 56)
    || *(_DWORD *)(a2 + 60) != *(_DWORD *)(a1 + 60)
    || *(_DWORD *)(a2 + 64) != *(_DWORD *)(a1 + 64)
    || *(_DWORD *)(a2 + 68) != *(_DWORD *)(a1 + 68) )
  {
    return 0;
  }
  if ( v2 )
  {
    if ( v2 != 1 )
      return 0;
    v4 = a2 + 16;
    if ( *(_QWORD *)(a2 + 40) > 7uLL )
      v4 = *(_QWORD *)(a2 + 16);
    v5 = *(_QWORD *)(a1 + 40) <= 7uLL;
    v6 = *(_QWORD *)(a2 + 32);
    v7 = (__int64 *)(a1 + 16);
    v8 = a1 + 16;
    if ( !v5 )
      v8 = *v7;
    if ( !(unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v8, v7[2], v4, v6) )
      return 0;
  }
  else if ( *(_DWORD *)(a2 + 72) != *(_DWORD *)(a1 + 72) || *(_DWORD *)(a2 + 76) != *(_DWORD *)(a1 + 76) )
  {
    return 0;
  }
  return 1;
}
