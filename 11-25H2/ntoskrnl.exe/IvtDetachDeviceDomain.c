/*
 * XREFs of IvtDetachDeviceDomain
 * Callers:
 *     <none>
 * Callees:
 *     IvtAttachDeviceDomainInternal
 */

__int64 __fastcall IvtDetachDeviceDomain(__int64 a1, _QWORD *a2)
{
  return IvtAttachDeviceDomainInternal(a1, a2, 0LL);
}
