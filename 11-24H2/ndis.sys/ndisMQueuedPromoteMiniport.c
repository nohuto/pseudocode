/*
 * XREFs of ?ndisMQueuedPromoteMiniport@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     memset
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisMQueuedPromoteMiniport(struct _NDIS_MINIPORT_BLOCK *a1)
{
  Ndis::BindEngine *p_BindEngine; // rdi
  struct _NDIS_MINIPORT_BLOCK *v3; // rdx
  char v4[168]; // [rsp+40h] [rbp-A8h] BYREF

  p_BindEngine = &a1->BindEngine;
  Ndis::BindEngine::BeginPolicyUpdates(&a1->BindEngine);
  if ( Ndis::BindState::SetBinding(&a1->Bindings.Miniport, BindingEnabled, Reason_SecondaryMiniport) )
  {
    memset(v4, 0, 0xA0uLL);
    if ( (unsigned __int8)byte_140121C1B >= 4u )
    {
      ndisGetBindLinkNameForTracing(a1, (struct NDIS_PNPTRACE_LOCALS *)v4);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v3,
          0x1Cu,
          0x69u,
          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
          *(unsigned __int16 **)&v4[8],
          *(_QWORD *)v4);
      }
    }
  }
  Ndis::BindEngine::EndPolicyUpdates(p_BindEngine, v3);
  Ndis::BindEngine::ApplyBindChanges(p_BindEngine, RunSynchronous, 0);
  IoSetDeviceInterfaceState(&a1->SymbolicLinkName, 1u);
  ndisDereferenceMiniport(a1, 0x21u);
}
