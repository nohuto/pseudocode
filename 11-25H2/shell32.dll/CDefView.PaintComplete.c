/*
 * XREFs of ?PaintComplete@CDefView@@UEAAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z
 *     ?PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z
 *     ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

void __fastcall CDefView::PaintComplete(CDefView *this, int a2)
{
  char IsEnabled; // al
  IUnknown *v5; // rcx
  int v6; // eax
  __int64 v7; // rdx
  void **v8; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v9[264]; // [rsp+28h] [rbp-160h] BYREF
  _DWORD *v10; // [rsp+130h] [rbp-58h]
  volatile signed __int32 *v11; // [rsp+138h] [rbp-50h] BYREF
  _BYTE v12[48]; // [rsp+140h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  if ( !*((_BYTE *)this + 913) && *((_DWORD *)this + 226) )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl);
    v5 = (IUnknown *)*((_QWORD *)this - 38);
    if ( IsEnabled )
    {
      v6 = FileExplorerSessionWatcher::PostEventThroughSite(v5, 3u, 0LL);
      if ( v6 < 0 )
      {
        v7 = 19006LL;
LABEL_16:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v7,
          (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v6);
      }
    }
    else
    {
      v6 = FileExplorerSessionWatcher::RecordEventThroughSite(v5, 3u, 0LL);
      if ( v6 < 0 )
      {
        v7 = 19010LL;
        goto LABEL_16;
      }
    }
    *((_BYTE *)this + 913) = 1;
  }
  if ( *((_DWORD *)this + 227) && !*((_BYTE *)this + 912) )
  {
    CDefView::FireViewFinishedDisplayingEvent((CDefView *)((char *)this - 448));
  }
  if ( a2 )
  {
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)&v8,
      (__int64)this + 1160,
      **((_DWORD **)this + 179) == 1);
    v8 = &FileExplorerTelemetry::UIItemsView_ViewModeTransition::`vftable';
    if ( *v10 == 1 )
    {
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)&v8);
    }
    v8 = &FileExplorerTelemetry::UIItemsView_ViewModeTransition::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v8);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v12);
    wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v11);
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v9);
  }
}
