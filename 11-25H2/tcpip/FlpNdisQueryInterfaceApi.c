/*
 * XREFs of FlpNdisQueryInterfaceApi @ 0x1401412A0
 * Callers:
 *     FlQueryInterface @ 0x140069760 (FlQueryInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpNdisQueryInterfaceApi(__int64 a1)
{
  __int64 v2; // rsi
  ULONG_PTR v4; // rdx
  int v5; // ecx
  unsigned int RssProcessorInformation; // ebx
  ULONG *v7; // r9
  void *v8; // rcx
  ULONG pBoundIfIndex; // [rsp+50h] [rbp+8h] BYREF
  ULONG_PTR Size; // [rsp+58h] [rbp+10h] BYREF
  NET_LUID pLowestIfNetLuid; // [rsp+60h] [rbp+18h] BYREF
  NET_LUID pBoundIfNetLuid; // [rsp+68h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 72LL);
  if ( !*(_BYTE *)(*(_QWORD *)a1 + 80LL) )
    return 3221225659LL;
  v4 = *(unsigned int *)(a1 + 32);
  v5 = *(_DWORD *)(a1 + 16);
  Size = v4;
  if ( !v5 )
  {
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 80), 1u) )
    {
      RssProcessorInformation = NdisGetRssProcessorInformation(
                                  *(NDIS_HANDLE *)(v2 + 1200),
                                  *(PNDIS_RSS_PROCESSOR_INFO *)(a1 + 24),
                                  &Size);
      if ( RssProcessorInformation == -1073676266 )
      {
        if ( Size <= 0xFFFFFFFF )
          *(_DWORD *)(a1 + 32) = Size;
        else
          RssProcessorInformation = -1073741823;
      }
      goto LABEL_15;
    }
LABEL_16:
    RssProcessorInformation = -1073741823;
    return NdisConvertNdisStatusToNtStatus(RssProcessorInformation);
  }
  if ( v5 == 1 )
  {
    if ( (unsigned int)v4 < 4 )
    {
      *(_DWORD *)(a1 + 32) = 4;
      RssProcessorInformation = -1073676266;
      return NdisConvertNdisStatusToNtStatus(RssProcessorInformation);
    }
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 80), 1u) )
    {
      v7 = *(ULONG **)(a1 + 24);
      v8 = *(void **)(v2 + 1200);
      pBoundIfNetLuid.Value = 0LL;
      pLowestIfNetLuid.Value = 0LL;
      pBoundIfIndex = 0;
      RssProcessorInformation = NdisIfQueryBindingIfIndex(v8, &pBoundIfIndex, &pBoundIfNetLuid, v7, &pLowestIfNetLuid);
      *(_DWORD *)(a1 + 32) = 4;
LABEL_15:
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 80), 1u);
      return NdisConvertNdisStatusToNtStatus(RssProcessorInformation);
    }
    goto LABEL_16;
  }
  RssProcessorInformation = -1073741637;
  return NdisConvertNdisStatusToNtStatus(RssProcessorInformation);
}
