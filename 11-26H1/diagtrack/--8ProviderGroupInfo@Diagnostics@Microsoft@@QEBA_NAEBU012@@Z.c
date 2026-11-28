/*
 * XREFs of ??8ProviderGroupInfo@Diagnostics@Microsoft@@QEBA_NAEBU012@@Z @ 0x1800D8534
 * Callers:
 *     ?DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009ADAC (-DeserializeProviderGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonCon.c)
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@123@@Z @ 0x1800D7CD0 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAX$$QEAUParseSettingsState@.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ProviderGroupInfo::operator==(const wchar_t *a1, const wchar_t *a2)
{
  __int64 v4; // rax
  char v5; // bl
  const wchar_t *v6; // r8
  const wchar_t *v7; // rcx
  __int64 v8; // r9
  size_t v9; // rdx
  const wchar_t *v10; // r8
  const wchar_t *v11; // rcx
  const wchar_t *v12; // r8
  const wchar_t *v13; // rcx

  v4 = *(_QWORD *)a1 - *(_QWORD *)a2;
  if ( *(_QWORD *)a1 == *(_QWORD *)a2 )
    v4 = *((_QWORD *)a1 + 1) - *((_QWORD *)a2 + 1);
  v5 = 0;
  if ( !v4 )
  {
    v6 = a2 + 8;
    v7 = a1 + 8;
    v8 = *((_QWORD *)a2 + 4);
    if ( *((_QWORD *)a2 + 5) > 7uLL )
      v6 = *(const wchar_t **)v6;
    v9 = *((_QWORD *)v7 + 2);
    if ( *((_QWORD *)v7 + 3) > 7uLL )
      v7 = *(const wchar_t **)v7;
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v7, v9, v6, v8) )
    {
      v10 = a2 + 24;
      v11 = a1 + 24;
      if ( *((_QWORD *)a2 + 9) > 7uLL )
        v10 = *(const wchar_t **)v10;
      if ( *((_QWORD *)a1 + 9) > 7uLL )
        v11 = *(const wchar_t **)v11;
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(v11, *((_QWORD *)a1 + 8), v10, *((_QWORD *)a2 + 8)) )
      {
        v12 = a2 + 40;
        v13 = a1 + 40;
        if ( *((_QWORD *)a2 + 13) > 7uLL )
          v12 = *(const wchar_t **)v12;
        if ( *((_QWORD *)a1 + 13) > 7uLL )
          v13 = *(const wchar_t **)v13;
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(v13, *((_QWORD *)a1 + 12), v12, *((_QWORD *)a2 + 12)) )
          return 1;
      }
    }
  }
  return v5;
}
