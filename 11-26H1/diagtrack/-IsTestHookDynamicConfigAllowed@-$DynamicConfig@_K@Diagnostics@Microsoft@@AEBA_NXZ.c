/*
 * XREFs of ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180111EF0
 * Callers:
 *     ?UpdateRegistryValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18025ED1C (-UpdateRegistryValue@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180025A94 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::IsTestHookDynamicConfigAllowed(_QWORD *a1)
{
  _QWORD *v1; // rax
  unsigned __int64 v2; // rbx
  __int64 v3; // r8

  v1 = a1 + 13;
  if ( a1[16] > 7uLL )
    v1 = (_QWORD *)a1[13];
  v2 = a1[15];
  v3 = 33LL;
  if ( v2 <= 0x21 )
    v3 = a1[15];
  if ( (unsigned int)_o__wcsnicmp(v1, L"%DiagtrackRegistryRoot%\\TestHooks", v3)
    || (_DWORD)v2 != 33
    || !Microsoft::Diagnostics::Utils::Os::IsProcessPpl() )
  {
    return 1;
  }
  if ( (unsigned int)dword_1804793B8 > 3
    && (qword_1804793C8 & 0x20000) != 0
    && (qword_1804793D0 & 0x20000) == qword_1804793D0 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      &dword_1804793B8,
      &unk_18040C6CC);
  }
  return 0;
}
