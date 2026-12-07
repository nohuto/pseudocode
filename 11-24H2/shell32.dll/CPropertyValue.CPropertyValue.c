/*
 * XREFs of ??0CPropertyValue@@QEAA@XZ
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 *     ?CPropertyValue_CreateInstance@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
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
