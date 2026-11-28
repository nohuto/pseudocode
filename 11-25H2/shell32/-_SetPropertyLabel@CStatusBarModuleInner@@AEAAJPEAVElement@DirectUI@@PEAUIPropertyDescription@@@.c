/*
 * XREFs of ?_SetPropertyLabel@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@PEAUIPropertyDescription@@@Z @ 0x1800F1B88
 * Callers:
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1800F17E8 (-_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVEleme.c)
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z @ 0x1800F1A84 (-_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDes.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800F1DD4 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStatusBarModuleInner::_SetPropertyLabel(
        CStatusBarModuleInner *this,
        struct DirectUI::Element *a2,
        struct IPropertyDescription *a3)
{
  HRESULT (__stdcall *GetDisplayName)(IPropertyDescription *, LPWSTR *); // rbx
  __int64 v6; // r9
  unsigned __int16 *v7; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rdi
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v11; // rsi
  unsigned int v12; // edi
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  DirectUI::Element *Descendent; // rax
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF
  int v21; // [rsp+30h] [rbp-18h] BYREF

  pv = 0LL;
  GetDisplayName = a3->lpVtbl->GetDisplayName;
  CoTaskMemFree(0LL);
  if ( ((int (__fastcall *)(struct IPropertyDescription *, LPVOID *))GetDisplayName)(a3, &pv) < 0 )
  {
    v18 = StrToID(L"PropertyLabel");
    Descendent = DirectUI::Element::FindDescendent(a2, v18);
    v12 = DirectUI::Element::SetVisible(Descendent, 0);
  }
  else
  {
    v21 = 0;
    if ( ((int (__fastcall *)(struct IPropertyDescription *, int *))a3->lpVtbl->GetViewFlags)(a3, &v21) >= 0
      && (v21 & 0x200) != 0 )
    {
      v14 = StrToID(L"PropertyLabel");
      v15 = DirectUI::Element::FindDescendent(a2, v14);
      v12 = DirectUI::Element::SetVisible(v15, 0);
      v16 = StrToID(L"PropertyValue");
      v17 = DirectUI::Element::FindDescendent(a2, v16);
      DirectUI::Element::SetAccDesc(v17, (const unsigned __int16 *)pv);
      DirectUI::Element::SetTooltip(v17, 1);
    }
    else
    {
      v7 = (unsigned __int16 *)ShellConstructMessageStringW(g_hinst, 16925LL, pv, v6);
      LocalFree(0LL);
      if ( v7
        && (v8 = StrToID(L"PropertyLabel"),
            v9 = DirectUI::Element::FindDescendent(a2, v8),
            String = DirectUI::Value::CreateString(v7, 0LL),
            (v11 = String) != 0LL) )
      {
        v12 = DirectUI::Element::SetValue(v9, DirectUI::Element::ContentProp, 1, String);
        DirectUI::Value::Release(v11);
      }
      else
      {
        v12 = -2147024882;
      }
      LocalFree(v7);
    }
  }
  CoTaskMemFree(pv);
  return v12;
}
