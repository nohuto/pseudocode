/*
 * XREFs of PciPreScanAddBridgeWindowRequirement @ 0x140063474
 * Callers:
 *     PciPreScanAddBridgeWindowRequirements @ 0x1400209F4 (PciPreScanAddBridgeWindowRequirements.c)
 * Callees:
 *     Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledDeviceUsageNoInline @ 0x140023278 (Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledDeviceUsageNoInline.c)
 */

unsigned __int64 __fastcall PciPreScanAddBridgeWindowRequirement(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned __int64 result; // rax

  if ( (unsigned int)Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *(_QWORD *)(a1 + 8) )
    {
      v4 = *(_QWORD *)(a1 + 16);
      if ( v4 )
      {
        v5 = *(_QWORD *)(a2 + 8);
        if ( v5 )
          *(_QWORD *)(a2 + 8) = ~(v4 - 1) & (v4 + v5 - 1);
      }
    }
  }
  *(_QWORD *)(a2 + 8) += *(_QWORD *)(a1 + 8);
  result = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a2 + 16) < result )
    *(_QWORD *)(a2 + 16) = result;
  return result;
}
