/*
 * XREFs of ?LayoutInitialized@CProperTreeModuleInner@@UEAAJXZ @ 0x18019BAA0
 * Callers:
 *     <none>
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x1801624FC (SHPropertyBag_ReadBOOLDef.c)
 *     ?SetInitialExpand@CProperTreeHost@@QEAAJ_N@Z @ 0x18022DA60 (-SetInitialExpand@CProperTreeHost@@QEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProperTreeModuleInner::LayoutInitialized(CProperTreeModuleInner *this)
{
  struct DirectUI::IElementListener *v1; // rbx
  IPropertyBag *v3; // rcx
  BOOL v4; // eax
  IPropertyBag *v5; // rcx
  BOOL v6; // eax
  IUnknown *v7; // rcx
  IPropertyBag *v8; // rcx
  BOOL v10[2]; // [rsp+20h] [rbp-20h] BYREF
  BOOL value; // [rsp+28h] [rbp-18h] BYREF

  v1 = 0LL;
  if ( !*((_DWORD *)this + 11) )
  {
    v3 = (IPropertyBag *)*((_QWORD *)this + 3);
    if ( v3 )
    {
      *((_DWORD *)this + 11) = 1;
      value = 0;
      if ( PSPropertyBag_ReadBOOL(v3, L"InExplorerBrowser", &value) >= 0 )
      {
        v4 = value;
      }
      else
      {
        v4 = 0;
        value = 0;
      }
      *((_DWORD *)this + 10) = v4;
      if ( *((_QWORD *)this + 10) )
      {
        v5 = (IPropertyBag *)*((_QWORD *)this + 3);
        v10[0] = 0;
        if ( PSPropertyBag_ReadBOOL(v5, L"ExpandInitialNav", v10) >= 0 )
        {
          v6 = v10[0];
        }
        else
        {
          v6 = 0;
          v10[0] = 0;
        }
        CProperTreeHost::SetInitialExpand(*((CProperTreeHost **)this + 10), v6);
      }
    }
  }
  if ( *((_QWORD *)this + 4) )
  {
    v7 = (IUnknown *)*((_QWORD *)this - 1);
    value = 0;
    *(_QWORD *)v10 = 0LL;
    if ( v7
      && IUnknown_QueryService(
           v7,
           (const GUID *const)&SID_SCommDlgBrowser,
           &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
           (void **)v10) >= 0 )
    {
      SHPropertyBag_ReadBOOLDef(*((IPropertyBag **)this + 4), L"NavPane_CFD_FirstRun", &value, 1);
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 4), L"NavPane_CFD_FirstRun", 0);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
    }
    else
    {
      if ( PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 4), L"NavPane_FirstRun", &value) < 0 )
        value = 1;
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 4), L"NavPane_FirstRun", 0);
    }
    if ( value )
    {
      v8 = (IPropertyBag *)*((_QWORD *)this + 4);
      *((_DWORD *)this + 10) = 1;
      PSPropertyBag_WriteBOOL(v8, L"NavPane_ShowLibraryPane", 1);
    }
  }
  if ( this != (CProperTreeModuleInner *)224 )
    v1 = (CProperTreeModuleInner *)((char *)this + 8);
  DirectUI::Element::AddListener((CProperTreeModuleInner *)((char *)this - 224), v1);
  return 0LL;
}
