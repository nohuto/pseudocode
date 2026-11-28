/*
 * XREFs of ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801533F8
 * Callers:
 *     ?UpdateRegistryValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180215AF0 (-UpdateRegistryValue@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180215CC0 (-UpdateRegistryValue@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180022280 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<double>::IsTestHookDynamicConfigAllowed(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  unsigned __int64 v3; // rbx
  __int64 v4; // r8

  v1 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 56);
  v3 = *(_QWORD *)(v2 + 16);
  v4 = 33LL;
  if ( v3 <= 0x21 )
    v4 = *(_QWORD *)(v2 + 16);
  if ( (unsigned int)_o__wcsnicmp(v1, L"%DiagtrackRegistryRoot%\\TestHooks", v4)
    || (_DWORD)v3 != _mm_srli_si128(*(__m128i *)&off_180387108, 8).m128i_u32[0]
    || !Microsoft::Diagnostics::Utils::Os::IsProcessPpl() )
  {
    return 1;
  }
  if ( (unsigned int)dword_180466348 > 3
    && (qword_180466358 & 0x20000) != 0
    && (qword_180466360 & 0x20000) == qword_180466360 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_180466348,
      byte_1803FD45A);
  }
  return 0;
}
