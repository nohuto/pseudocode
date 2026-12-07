/*
 * XREFs of IvtAttachDeviceDomain
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Test57481295__private_IsEnabledDeviceUsageNoInline
 *     IvtAttachDeviceDomainInternal
 *     IvtLegacyAttachDeviceDomainInternal
 */

__int64 __fastcall IvtAttachDeviceDomain(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  __int64 v6; // r9

  if ( (unsigned int)Feature_Test57481295__private_IsEnabledDeviceUsageNoInline() )
  {
    return IvtAttachDeviceDomainInternal(a1, a2, a3);
  }
  else
  {
    return IvtLegacyAttachDeviceDomainInternal(a1, (__int64)a2, (__int64)a3, v6);
  }
}
