/*
 * XREFs of ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x1800FBA90
 * Callers:
 *     <none>
 * Callees:
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x180086920 (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x180086AA4 (--1-$test_data_control@V-$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180086C80 (-ensure_data@-$tip_test@V-$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@ti.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@1@XZ @ 0x180086D78 (--C-$tip_test@V-$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18008709C (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800FAD00 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800FB8E4 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800FBA24 (-reset@-$com_ptr_t@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     ?Release@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ @ 0x1800FBA48 (-Release@-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800FC348 (-ensure_data@-$tip_test@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAE.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800FC3B0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x1800FD170 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x180142778 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18018FCE8 (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x1801DAEE4 (-_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::OnEnumDone(CProperTreeHost *this, struct IShellFolder *a2, int a3)
{
  char v5; // si
  int v7; // r9d
  int v8; // r8d
  __int64 v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rcx
  bool v12; // bl
  __int64 v13; // rbx
  __int64 v14; // rdi
  LPVOID pv; // [rsp+20h] [rbp-60h] BYREF
  LPVOID v17; // [rsp+28h] [rbp-58h] BYREF
  LPVOID v18; // [rsp+30h] [rbp-50h] BYREF
  __int128 v19; // [rsp+38h] [rbp-48h] BYREF
  __int128 v20; // [rsp+48h] [rbp-38h] BYREF
  __int128 v21; // [rsp+58h] [rbp-28h] BYREF
  __int128 v22; // [rsp+68h] [rbp-18h]

  v5 = 0;
  LODWORD(pv) = 0;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &ShellTraceId_NAVIGATIONPANE_ITEMCOUNTS) )
  {
    v19 = 0LL;
    if ( (int)IUnknown_GetClassID(a2, &v19) >= 0 )
    {
      if ( _(&v19, &CLSID_CommonPlacesFolder) )
      {
        v8 = a3;
      }
      else
      {
        if ( !_(&v19, &CLSID_UsersLibrariesFolder) )
          goto LABEL_9;
        v7 = a3;
      }
      if ( v8 != v7 )
      {
        v21 = 0LL;
        DWORD2(v21) = v8;
        v22 = 0LL;
        DWORD2(v22) = v7;
        LODWORD(v21) = 1;
        LODWORD(v22) = 1;
        WinSqmAddToStream(0LL, 3484LL, 2LL, &v21);
      }
    }
  }
LABEL_9:
  v20 = 0LL;
  if ( (int)IUnknown_GetClassID(a2, &v20) >= 0 )
  {
    v9 = v20 - *(_QWORD *)&CLSID_ShellDesktop.Data1;
    if ( (_QWORD)v20 == *(_QWORD *)&CLSID_ShellDesktop.Data1 )
      v9 = *((_QWORD *)&v20 + 1) - *(_QWORD *)CLSID_ShellDesktop.Data4;
    if ( !v9 )
    {
      v10 = (_QWORD *)((char *)this + 224);
      v11 = *((_QWORD *)this + 28);
      v12 = 0;
      if ( v11 )
      {
        if ( (unsigned __int8)tip2::details::shared_data<1,0,0>::is_running(v11 + 8) )
        {
          v5 = 1;
          if ( !*(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::operator->(
                               (_QWORD *)this + 28,
                               (__int64 *)&v17)
                          + 272) )
            v12 = 1;
        }
      }
      if ( (v5 & 1) != 0 )
        tip2::test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::~test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>(&v17);
      if ( v12 )
      {
        v13 = *tip2::tip_test<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::ensure_data((_QWORD *)this + 28);
        v18 = (LPVOID)v13;
        if ( v13 )
          _InterlockedAdd((volatile signed __int32 *)(v13 + 280), 1u);
        tip2::details::shared_data<1,0,0>::begin_update(v13 + 8);
        *(_DWORD *)(v13 + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::~test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>(&v18);
        if ( *v10 )
          tip2::details::shared_data<1,0,0>::complete_without_lock(*v10 + 8LL);
      }
      if ( (int)CProperTreeHost::_EnsureLibraries((CProperTreeHost *)((char *)this - 368)) >= 0
        && CProperTreeHost::_GetItemExpandedState(
             (CProperTreeHost *)((char *)this - 368),
             *((struct IShellItem **)this + 17)) )
      {
        CProperTreeHost::_ExpandItemInTree(
          (CProperTreeHost *)((char *)this - 368),
          *((struct IShellItem **)this + 17),
          2u);
      }
      v14 = *(_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::ensure_data((char *)this + 232);
      pv = (LPVOID)v14;
      if ( v14 )
        _InterlockedAdd((volatile signed __int32 *)(v14 + 296), 1u);
      tip2::details::shared_data<0,0,1>::begin_update(v14 + 8);
      *(_BYTE *)(v14 + 288) = 1;
      tip2::details::shared_data<0,0,0>::end_update(v14 + 8);
      wil::com_ptr_t<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>,wil::err_returncode_policy>::reset(&pv);
      if ( pv )
        tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::Release((volatile signed __int32 *)pv);
      CProperTreeHost::ValidateTreeRoot((CProperTreeHost *)((char *)this - 368));
    }
  }
  return 0LL;
}
