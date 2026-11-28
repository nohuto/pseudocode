/*
 * XREFs of ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x18003ACEC
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x180011C90 (_dynamic_initializer_for___Module__.c)
 *     ATL::_dynamic_initializer_for___AtlWinModule__ @ 0x180011DF0 (ATL--_dynamic_initializer_for___AtlWinModule__.c)
 *     ATL::_dynamic_initializer_for___AtlBaseModule__ @ 0x1800121D0 (ATL--_dynamic_initializer_for___AtlBaseModule__.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x180068F60 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x1800691EC (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComCriticalSection::Init(_RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return 0LL;
}
