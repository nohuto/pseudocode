/*
 * XREFs of ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x18003188C
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180030AF0 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x180031158 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     ?IsFilePickerComponentAvailable@@YA_NPEAUIUnknown@@AEBU_GUID@@@Z @ 0x180031C90 (-IsFilePickerComponentAvailable@@YA_NPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18003ECA0 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CCommandModuleInner::_CheckShouldHideCommands(CCommandModuleInner *this, const struct _GUID *a2)
{
  BOOL *v3; // rbx
  IUnknown *v4; // rcx
  void (*v5)(void); // rax
  IUnknown *v6; // rcx
  IUnknown *v7; // rcx
  unsigned int v8[4]; // [rsp+20h] [rbp-40h] BYREF
  struct _GUID v9; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  IPropertyBag *propBag; // [rsp+48h] [rbp-18h] BYREF

  v3 = (BOOL *)((char *)this + 256);
  if ( IsFilePickerComponentAvailable(*((IUnknown **)this + 27), a2) )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 27);
    *v3 = 0;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v4,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"RibbonVisible", v3);
      v5 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
      if ( (char *)v5 == (char *)CCallbackPropertyBag::Release )
        CCallbackPropertyBag::Release((CCallbackPropertyBag *)ppvOut);
      else
        v5();
    }
    if ( !*v3 )
    {
      v6 = (IUnknown *)*((_QWORD *)this + 27);
      propBag = 0LL;
      if ( IUnknown_QueryService(
             v6,
             (const GUID *const)&SID_PerLayoutPropertyBag,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             (void **)&propBag) >= 0 )
      {
        PSPropertyBag_ReadBOOL(propBag, L"NoFolderBand", v3);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
      if ( !*v3 )
      {
        v7 = (IUnknown *)*((_QWORD *)this + 27);
        v8[0] = 0;
        v9 = EP_Commands;
        IUnknown_GetExplorerPaneState(v7, &v9, v8);
        *v3 = v8[0] & 2;
      }
    }
  }
  else
  {
    *v3 = 1;
  }
}
