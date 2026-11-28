/*
 * XREFs of ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180017148
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x180004420 (_dynamic_initializer_for___Module__.c)
 *     ATL::_dynamic_initializer_for___AtlWinModule__ @ 0x180004760 (ATL--_dynamic_initializer_for___AtlWinModule__.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x18001BAB0 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x18001BD3C (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x18001DCE4 (--0CAtlBaseModule@ATL@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComCriticalSection::Init(_RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return 0LL;
}
