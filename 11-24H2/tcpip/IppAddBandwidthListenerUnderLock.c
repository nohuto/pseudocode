/*
 * XREFs of IppAddBandwidthListenerUnderLock @ 0x14001E7C0
 * Callers:
 *     IppAddOrRemoveBandwidthListeners @ 0x140020800 (IppAddOrRemoveBandwidthListeners.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     _IppReferencePath @ 0x14001EEB4 (_IppReferencePath.c)
 */

__int64 __fastcall IppAddBandwidthListenerUnderLock(__int64 a1, __int64 *a2)
{
  __int64 Pool2; // rax
  __int64 v6; // r8

  if ( *a2 )
  {
    ++*(_DWORD *)*a2;
    return 0LL;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, 40LL, 2002931785LL);
    *a2 = Pool2;
    if ( Pool2 )
    {
      IppReferencePath(a1);
      *(_DWORD *)*a2 = 1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
      return 0LL;
    }
    else
    {
      if ( byte_1402339C3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v6,
          L"path bandwidth direction (IPNG)");
      return 3221225495LL;
    }
  }
}
