/*
 * XREFs of ?ndisMApplyInterfaceChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KPEAU_NDIS_STATUS_INDICATION@@@Z
 * Callers:
 *     ?ndisMFlushInterfaceChanges@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisIfUpdateCurrentMacAddressAndNotify@@YAXPEAU_NDIS_IF_BLOCK@@PEBU_IF_PHYSICAL_ADDRESS_LH@@@Z
 *     ?ndisIfUpdateL2MtuSizeAndNotify@@YAXPEAU_NDIS_IF_BLOCK@@K@Z
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisPowerSaveClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisPowerSaveStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     memset
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisMApplyInterfaceChange(
        struct _NDIS_MINIPORT_BLOCK *a1,
        unsigned int a2,
        struct _NDIS_STATUS_INDICATION *a3)
{
  unsigned int *p_InterlockedFlags; // rbp
  KPushLock *p_m_lock; // r14
  Ndis::BindState *p_Miniport; // rsi
  unsigned int m_pauseReasons; // ecx
  struct _NDIS_MINIPORT_BLOCK *v10; // rdx
  struct _NDIS_IF_BLOCK *IfBlock; // rcx
  unsigned int v12; // edx
  unsigned int v13; // r10d
  __int64 v14; // rdx
  char v15[8]; // [rsp+28h] [rbp-180h]
  char v16[8]; // [rsp+30h] [rbp-178h]
  char v17[160]; // [rsp+40h] [rbp-168h] BYREF
  char v18[160]; // [rsp+E0h] [rbp-C8h] BYREF
  Ndis::BindState *v19; // [rsp+1B0h] [rbp+8h]

  p_InterlockedFlags = &a1->InterlockedFlags;
  _InterlockedOr((volatile signed __int32 *)&a1->InterlockedFlags, 0);
  _InterlockedOr((volatile signed __int32 *)&a1->InterlockedFlags, a2);
  ndisPowerSaveStop(a1, 11);
  KeEnterCriticalRegion();
  p_m_lock = &a1->BindEngine.m_lock;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  p_Miniport = &a1->Bindings.Miniport;
  m_pauseReasons = a1->Bindings.Miniport.m_pauseReasons;
  v10 = (struct _NDIS_MINIPORT_BLOCK *)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids;
  a1->Bindings.Miniport.m_pauseReasons = m_pauseReasons | 0x200;
  if ( !m_pauseReasons || !p_Miniport->Miniport )
  {
    v19 = &a1->Bindings.Miniport;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = &a1->Bindings.Miniport;
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_Ld(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xFu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          m_pauseReasons,
          m_pauseReasons | 0x200);
        v19 = &a1->Bindings.Miniport;
        p_InterlockedFlags = &a1->InterlockedFlags;
        p_m_lock = &a1->BindEngine.m_lock;
      }
    }
    p_Miniport->Miniport->BindEngine.m_isDirty = 1;
    memset(v17, 0, sizeof(v17));
    p_Miniport = v19;
    if ( (unsigned __int8)byte_140132DC3 >= 4u )
    {
      ndisGetBindLinkNameForTracing(a1, (struct NDIS_PNPTRACE_LOCALS *)v17);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)v10,
          0x1Cu,
          0xB4u,
          (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
          *(unsigned __int16 **)&v17[8],
          *(_QWORD *)v17);
      }
    }
  }
  a1->BindEngine.m_isDirty = 1;
  Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, v10);
  Ndis::BindEngine::ApplyBindChanges(&a1->BindEngine, RunSynchronous, 0);
  ndisPowerSaveClearStop(a1, 11);
  ndisMRawIndicateStatusEx((struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)a1, a3);
  if ( a3->StatusCode == 1073873072 )
  {
    ndisIfUpdateCurrentMacAddressAndNotify(a1->IfBlock, (const struct _IF_PHYSICAL_ADDRESS_LH *)a3->StatusBuffer);
  }
  else if ( a3->StatusCode == 1073873073 )
  {
    IfBlock = a1->IfBlock;
    v12 = *(_DWORD *)a3->StatusBuffer;
    a1->TopFilterRestartAttributes.MtuSize = v12;
    ndisIfUpdateL2MtuSizeAndNotify(IfBlock, v12);
  }
  _InterlockedOr((volatile signed __int32 *)p_InterlockedFlags, 0);
  _InterlockedAnd((volatile signed __int32 *)p_InterlockedFlags, ~a2);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
  v13 = p_Miniport->m_pauseReasons;
  v14 = v13;
  LODWORD(v14) = v13 & 0xFFFFFDFF;
  p_Miniport->m_pauseReasons = v13 & 0xFFFFFDFF;
  if ( (v13 != 0) != ((v13 & 0xFFFFFDFF) != 0) || !p_Miniport->Miniport )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      *(_DWORD *)v16 = v13 & 0xFFFFFDFF;
      *(_DWORD *)v15 = v13;
      WPP_RECORDER_SF_Ld(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        0x1Cu,
        0xFu,
        (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
        *(_QWORD *)v15,
        *(_QWORD *)v16);
    }
    p_Miniport->Miniport->BindEngine.m_isDirty = 1;
    memset(v18, 0, sizeof(v18));
    if ( (unsigned __int8)byte_140132DC3 >= 4u )
    {
      ndisGetBindLinkNameForTracing(a1, (struct NDIS_PNPTRACE_LOCALS *)v18);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          v14,
          0x1Cu,
          0xB5u,
          (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
          *(unsigned __int16 **)&v18[8],
          *(_QWORD *)v18);
      }
    }
  }
  a1->BindEngine.m_isDirty = 1;
  Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, (struct _NDIS_MINIPORT_BLOCK *)v14);
  Ndis::BindEngine::ApplyBindChanges(&a1->BindEngine, RunAsynchronous, 0);
}
