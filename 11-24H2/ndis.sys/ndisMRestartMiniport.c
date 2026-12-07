/*
 * XREFs of ?ndisMRestartMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisInitializeMiniportRestartAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisMRestartMiniportInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RESTART_ATTRIBUTES@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     memset
 *     WPP_RECORDER_SF_LZq
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

void __fastcall ndisMRestartMiniport(struct _NDIS_MINIPORT_BLOCK *a1, struct NDIS_RESTART_INFORMATION *a2)
{
  int v4; // edi
  struct _NDIS_MINIPORT_BLOCK *v5; // rdx
  __int64 v6; // r8
  char v7[8]; // [rsp+28h] [rbp-C0h]
  char v8[160]; // [rsp+40h] [rbp-A8h] BYREF

  ndisInitializeMiniportRestartAttributes(a1, a2);
  a2->MiniportMacOptionsToPreserve = a1->MacOptions & 0x80;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Cu,
      0x12u,
      (LPGUID)&WPP_3fb51d2a25013f49ddb89c1ce982f6d4_Traceguids,
      a1);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v4 = ndisMRestartMiniportInner(a1, &a2->Attributes);
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Cu,
      0x13u,
      (LPGUID)&WPP_3fb51d2a25013f49ddb89c1ce982f6d4_Traceguids,
      a1,
      v4);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  if ( v4 )
  {
    a1->Bindings.Miniport.m_LastErrorCode = v4;
    if ( Ndis::BindState::SetBinding(&a1->Bindings.Miniport, BindingDisabled, Reason_LastRestartAttemptFailed) )
    {
      memset(v8, 0, sizeof(v8));
      if ( (unsigned __int8)byte_140121C1B >= 4u )
      {
        ndisGetBindLinkNameForTracing(a1, (struct NDIS_PNPTRACE_LOCALS *)v8);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v7 = v4;
          WPP_RECORDER_SF_LZq(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v5,
            v6,
            0x14u,
            (LPGUID)&WPP_3fb51d2a25013f49ddb89c1ce982f6d4_Traceguids,
            *(_QWORD *)v7,
            *(_QWORD *)&v8[8],
            *(_QWORD *)v8);
        }
      }
    }
  }
  else
  {
    a1->Bindings.Miniport.m_actualPauseState = DatapathRunning;
  }
  Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, v5);
}
