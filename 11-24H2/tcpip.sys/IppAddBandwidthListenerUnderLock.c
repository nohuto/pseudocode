/*
 * XREFs of IppAddBandwidthListenerUnderLock
 * Callers:
 *     IppAddOrRemoveBandwidthListeners
 * Callees:
 *     _IppReferencePath
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppAddBandwidthListenerUnderLock(__int64 a1, _DWORD **a2)
{
  _DWORD *Pool2; // rax
  __int64 v6; // r8

  if ( *a2 )
  {
    ++**a2;
    return 0LL;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'wbPI');
    *a2 = Pool2;
    if ( Pool2 )
    {
      IppReferencePath(a1);
      **a2 = 1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
      return 0LL;
    }
    else
    {
      if ( unk_1402339C3 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v6,
          L"path bandwidth direction (IPNG)");
      }
      return 3221225495LL;
    }
  }
}
