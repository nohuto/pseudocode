/*
 * XREFs of ?LayoutInitialized@CXElementModuleInner@@UEAAJXZ @ 0x18036A940
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_FailGracefully@CXElementModuleInner@@IEAAXPEAVElement@DirectUI@@@Z @ 0x18036B460 (-_FailGracefully@CXElementModuleInner@@IEAAXPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CXElementModuleInner::LayoutInitialized(IUnknown **this)
{
  struct DirectUI::Element *v1; // r14
  struct DirectUI::Element *Parent; // rdi
  HRESULT v5; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rsi
  DirectUI::Value *Value; // rbx
  unsigned int Int; // edi
  struct DirectUI::Element *v9; // rdx
  IUnknown *v10; // rcx
  PCWSTR psz; // [rsp+30h] [rbp-30h] BYREF
  struct DirectUI::Element *v12; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-18h] BYREF

  v1 = (struct DirectUI::Element *)(this - 28);
  if ( DirectUI::Element::HasChildren((DirectUI::Element *)(this - 28)) )
    return 0LL;
  v12 = 0LL;
  if ( (int)DirectUI::XElement::Create(v1, 0LL, &v12) < 0 )
    goto LABEL_17;
  DirectUI::Element::SetLayoutPos(v12, 4);
  psz = 0LL;
  Parent = DirectUI::Element::GetParent(v1);
  if ( (*(int (__fastcall **)(__int64, PCWSTR *))(*((_QWORD *)Parent + 28) + 40LL))((__int64)Parent + 224, &psz) < 0 )
    goto LABEL_17;
  pclsid = 0LL;
  v5 = SHCLSIDFromString(psz, &pclsid);
  if ( v5 >= 0 )
  {
    punk = 0LL;
    v5 = SHCoCreateInstance(0LL, &pclsid, 0LL, &GUID_e1f5ec9f_f933_492b_a242_c3cdac6ecfbd, (void **)&punk);
    if ( v5 >= 0 )
    {
      QueryInterface = punk->lpVtbl[1].QueryInterface;
      Value = DirectUI::Element::GetValue(Parent, (const struct DirectUI::PropertyInfo *)&off_180638568, 2, 0LL);
      Int = DirectUI::Value::GetInt(Value);
      DirectUI::Value::Release(Value);
      v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))QueryInterface)(punk, Int);
      if ( v5 >= 0 )
      {
        IUnknown_SetSite(this[5], 0LL);
        IUnknown_Set(this + 5, punk);
        IUnknown_SetSite(this[5], *(this - 1));
        v5 = DirectUI::XElement::SetProvider(v12, this[5]);
        if ( v5 >= 0 )
          DirectUI::Element::Add(v1, v12);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
  CoTaskMemFree((LPVOID)psz);
  if ( v5 < 0 )
  {
LABEL_17:
    v9 = v12;
    goto LABEL_18;
  }
  v9 = v12;
  if ( v12 )
  {
    if ( DirectUI::XElement::GetInnerHWND(v12) )
    {
      psz = 0LL;
      v10 = this[5];
      if ( v10 )
      {
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, PCWSTR *))v10->lpVtbl->QueryInterface)(
               v10,
               &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
               &psz) >= 0 )
        {
          (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)psz + 24LL))(psz);
          (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)psz + 16LL))(psz);
        }
      }
      return (unsigned int)v5;
    }
    goto LABEL_17;
  }
LABEL_18:
  CXElementModuleInner::_FailGracefully(v1, v9);
  return (unsigned int)-2147467259;
}
