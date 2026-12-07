/*
 * XREFs of ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z
 * Callers:
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?GetArrangeParam@CDefView@@UEAAJPEA_J@Z
 * Callees:
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::OnGetSortColumn(__int64 a1, int a2, __int64 a3)
{
  int ArrangeMode; // ebp
  int v7; // ebx
  __int64 v9; // rcx
  CEnumExplorerCommandOverDPA *v10; // [rsp+20h] [rbp-28h] BYREF

  ArrangeMode = CDefView::_GetArrangeMode((CDefView *)(a1 - 344));
  if ( ArrangeMode == 1 )
  {
    v9 = *(_QWORD *)(a1 + 1040);
    if ( a2 != 1 )
    {
      LODWORD(v10) = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, CEnumExplorerCommandOverDPA **))(*(_QWORD *)v9 + 24LL))(
             v9,
             a3,
             &v10);
      *(_DWORD *)(a3 + 20) = (_DWORD)v10 != 0 ? 1 : -1;
      return (unsigned int)v7;
    }
    v10 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, CEnumExplorerCommandOverDPA **))(*(_QWORD *)v9 + 80LL))(
           v9,
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(CEnumExplorerCommandOverDPA *, _QWORD, __int64))(*(_QWORD *)v10 + 32LL))(
             v10,
             0LL,
             a3);
    }
  }
  else
  {
    v10 = 0LL;
    v7 = (*(__int64 (__fastcall **)(_QWORD, GUID *, CEnumExplorerCommandOverDPA **))(**(_QWORD **)(a1 + 1040) + 80LL))(
           *(_QWORD *)(a1 + 1040),
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(CEnumExplorerCommandOverDPA *, _QWORD, __int64))(*(_QWORD *)v10 + 32LL))(
             v10,
             0LL,
             a3);
      if ( v7 >= 0 && ArrangeMode == 2 )
      {
        *(_OWORD *)a3 = *(_OWORD *)(a1 + 680);
        *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 696);
      }
    }
  }
  ATL::CComPtr<ISortColumnArray>::~CComPtr<ISortColumnArray>(&v10);
  return (unsigned int)v7;
}
