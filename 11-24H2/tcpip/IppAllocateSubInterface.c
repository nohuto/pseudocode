/*
 * XREFs of IppAllocateSubInterface @ 0x14010FC84
 * Callers:
 *     IppCreateSubInterface @ 0x14010F924 (IppCreateSubInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 IppAllocateSubInterface()
{
  ULONG MaximumProcessorCount; // eax
  __int64 Pool2; // rax
  __int64 v2; // r8
  __int64 v3; // rbx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(64LL, 8 * MaximumProcessorCount + 120, 1769164873LL);
  v3 = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 104) = Pool2 + 120;
  }
  else if ( byte_1402339C3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v2,
      L"subinterface (IPNG)");
  }
  return v3;
}
