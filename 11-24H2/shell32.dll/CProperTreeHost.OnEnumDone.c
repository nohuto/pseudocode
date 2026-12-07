/*
 * XREFs of ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@1@XZ
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?Release@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 *     __
 *     __security_check_cookie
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
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rdi
  LPVOID pv; // [rsp+20h] [rbp-60h] BYREF
  volatile signed __int32 *v17; // [rsp+28h] [rbp-58h] BYREF
  volatile signed __int32 *v18; // [rsp+30h] [rbp-50h] BYREF
  __int128 v19; // [rsp+38h] [rbp-48h] BYREF
  __int128 v20; // [rsp+48h] [rbp-38h] BYREF
  __int128 v21; // [rsp+58h] [rbp-28h] BYREF
  __int128 v22; // [rsp+68h] [rbp-18h]

  v5 = 0;
  LODWORD(pv) = 0;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &ShellTraceId_NAVIGATIONPANE_ITEMCOUNTS) )
  {
    v19 = 0LL;
    if ( (int)IUnknown_GetClassID((__int64)a2, (__int64)&v19) >= 0 )
    {
      if ( _(&v19, &CLSID_CommonPlacesFolder) )
      {
        v8 = a3;
      }
      else
      {
        if ( !_(&v19, &CLSID_UsersLibrariesFolder) )
        {
          goto LABEL_9;
        }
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
        WinSqmAddToStream(0LL, 3484LL, 2LL, (__int64)&v21);
      }
    }
  }
LABEL_9:
  v20 = 0LL;
  if ( (int)IUnknown_GetClassID((__int64)a2, (__int64)&v20) >= 0 )
  {
    v9 = v20 - *(_QWORD *)&CLSID_ShellDesktop.Data1;
    if ( (_QWORD)v20 == *(_QWORD *)&CLSID_ShellDesktop.Data1 )
    {
      v9 = *((_QWORD *)&v20 + 1) - *(_QWORD *)CLSID_ShellDesktop.Data4;
    }
    if ( !v9 )
    {
      v10 = (_QWORD *)((char *)this + 224);
      v11 = *((_QWORD *)this + 28);
      v12 = 0;
      if ( v11 )
      {
        if ( tip2::details::shared_data<1,0,0>::is_running(v11 + 8) )
        {
          v5 = 1;
          if ( !*((_DWORD *)*tip2::tip_test<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::operator->(
                               (volatile signed __int32 **)this + 28,
                               &v17)
                + 68) )
          {
            v12 = 1;
          }
        }
      }
      if ( (v5 & 1) != 0 )
      {
        tip2::test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::~test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>(&v17);
      }
      if ( v12 )
      {
        v13 = *tip2::tip_test<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::ensure_data((volatile signed __int32 **)this + 28);
        v18 = v13;
        if ( v13 )
        {
          _InterlockedAdd(v13 + 70, 1u);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v13 + 2));
        *((_DWORD *)v13 + 68) = 1;
        tip2::test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>::~test_data_control<tip2::details::merged_data<GraphFilesTip::_tip_GraphHomeCreationTip,GraphFilesTip::_tip_GraphHomeCreationTip>>(&v18);
        if ( *v10 )
        {
          tip2::details::shared_data<1,0,0>::complete_without_lock(*v10 + 8LL);
        }
      }
      if ( (int)CProperTreeHost::_EnsureLibraries((CProperTreeHost *)((char *)this - 368)) >= 0
        && CProperTreeHost::_GetItemExpandedState(
             (CProperTreeHost *)((char *)this - 368),
             *((struct IShellItem **)this + 17)) )
      {
        CProperTreeHost::_ExpandItemInTree(
          (CProperTreeHost *)((char *)this - 368),
          *((struct IShellItem **)this + 17),
          2LL);
      }
      v14 = *tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::ensure_data((volatile signed __int32 **)this + 29);
      pv = (LPVOID)v14;
      if ( v14 )
      {
        _InterlockedAdd(v14 + 74, 1u);
      }
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v14 + 2));
      *((_BYTE *)v14 + 288) = 1;
      tip2::details::shared_data<0,0,0>::end_update((__int64)(v14 + 2));
      wil::com_ptr_t<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&pv);
      if ( pv )
      {
        tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::Release((volatile signed __int32 *)pv);
      }
      CProperTreeHost::ValidateTreeRoot((CProperTreeHost *)((char *)this - 368));
    }
  }
  return 0LL;
}
