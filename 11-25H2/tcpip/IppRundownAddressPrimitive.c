/*
 * XREFs of IppRundownAddressPrimitive @ 0x14009DB44
 * Callers:
 *     IppUnAddressInterfaceUnderLock @ 0x14009B9E8 (IppUnAddressInterfaceUnderLock.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D7AC (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     CarDisableCacheAwareReference @ 0x14009DB70 (CarDisableCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1400F3AF0 (IppCleanupLocalAddress.c)
 */

__int64 __fastcall IppRundownAddressPrimitive(__int64 a1)
{
  __int64 result; // rax
  void *v2; // r11

  result = CarDisableCacheAwareReference(*(_QWORD *)(a1 + 32));
  if ( (_BYTE)result )
    return IppCleanupLocalAddress(v2);
  return result;
}
