/*
 * XREFs of WfpAleFreeAleIpsecContext
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion
 * Callees:
 *     IpSecAleDestroyExtensibleContext
 *     WfpAleDereferencePeerInformation
 *     WfpAlepFreePeerTokenInformation
 *     WfpNamedPoolFree
 */

void __fastcall WfpAleFreeAleIpsecContext(__int64 a1, char a2)
{
  __int64 v4; // rcx

  if ( *(_QWORD *)(a1 + 104) )
  {
    WfpNamedPoolFree('RSpI', (PVOID *)(a1 + 104));
    *(_QWORD *)(a1 + 104) = 0LL;
    *(_DWORD *)(a1 + 96) = 0;
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    WfpAlepFreePeerTokenInformation((void **)(a1 + 80));
  }
  v4 = *(_QWORD *)(a1 + 88);
  if ( v4 )
  {
    WfpAleDereferencePeerInformation(v4);
  }
  if ( *(_QWORD *)a1 )
  {
    IpSecAleDestroyExtensibleContext((__int64 *)a1);
  }
  if ( a2 )
  {
    _InterlockedDecrement(&gAleASyncCount);
  }
}
