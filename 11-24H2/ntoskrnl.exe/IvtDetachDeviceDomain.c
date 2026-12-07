/*
 * XREFs of IvtDetachDeviceDomain
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Test57481295__private_IsEnabledDeviceUsageNoInline
 *     IvtAttachDeviceDomainInternal
 *     IvtLegacyAttachDeviceDomainInternal
 */

__int64 __fastcall IvtDetachDeviceDomain(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r9

  if ( (unsigned int)Feature_Test57481295__private_IsEnabledDeviceUsageNoInline() )
  {
    return IvtAttachDeviceDomainInternal(a1, a2, 0LL);
  }
  else
  {
    return IvtLegacyAttachDeviceDomainInternal(a1, (__int64)a2, 0LL, v4);
  }
}
