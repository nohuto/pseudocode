/*
 * XREFs of USBHwSelectNULLConfiguration
 * Callers:
 *     USBDeviceStop
 * Callees:
 *     USBHwSubmitUrbToUsbdSynch
 */

__int64 __fastcall USBHwSelectNULLConfiguration(__int64 a1)
{
  unsigned int v2; // edi
  struct _URB *Pool2; // rax
  struct _URB *v4; // rbx

  v2 = -1073741670;
  Pool2 = (struct _URB *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'AbxE');
  v4 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)&Pool2->UrbHeader.Length = 88;
    Pool2->UrbSelectInterface.ConfigurationHandle = 0LL;
    v2 = USBHwSubmitUrbToUsbdSynch(*(PDEVICE_OBJECT *)(a1 + 40), Pool2, 0LL);
    ExFreePool(v4);
  }
  return v2;
}
