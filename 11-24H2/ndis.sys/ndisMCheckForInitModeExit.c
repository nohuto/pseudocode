/*
 * XREFs of ?ndisMCheckForInitModeExit@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisMBeginNormalMode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 */

void __fastcall ndisMCheckForInitModeExit(struct _NDIS_MINIPORT_BLOCK *a1)
{
  struct _NDIS_MINIPORT_BLOCK *v2; // rdx

  if ( a1->InitMode )
  {
    if ( a1->InitModeNotNeededAnymore )
    {
      ndisMBeginNormalMode(a1);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
      a1->BindEngine.m_isDirty = 1;
      Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, v2);
    }
  }
}
