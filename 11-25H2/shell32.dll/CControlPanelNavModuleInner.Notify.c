/*
 * XREFs of ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CControlPanelNavModuleInner::Notify(CControlPanelNavModuleInner *this, const unsigned __int16 *a2)
{
  IUnknown *v4; // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( StrCmpICW(a2, L"SearchText") )
  {
    if ( !StrCmpICW(a2, L"ControlPanelNavLinks") && *((_DWORD *)this + 10) == 2 )
    {
      v4 = (IUnknown *)*((_QWORD *)this - 1);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v4,
             (const GUID *const)&SID_PerLayoutPropertyBag,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             &ppvOut) >= 0 )
      {
        ppv = 0LL;
        if ( PSPropertyBag_ReadUnknown(
               (IPropertyBag *)ppvOut,
               L"ControlPanelNavLinks",
               &GUID_00000000_0000_0000_c000_000000000046,
               &ppv) >= 0 )
        {
          CControlPanelNavModuleInner::_UpdateAppletModeLinks(
            (CControlPanelNavModuleInner *)((char *)this - 224),
            (struct CControlPanelNavLinks *)ppv);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
  }
  else if ( (int)CControlPanelNavModuleInner::_GetIsSearchResults((CControlPanelNavModuleInner *)((char *)this - 224)) >= 0
         && *((_QWORD *)this + 11) )
  {
    CControlPanelNavModuleInner::_ShowElementsForMode((CControlPanelNavModuleInner *)((char *)this - 224));
  }
  return 0LL;
}
