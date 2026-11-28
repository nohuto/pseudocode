/*
 * XREFs of ?_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x180075E90
 * Callers:
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x180075B3C (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 * Callees:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180075F80 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGetPropertiesWorkItem::_CacheProperty(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescription *a3)
{
  int v5; // ebx
  HRESULT (__stdcall *GetValue)(IPropertyStore *, const PROPERTYKEY *const, PROPVARIANT *); // rax
  int Value; // eax
  GUID rguid1; // [rsp+30h] [rbp-40h] BYREF
  int v10; // [rsp+40h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  rguid1 = 0LL;
  v10 = 0;
  v5 = ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *))a3->lpVtbl->GetPropertyKey)(a3, &rguid1);
  if ( v5 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    GetValue = a2->lpVtbl->GetValue;
    if ( (char *)GetValue == (char *)CStatusBarPropertyStore::GetValue )
      Value = CStatusBarPropertyStore::GetValue((CStatusBarPropertyStore *)a2, &rguid1, &pvar);
    else
      Value = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, PROPVARIANT *))GetValue)(a2, &rguid1, &pvar);
    v5 = Value;
    if ( Value >= 0 )
    {
      if ( pvar.vt <= 1u )
        v5 = -2147467259;
      else
        v5 = (*(__int64 (__fastcall **)(_QWORD, GUID *, PROPVARIANT *, __int64))(**((_QWORD **)this + 17) + 88LL))(
               *((_QWORD *)this + 17),
               &rguid1,
               &pvar,
               3LL);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v5;
}
