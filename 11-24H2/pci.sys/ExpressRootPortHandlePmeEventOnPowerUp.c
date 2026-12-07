/*
 * XREFs of ExpressRootPortHandlePmeEventOnPowerUp
 * Callers:
 *     ExpressBridgePowerUp
 * Callees:
 *     ExpressBridgeEnqueuePassivePmeWorkItem
 *     ExpressBridgeEnqueuePassivePmeWorkItemWithStatus
 *     Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledDeviceUsageNoInline
 *     PciReadSlotConfig
 *     WPP_RECORDER_SF_qD
 */

void __fastcall ExpressRootPortHandlePmeEventOnPowerUp(__int64 a1, _BYTE *a2)
{
  __int64 v4; // rdx
  __int16 v5; // ax
  __int64 v6; // rdx
  int v7; // eax
  int v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  *a2 = 0;
  v4 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(*(_QWORD *)v4 + 408LL) )
  {
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v4 + 104LL),
      *(_DWORD *)(v4 + 8),
      (unsigned __int8 *)&v8,
      *(unsigned __int8 *)(v4 + 929) + 32,
      4u);
    v5 = v8;
    if ( (v8 & 0x10000) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 2696);
      if ( (unsigned __int64)(v6 - *(_QWORD *)(a1 + 2688)) < 0x20 )
      {
        *a2 = 1;
        *(_WORD *)(a1 + 2 * (v6 & 0x1F) + 2624) = v5;
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2696));
        if ( (unsigned int)Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledDeviceUsageNoInline() )
        {
          v7 = ExpressBridgeEnqueuePassivePmeWorkItemWithStatus(a1, 2);
          if ( v7 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
            {
              WPP_RECORDER_SF_qD(
                *(PVOID *)(**(_QWORD **)(a1 + 8) + 880LL),
                2u,
                6u,
                0xBu,
                (LPGUID)&WPP_5cd807578d823673317a991e2eefda58_Traceguids,
                a1,
                v7);
            }
            *a2 = 0;
          }
        }
        else
        {
          ExpressBridgeEnqueuePassivePmeWorkItem(a1, 2);
        }
      }
    }
  }
}
