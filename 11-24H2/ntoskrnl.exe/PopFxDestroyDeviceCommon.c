/*
 * XREFs of PopFxDestroyDeviceCommon
 * Callers:
 *     PopFxAcpiRegisterDevice
 *     PopFxAcpiUnregisterDevice
 *     PopFxDestroyDeviceDpm
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PopFxDestroyDeviceCommon(PVOID *P, int a2)
{
  _m_prefetchw(P + 29);
  if ( _InterlockedAnd((volatile signed __int32 *)P + 58, ~a2) == a2 )
  {
    ExFreePoolWithTag(P[28], 'MXFP');
    ExFreePoolWithTag(P, 'MXFP');
  }
}
