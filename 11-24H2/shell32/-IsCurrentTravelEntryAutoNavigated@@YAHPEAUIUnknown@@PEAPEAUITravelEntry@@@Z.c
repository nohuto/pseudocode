/*
 * XREFs of ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x18053CAC8
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18018EC2C (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1801E93F4 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1802EFDA0 (-_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x180535738 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 *     ?AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z @ 0x18053C798 (-AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x1801624FC (SHPropertyBag_ReadBOOLDef.c)
 *     ??1?$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ @ 0x1801D3B60 (--1-$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsCurrentTravelEntryAutoNavigated(struct IUnknown *a1, IUnknown **a2)
{
  unsigned int v3; // edi
  IPropertyBag *v5; // [rsp+30h] [rbp-10h] BYREF
  int (__fastcall ***v6)(_QWORD, GUID *, IPropertyBag **); // [rsp+38h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp+28h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+30h] BYREF
  __int64 v9; // [rsp+78h] [rbp+38h] BYREF

  if ( a2 )
    *a2 = 0LL;
  v3 = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &ppvOut) >= 0 )
  {
    v9 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v9) >= 0 )
    {
      v6 = 0LL;
      if ( (*(int (__fastcall **)(__int64, void *, _QWORD, int (__fastcall ****)(_QWORD, GUID *, IPropertyBag **)))(*(_QWORD *)v9 + 56LL))(
             v9,
             ppvOut,
             0LL,
             &v6) >= 0 )
      {
        v5 = 0LL;
        if ( (**v6)(v6, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &v5) >= 0 )
        {
          LODWORD(punk) = 0;
          SHPropertyBag_ReadBOOLDef(v5, L"AutoNavigated", (BOOL *)&punk, 0);
          v3 = (unsigned int)punk;
          if ( (_DWORD)punk )
          {
            if ( a2 )
            {
              punk = 0LL;
              if ( (*(int (__fastcall **)(__int64, void *, __int64, IUnknown **))(*(_QWORD *)v9 + 56LL))(
                     v9,
                     ppvOut,
                     0xFFFFFFFFLL,
                     &punk) >= 0 )
                IUnknown_Set(a2, punk);
              ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>((__int64 *)&punk);
            }
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v5);
      }
      ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>((__int64 *)&v6);
    }
    ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>(&v9);
  }
  ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>((__int64 *)&ppvOut);
  return v3;
}
