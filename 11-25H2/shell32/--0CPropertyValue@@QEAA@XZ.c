/*
 * XREFs of ??0CPropertyValue@@QEAA@XZ @ 0x1800F2E50
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1800F148C (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 *     ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F2AC0 (-v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2D88 (-CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CPropertyValue *__fastcall CPropertyValue::CPropertyValue(CPropertyValue *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CPropertyValue::`vftable';
  *((_OWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((PROPERTYKEY *)this + 2) = PKEY_Null;
  return this;
}
