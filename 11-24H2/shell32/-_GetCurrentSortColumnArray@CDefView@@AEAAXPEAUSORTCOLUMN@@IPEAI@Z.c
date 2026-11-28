/*
 * XREFs of ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x1802EE988
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180191E58 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x1802D9F90 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1802ECA3C (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z @ 0x1802ED68C (-_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1802EDBC8 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ @ 0x1800A0358 (--1-$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_GetCurrentSortColumnArray(
        CDefView *this,
        struct SORTCOLUMN *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v7; // edi
  unsigned int i; // ebx
  int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // [rsp+20h] [rbp-38h] BYREF
  CEnumExplorerCommandOverDPA *v12; // [rsp+28h] [rbp-30h] BYREF

  memset_0(a2, 0, 0x60uLL);
  v7 = 0;
  v12 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, GUID *, CEnumExplorerCommandOverDPA **))(**((_QWORD **)this + 173) + 80LL))(
         *((_QWORD *)this + 173),
         &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
         &v12) >= 0 )
  {
    v11 = 0;
    (*(void (__fastcall **)(CEnumExplorerCommandOverDPA *, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v11);
    for ( i = 0; i < v11; ++i )
    {
      if ( i >= 4 )
        break;
      v9 = (*(__int64 (__fastcall **)(CEnumExplorerCommandOverDPA *, _QWORD, struct SORTCOLUMN *))(*(_QWORD *)v12 + 32LL))(
             v12,
             i,
             &a2[v7]);
      v10 = v7 + 1;
      if ( v9 < 0 )
        v10 = v7;
      v7 = v10;
    }
  }
  *a4 = v7;
  ATL::CComPtr<ISortColumnArray>::~CComPtr<ISortColumnArray>(&v12);
}
