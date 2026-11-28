/*
 * XREFs of ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x1801C1008
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA9E8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180082CF4 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800947DC (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?TransferToCurrentThread@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA?AV12@XZ @ 0x180094FC4 (-TransferToCurrentThread@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA-AV12@XZ.c)
 *     ??1UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA@XZ @ 0x180095178 (--1UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z @ 0x1801F1A84 (-FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAA_NXZ @ 0x1801FEF20 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAA_NXZ.c)
 *     ?PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x18020DDA8 (-PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSE.c)
 *     ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x18022E5A8 (-RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ @ 0x18022E67C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62708949@@@details@wil@@QEAA_NXZ @ 0x1802F9790 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62708949@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_OnEnumDoneMessage(CDefView *this)
{
  bool v2; // dl
  __int64 v3; // r8
  char IsEnabled; // al
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rdx
  char v8; // al
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdi
  void *ppvOut[2]; // [rsp+30h] [rbp-178h] BYREF
  __int64 v14[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  *((_DWORD *)this + 339) = 1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62708949>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62708949>::GetImpl'::`2'::impl)
    && !*((_BYTE *)this + 1960)
    && !*((_BYTE *)this + 1360) )
  {
    ppvOut[0] = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 18),
           &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
           &GUID_0048b6a1_b872_4f55_98b5_b4b2e7058340,
           ppvOut) >= 0
      && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0]) )
    {
      CDefView::FireViewFinishedDisplayingEvent(this, v2);
      FileExplorerTelemetry::UIItemsView_ViewModeTransition::TransferToCurrentThread((__int64)this + 1608, v14, v3);
      if ( *(_DWORD *)v14[34] == 1 )
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v14);
      FileExplorerTelemetry::UIItemsView_ViewModeTransition::~UIItemsView_ViewModeTransition((FileExplorerTelemetry::UIItemsView_ViewModeTransition *)v14);
    }
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(ppvOut);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61202788>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61202788>::GetImpl'::`2'::impl) )
  {
    if ( *((_BYTE *)this + 1361) )
    {
      if ( *((_BYTE *)this + 1362) )
        goto LABEL_28;
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl);
      v5 = *((_QWORD *)this + 18);
      if ( IsEnabled )
      {
        v6 = FileExplorerSessionWatcher::PostEventThroughSite(v5, 21LL, 0LL);
        if ( v6 < 0 )
        {
          v7 = 4969LL;
LABEL_18:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v7,
            (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v6);
        }
      }
      else
      {
        v6 = FileExplorerSessionWatcher::RecordEventThroughSite(v5, 21LL, 0LL);
        if ( v6 < 0 )
        {
          v7 = 4973LL;
          goto LABEL_18;
        }
      }
      *((_BYTE *)this + 1362) = 1;
      goto LABEL_28;
    }
    if ( !*((_BYTE *)this + 1363) )
    {
      v8 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl);
      v9 = *((_QWORD *)this + 18);
      if ( v8 )
      {
        v10 = FileExplorerSessionWatcher::PostEventThroughSite(v9, 24LL, 0LL);
        if ( v10 < 0 )
        {
          v11 = 4987LL;
LABEL_26:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v11,
            (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v10);
        }
      }
      else
      {
        v10 = FileExplorerSessionWatcher::RecordEventThroughSite(v9, 24LL, 0LL);
        if ( v10 < 0 )
        {
          v11 = 4991LL;
          goto LABEL_26;
        }
      }
      *((_BYTE *)this + 1363) = 1;
    }
  }
LABEL_28:
  CDefView::_FireEvent(this, 201, 0LL);
  IUnknown_Exec(*((_QWORD *)this + 80), &CGID_Explorer, 73LL, 0LL, 0LL, 0LL);
  if ( (*((_DWORD *)this + 222) & 0x600000) != 0x600000 )
    ++*((_DWORD *)this + 250);
  v12 = *((_QWORD *)this + 127);
  if ( v12 )
  {
    *((_QWORD *)this + 127) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
}
