/*
 * XREFs of WfpAleFreeAleIpsecContext @ 0x1400E88B0
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1400E8830 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     WfpAleDereferencePeerInformation @ 0x1400E6244 (WfpAleDereferencePeerInformation.c)
 *     WfpNamedPoolFree @ 0x1400E6320 (WfpNamedPoolFree.c)
 *     WfpAlepFreePeerTokenInformation @ 0x140119D9C (WfpAlepFreePeerTokenInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x14018B3C8 (IpSecAleDestroyExtensibleContext.c)
 */

__int64 __fastcall WfpAleFreeAleIpsecContext(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  __int64 v5; // rcx
  __int64 result; // rax

  v3 = a2;
  if ( *(_QWORD *)(a1 + 104) )
  {
    WfpNamedPoolFree(0x52537049u, (PVOID *)(a1 + 104));
    result = 0LL;
    *(_QWORD *)(a1 + 104) = 0LL;
    *(_DWORD *)(a1 + 96) = 0;
  }
  if ( *(_QWORD *)(a1 + 80) )
    result = WfpAlepFreePeerTokenInformation(a1 + 80);
  v5 = *(_QWORD *)(a1 + 88);
  if ( v5 )
    result = WfpAleDereferencePeerInformation(v5);
  if ( *(_QWORD *)a1 )
    result = IpSecAleDestroyExtensibleContext(a1, a2, a3);
  if ( v3 )
    _InterlockedDecrement(&gAleASyncCount);
  return result;
}
