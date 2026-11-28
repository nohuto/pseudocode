/*
 * XREFs of ExpressRootPortHandlePmeEventOnPowerUp @ 0x140002828
 * Callers:
 *     ExpressBridgePowerUp @ 0x140004738 (ExpressBridgePowerUp.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     ExpressBridgeEnqueuePassivePmeWorkItem @ 0x140015AD8 (ExpressBridgeEnqueuePassivePmeWorkItem.c)
 *     WPP_RECORDER_SF_qD @ 0x14001BA2C (WPP_RECORDER_SF_qD.c)
 *     ExpressBridgeEnqueuePassivePmeWorkItemWithStatus @ 0x140029ABC (ExpressBridgeEnqueuePassivePmeWorkItemWithStatus.c)
 *     Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledDeviceUsageNoInline @ 0x140029FE4 (Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall ExpressRootPortHandlePmeEventOnPowerUp(__int64 a1, _BYTE *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF

  result = (__int64)&retaddr;
  v9 = 0;
  *a2 = 0;
  v5 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(*(_QWORD *)v5 + 408LL) )
  {
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v5 + 104LL),
      *(unsigned int *)(v5 + 8),
      &v9,
      (unsigned int)*(unsigned __int8 *)(v5 + 929) + 32,
      4);
    result = v9;
    if ( (v9 & 0x10000) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 2696);
      if ( (unsigned __int64)(v6 - *(_QWORD *)(a1 + 2688)) < 0x20 )
      {
        *a2 = 1;
        *(_WORD *)(a1 + 2 * (v6 & 0x1F) + 2624) = result;
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2696));
        if ( (unsigned int)Feature_Servicing_PciRestorePmeInterrupt__private_IsEnabledDeviceUsageNoInline() )
        {
          result = ExpressBridgeEnqueuePassivePmeWorkItemWithStatus(a1, 2LL);
          if ( (int)result < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
            {
              LOBYTE(v7) = 2;
              result = WPP_RECORDER_SF_qD(
                         *(_QWORD *)(**(_QWORD **)(a1 + 8) + 880LL),
                         v7,
                         6,
                         11,
                         (__int64)&WPP_5cd807578d823673317a991e2eefda58_Traceguids,
                         a1,
                         result);
            }
            *a2 = 0;
          }
        }
        else
        {
          return ExpressBridgeEnqueuePassivePmeWorkItem(a1, 2LL);
        }
      }
    }
  }
  return result;
}
