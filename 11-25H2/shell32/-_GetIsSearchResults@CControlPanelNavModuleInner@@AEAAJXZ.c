/*
 * XREFs of ?_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ @ 0x18036648C
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180365740 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z @ 0x180365BF0 (-Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::_GetIsSearchResults(CControlPanelNavModuleInner *this)
{
  HRESULT Str; // esi
  IUnknown *v3; // rcx
  void *ppvOut; // [rsp+20h] [rbp-238h] BYREF
  WCHAR value[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( *((_DWORD *)this + 66) == 2 )
  {
    *((_BYTE *)this + 272) = 0;
    return 0;
  }
  else
  {
    v3 = (IUnknown *)*((_QWORD *)this + 27);
    ppvOut = 0LL;
    Str = IUnknown_QueryService(v3, &IID_IFrameManager, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut);
    if ( Str >= 0 )
    {
      Str = PSPropertyBag_ReadStr((IPropertyBag *)ppvOut, L"SearchText", value, 260);
      if ( Str >= 0 )
        *((_BYTE *)this + 272) = value[0] != 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)Str;
}
