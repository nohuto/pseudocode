/*
 * XREFs of ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801FA740
 * Callers:
 *     ?UpdateRegistryValue@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801FA6BC (-UpdateRegistryValue@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 * Callees:
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180025A94 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::IsTestHookDynamicConfigAllowed(_QWORD *a1)
{
  _QWORD *v1; // rax
  unsigned __int64 v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rcx

  v1 = a1 + 16;
  if ( a1[19] > 7uLL )
    v1 = (_QWORD *)a1[16];
  v2 = a1[18];
  v3 = 33LL;
  if ( v2 <= 0x21 )
    v3 = a1[18];
  if ( (unsigned int)_o__wcsnicmp(v1, L"%DiagtrackRegistryRoot%\\TestHooks", v3)
    || (_DWORD)v2 != 33
    || !Microsoft::Diagnostics::Utils::Os::IsProcessPpl() )
  {
    return 1;
  }
  if ( (unsigned int)dword_1804793B8 > 3 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 0x20000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v4,
        byte_18040C774);
  }
  return 0;
}
