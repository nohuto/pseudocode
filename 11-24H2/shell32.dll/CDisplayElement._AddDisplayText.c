/*
 * XREFs of ?_AddDisplayText@CDisplayElement@@IEAAJPEAUIPropertyDescription@@@Z
 * Callers:
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 *     ?GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDisplayElement::_AddDisplayText(CDisplayElement *this, struct IPropertyDescription *a2)
{
  CPropertyControlBase *v3; // rcx
  __int64 (__fastcall *v5)(CPropertyControlBase *, unsigned __int16 **); // rax
  int DisplayText; // eax
  int PropVariant; // edi
  struct IPropertyDescriptionVtbl *lpVtbl; // rax
  unsigned __int16 *v9; // rdx
  HINSTANCE v10; // r9
  unsigned __int16 *v11; // r8
  struct IUnknown *v13; // rcx
  unsigned __int16 *v14; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  v3 = (CPropertyControlBase *)*((_QWORD *)this + 28);
  v14 = 0LL;
  if ( v3 )
  {
    v5 = *(__int64 (__fastcall **)(CPropertyControlBase *, unsigned __int16 **))(*(_QWORD *)v3 + 152LL);
    if ( v5 == CPropertyControlBase::GetDisplayText )
    {
      DisplayText = CPropertyControlBase::GetDisplayText(v3, &v14);
    }
    else
    {
      DisplayText = v5(v3, &v14);
    }
    PropVariant = DisplayText;
  }
  else
  {
    v13 = (struct IUnknown *)*((_QWORD *)this + 26);
    memset(&pvar, 0, sizeof(pvar));
    PropVariant = IUnknown_GetPropVariant(v13, &pvar);
    if ( PropVariant >= 0 )
    {
      PropVariant = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, unsigned __int16 **))a2->lpVtbl->FormatForDisplay)(
                      a2,
                      &pvar,
                      *((_DWORD *)this + 54) != 0 ? 4096 : 2048,
                      &v14);
      PropVariantClear(&pvar);
    }
  }
  lpVtbl = a2->lpVtbl;
  pv = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyDescription *, LPVOID *))lpVtbl->GetDisplayName)(a2, &pv) >= 0 )
  {
    DirectUI::Element::SetAccName((__int64)this, (__int64)pv);
    CoTaskMemFree(pv);
  }
  v9 = (unsigned __int16 *)&pszStart;
  if ( v14 )
  {
    v9 = v14;
  }
  DirectUI::Element::SetAccValue((__int64)this, (__int64)v9);
  v11 = v14;
  if ( !v14 || !*v14 )
  {
    v11 = L" ";
  }
  DUI_SetElementStringProperty(this, DirectUI::Element::ContentProp, v11, v10);
  CoTaskMemFree(v14);
  return (unsigned int)PropVariant;
}
