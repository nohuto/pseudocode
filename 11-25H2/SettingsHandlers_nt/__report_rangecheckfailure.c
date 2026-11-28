/*
 * XREFs of __report_rangecheckfailure @ 0x18005DEC8
 * Callers:
 *     LoadStringResource @ 0x180041E54 (LoadStringResource.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x180068F60 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x1800691EC (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     GetStringFromReg @ 0x18029098C (GetStringFromReg.c)
 * Callees:
 *     __report_securityfailure @ 0x18005DEE4 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
