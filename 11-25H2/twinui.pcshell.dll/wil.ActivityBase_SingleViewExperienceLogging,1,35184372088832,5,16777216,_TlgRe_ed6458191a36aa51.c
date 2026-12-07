/*
 * XREFs of ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 * Callers:
 *     ??1CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1Cloak@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1Hide@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1Launch@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1OnViewCreatedBase@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1OnViewDestroyedBase@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1RemoveKeepAlive@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1Show@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1Uncloak@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ??1WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ
 *     ?Cloak@CSingleViewShellExperience@@QEAAJXZ
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z
 * Callees:
 *     ?ReportStopActivity@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 *     ?reset@?$shared_object@V?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SetStopResult@?$ActivityData@VHolographicPositionerProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHolographicPositionerProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 */

void __fastcall wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        volatile signed __int32 **a1)
{
  volatile signed __int32 **v1; // rdi
  RTL_SRWLOCK *v3; // rbx
  char v4; // si
  volatile signed __int32 *v5; // rcx
  RTL_SRWLOCK *v6; // rbx
  int v7; // edx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 35;
  v3 = (RTL_SRWLOCK *)a1[35];
  v4 = 1;
  if ( !v3 )
  {
    goto LABEL_2;
  }
  v6 = v3 + 33;
  AcquireSRWLockExclusive(v6);
  if ( !*v1 || **v1 != 1 )
  {
    v4 = 0;
    wil::details::shared_object<wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  if ( v6 )
  {
    ReleaseSRWLockExclusive(v6);
  }
  if ( v4 )
  {
LABEL_2:
    v5 = a1[34];
    if ( *v5 == 1 )
    {
      v8 = *((_DWORD *)v5 + 22);
      v7 = -2147024322;
      if ( v8 < 0 )
      {
        v7 = v8;
      }
      wil::ActivityBase<HolographicPositionerProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HolographicPositionerProvider,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v5,
        v7,
        &v8);
      wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity((SingleViewExperienceTelemetry::Cloak *)a1);
    }
  }
}
