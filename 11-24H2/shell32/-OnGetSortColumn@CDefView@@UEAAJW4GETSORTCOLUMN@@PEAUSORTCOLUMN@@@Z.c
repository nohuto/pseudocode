/*
 * XREFs of ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x18009F680
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180191E58 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?GetArrangeParam@CDefView@@UEAAJPEA_J@Z @ 0x1802DD6A0 (-GetArrangeParam@CDefView@@UEAAJPEA_J@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1802EDBC8 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x18009F7C8 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ @ 0x1800A0358 (--1-$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::OnGetSortColumn(__int64 a1, int a2, __int64 a3)
{
  int ArrangeMode; // ebp
  int v7; // ebx
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  ArrangeMode = CDefView::_GetArrangeMode(a1 - 344);
  if ( ArrangeMode == 1 )
  {
    v9 = *(_QWORD *)(a1 + 1040);
    if ( a2 != 1 )
    {
      LODWORD(v10) = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, a3, &v10);
      *(_DWORD *)(a3 + 20) = (_DWORD)v10 != 0 ? 1 : -1;
      return (unsigned int)v7;
    }
    v10 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v9 + 80LL))(
           v9,
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v10);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 32LL))(v10, 0LL, a3);
  }
  else
  {
    v10 = 0LL;
    v7 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)(a1 + 1040) + 80LL))(
           *(_QWORD *)(a1 + 1040),
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 32LL))(v10, 0LL, a3);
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
