/*
 * XREFs of IppRundownAddressPrimitive @ 0x14009D784
 * Callers:
 *     IppUnAddressInterfaceUnderLock @ 0x14009B628 (IppUnAddressInterfaceUnderLock.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D3EC (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     CarDisableCacheAwareReference @ 0x14009D7B0 (CarDisableCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1400F3AD0 (IppCleanupLocalAddress.c)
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
