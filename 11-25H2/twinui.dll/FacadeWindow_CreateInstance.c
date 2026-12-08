/*
 * XREFs of ?FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@PEAPEAUIFacadeWindow@@@Z
 * Callers:
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VFacadeWindow@@V1@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFacadeWindow@@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InternalRelease@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

__int64 __fastcall FacadeWindow_CreateInstance(
        struct IImmersiveLauncher *a1,
        struct IImmersiveMonitorNotificationService *a2,
        struct ISwitchThumbnailDeviceManager *a3,
        struct IFacadeWindow **a4)
{
  int v5; // eax
  int CanCastTo; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  struct _GUID *v9; // rcx
  GUID *v10; // r9
  _DWORD *v11; // rdx
  struct IFacadeWindow *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct IImmersiveLauncher *v15; // [rsp+40h] [rbp+20h] BYREF
  struct IImmersiveMonitorNotificationService *v16; // [rsp+48h] [rbp+28h] BYREF
  struct ISwitchThumbnailDeviceManager *v17; // [rsp+50h] [rbp+30h] BYREF
  struct IFacadeWindow *v18; // [rsp+58h] [rbp+38h] BYREF

  v17 = a3;
  v16 = a2;
  v15 = a1;
  *a4 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease((volatile int **)&v18);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<FacadeWindow,FacadeWindow,IImmersiveLauncher * &,IImmersiveMonitorNotificationService * &,ISwitchThumbnailDeviceManager * &>(
         (volatile int **)&v18,
         &v15,
         &v16,
         &v17);
  CanCastTo = v5;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 250LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      (const char *)v7);
    goto LABEL_12;
  }
  *a4 = 0LL;
  if ( InlineIsEqualGUID(&GUID_ee009637_c706_44ef_ac38_8ac555617df9, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v12 = v18;
    *a4 = v18;
    (*(void (__fastcall **)(struct IFacadeWindow *))(*(_QWORD *)v12 + 8LL))(v12);
    CanCastTo = 0;
    goto LABEL_12;
  }
  if ( InlineIsEqualGUID(v9, v10) )
  {
    CanCastTo = 0;
    *a4 = v18;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification>::CanCastTo(
                  (__int64)v18 + 8,
                  v11,
                  a4);
    if ( CanCastTo < 0 )
    {
      goto LABEL_8;
    }
  }
  (*(void (__fastcall **)(struct IFacadeWindow *))(*(_QWORD *)*a4 + 8LL))(*a4);
LABEL_8:
  if ( CanCastTo < 0 )
  {
    v7 = (unsigned int)CanCastTo;
    v8 = 251LL;
    goto LABEL_10;
  }
LABEL_12:
  Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease((volatile int **)&v18);
  return (unsigned int)CanCastTo;
}
