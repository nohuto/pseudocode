/*
 * XREFs of ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ
 * Callers:
 *     ?OnNavigateAway@CReadingPaneModuleInner@@UEAAJXZ
 * Callees:
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHPropertyBag_ReadBOOLDef
 */

void __fastcall CReadingPaneModuleHost::NavigateAway(CReadingPaneModuleHost *this)
{
  IUnknown *v2; // rcx
  BOOL v3; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 41) )
  {
    v2 = (IUnknown *)*((_QWORD *)this + 44);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v2,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      v3 = 0;
      SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, L"PreviewHandlerRunning", &v3, 0);
      if ( v3 )
      {
        CReadingPaneModuleHost::_UnloadCurrentPreviewer(this, (struct IPropertyBag *)ppvOut);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
}
