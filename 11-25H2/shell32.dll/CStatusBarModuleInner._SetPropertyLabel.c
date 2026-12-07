/*
 * XREFs of ?_SetPropertyLabel@CStatusBarModuleInner@@AEAAJPEAVElement@DirectUI@@PEAUIPropertyDescription@@@Z
 * Callers:
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShellConstructMessageStringW
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStatusBarModuleInner::_SetPropertyLabel(
        CStatusBarModuleInner *this,
        struct DirectUI::Element *a2,
        struct IPropertyDescription *a3)
{
  HRESULT (__stdcall *GetDisplayName)(IPropertyDescription *, LPWSTR *); // rbx
  void *v6; // rbx
  unsigned __int16 v7; // ax
  __int64 v8; // rdi
  __int64 String; // rax
  __int64 v10; // rsi
  unsigned int v11; // edi
  unsigned __int16 v13; // ax
  __int64 v14; // rax
  unsigned __int16 v15; // ax
  __int64 v16; // rbx
  __int64 v17; // rdx
  unsigned __int16 v18; // ax
  __int64 Descendent; // rax
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF
  int v21; // [rsp+30h] [rbp-18h] BYREF

  pv = 0LL;
  GetDisplayName = a3->lpVtbl->GetDisplayName;
  CoTaskMemFree(0LL);
  if ( ((int (__fastcall *)(struct IPropertyDescription *, LPVOID *))GetDisplayName)(a3, &pv) < 0 )
  {
    v18 = StrToID((__int64)L"PropertyLabel");
    Descendent = DirectUI::Element::FindDescendent((__int64)a2, v18);
    v11 = DirectUI::Element::SetVisible(Descendent, 0LL);
  }
  else
  {
    v21 = 0;
    if ( ((int (__fastcall *)(struct IPropertyDescription *, int *))a3->lpVtbl->GetViewFlags)(a3, &v21) >= 0
      && (v21 & 0x200) != 0 )
    {
      v13 = StrToID((__int64)L"PropertyLabel");
      v14 = DirectUI::Element::FindDescendent((__int64)a2, v13);
      v11 = DirectUI::Element::SetVisible(v14, 0LL);
      v15 = StrToID((__int64)L"PropertyValue");
      v16 = DirectUI::Element::FindDescendent((__int64)a2, v15);
      DirectUI::Element::SetAccDesc(v16, (__int64)pv);
      LOBYTE(v17) = 1;
      DirectUI::Element::SetTooltip(v16, v17);
    }
    else
    {
      v6 = (void *)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x421D, pv);
      LocalFree(0LL);
      if ( v6
        && (v7 = StrToID((__int64)L"PropertyLabel"),
            v8 = DirectUI::Element::FindDescendent((__int64)a2, v7),
            String = DirectUI::Value::CreateString((__int64)v6, 0LL),
            (v10 = String) != 0) )
      {
        v11 = DirectUI::Element::SetValue(v8, (__int64)DirectUI::Element::ContentProp, 1LL, String);
        DirectUI::Value::Release(v10);
      }
      else
      {
        v11 = -2147024882;
      }
      LocalFree(v6);
    }
  }
  CoTaskMemFree(pv);
  return v11;
}
