/*
 * XREFs of ?ocscpy_s@@YA_NPEAG_KPEBG@Z @ 0x18001C914
 * Callers:
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x18001BAB0 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x18001BD3C (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 * Callees:
 *     ?ocslen@@YAHPEBG@Z @ 0x18001C94C (-ocslen@@YAHPEBG@Z.c)
 *     memcpy_s_0 @ 0x18001D738 (memcpy_s_0.c)
 */

bool __fastcall ocscpy_s(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  int v3; // eax
  const void *v4; // r8
  void *const v5; // r10

  v3 = ocslen(a3);
  return memcpy_s_0(v5, 0x414uLL, v4, 2LL * (v3 + 1)) == 0;
}
