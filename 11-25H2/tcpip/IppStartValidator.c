/*
 * XREFs of IppStartValidator @ 0x14017BB00
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppStartValidator(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  __int64 Pool2; // rax
  __int64 v4; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(64LL, MaximumProcessorCount << 8, 1735290953LL);
  *(_QWORD *)(a1 + 20264) = Pool2;
  if ( Pool2 )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x200u);
    return 0LL;
  }
  else
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v4,
        L"per-processor statistics (IPNG)");
    return 3221225626LL;
  }
}
