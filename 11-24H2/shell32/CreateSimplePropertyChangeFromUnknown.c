/*
 * XREFs of CreateSimplePropertyChangeFromUnknown @ 0x1804B3AC0
 * Callers:
 *     ?GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DD4E0 (-GetValue@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041AA70 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18003B75C (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IUnknown_GetPropertyKey@@YAJPEAUIUnknown@@PEAU_tagpropertykey@@@Z @ 0x1804B1ACC (-IUnknown_GetPropertyKey@@YAJPEAUIUnknown@@PEAU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CreateSimplePropertyChangeFromUnknown(__int64 a1, struct IUnknown *a2, const IID *a3, void **a4)
{
  HRESULT PropertyKey; // ebx
  PROPVARIANT propvar; // [rsp+30h] [rbp-58h] BYREF
  PROPERTYKEY key; // [rsp+48h] [rbp-40h] BYREF

  memset(&key, 0, sizeof(key));
  PropertyKey = IUnknown_GetPropertyKey(a2, &key);
  if ( PropertyKey >= 0 )
  {
    memset(&propvar, 0, sizeof(propvar));
    PropertyKey = IUnknown_GetPropVariant(a2, &propvar);
    if ( PropertyKey >= 0 )
    {
      PropertyKey = PSCreateSimplePropertyChange(PKA_SET, &key, &propvar, a3, a4);
      PropVariantClear(&propvar);
    }
  }
  return (unsigned int)PropertyKey;
}
