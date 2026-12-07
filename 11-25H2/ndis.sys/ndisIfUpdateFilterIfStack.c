/*
 * XREFs of ?ndisIfUpdateFilterIfStack@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisFilterAttachCleanUp@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisIfUpdateInterfaceIsolationNetworkIdLocked@@YAJPEAU_NDIS_IF_BLOCK@@AEBU_GUID@@E@Z
 * Callees:
 *     ?ndisIfFindInterface@@YAPEAU_NDIS_IF_BLOCK@@K@Z
 *     ?ndisNsiChangeInterfaceInfo@@YAJPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_NSI_INTERFACE_INFORMATION_RW@@KKPEAK@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisIfUpdateFilterIfStack(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned int IfIndex; // edi
  struct _NDIS_IF_BLOCK *Interface; // rbx
  PVOID *v4; // rcx
  unsigned int *p_HigherLayerIfCount; // r8
  unsigned int v6; // edx
  PVOID *v7; // rbx
  unsigned int v8[4]; // [rsp+30h] [rbp-498h] BYREF
  _OWORD v9[69]; // [rsp+40h] [rbp-488h] BYREF

  IfIndex = a1->IfIndex;
  memset(v9, 0, 0x444uLL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xEu,
      (LPGUID)&WPP_18d3cc1af93e36e581740cabd8754bec_Traceguids,
      a1);
  }
  KeAcquireSpinLockAtDpcLevel(&qword_140132C48);
  Interface = ndisIfFindInterface(IfIndex);
  v9[0] = Interface->NetworkGuid;
  if ( Interface->HigherLayerIfCount )
  {
LABEL_4:
    v4 = (PVOID *)P;
    p_HigherLayerIfCount = &Interface->HigherLayerIfCount;
    v6 = 0;
    while ( v4 != &P && v6 < *p_HigherLayerIfCount )
    {
      v7 = v4;
      v4 = (PVOID *)*v4;
      if ( *((_DWORD *)v7 + 5) == IfIndex )
      {
        Interface = (struct _NDIS_IF_BLOCK *)v7[3];
        ++v6;
        if ( Interface )
        {
          if ( (Interface->Flags & 2) != 0 )
          {
            v8[0] = 0;
            ndisNsiChangeInterfaceInfo(Interface, (struct _NDIS_NSI_INTERFACE_INFORMATION_RW *)v9, 16, 0, v8);
            IfIndex = Interface->ifIndex;
            if ( Interface->HigherLayerIfCount )
            {
              goto LABEL_4;
            }
            break;
          }
        }
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel(&qword_140132C48);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xFu,
      (LPGUID)&WPP_18d3cc1af93e36e581740cabd8754bec_Traceguids,
      a1);
  }
}
