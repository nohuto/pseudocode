/*
 * XREFs of ndisNsiQueuedIfBlockRodChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     ?ndisNsiNotifyClientInterfaceChange@@YAXPEAU_NDIS_IF_BLOCK@@W4_NSI_NOTIFICATION@@PEAU_NSI_SINGLE_PARAM_DESC@@W4_NDIS_NSI_OBJECT_INDEX@@@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisNsiQueuedIfBlockRodChangeNotification(__int64 a1, __int64 a2)
{
  struct _NDIS_IF_BLOCK *v2; // rsi
  KIRQL v4; // di
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+40h] [rbp-18h]
  int v7; // [rsp+44h] [rbp-14h]

  v2 = *(struct _NDIS_IF_BLOCK **)(a2 + 80);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x22u,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
      *(_QWORD *)(a2 + 80));
  }
  v5[1] = *(_QWORD *)(a2 + 88);
  v6 = *(_DWORD *)(a2 + 96);
  v7 = *(_DWORD *)(a2 + 100);
  v5[0] = 1LL;
  ndisNsiNotifyClientInterfaceChange((__int64)v2, 0, (__int64)v5, 1);
  v4 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  IFBLOCK_DECREMENT_REF(v2, 0xAu);
  KeReleaseSpinLock(&ndisIfListLock, v4);
  ExFreePoolWithTag((PVOID)a2, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x23u,
      (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids);
  }
}
