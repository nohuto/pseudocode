/*
 * XREFs of WfpAleTransferAleIpsecContext
 * Callers:
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeReceive
 * Callees:
 *     IpSecAleDestroyExtensibleContext
 *     WfpAleDereferencePeerInformation
 *     WfpAlepFreePeerTokenInformation
 *     WfpNamedPoolFree
 */

void __fastcall WfpAleTransferAleIpsecContext(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  if ( *(_QWORD *)(a1 + 104) )
  {
    WfpNamedPoolFree('RSpI', (PVOID *)(a2 + 104));
    *(_QWORD *)(a2 + 104) = 0LL;
    *(_DWORD *)(a2 + 96) = 0;
    *(_OWORD *)(a2 + 96) = *(_OWORD *)(a1 + 96);
    *(_QWORD *)(a1 + 104) = 0LL;
    *(_DWORD *)(a1 + 96) = 0;
  }
  v4 = *(_QWORD *)(a2 + 88);
  if ( v4 )
  {
    WfpAleDereferencePeerInformation(v4);
  }
  *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 88);
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( *(_QWORD *)(a2 + 80) )
  {
    WfpAlepFreePeerTokenInformation((void **)(a2 + 80));
  }
  *(_QWORD *)(a2 + 80) = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 80) = 0LL;
  if ( *(_QWORD *)a2 )
  {
    IpSecAleDestroyExtensibleContext((__int64 *)a2);
  }
  *(_OWORD *)a2 = *(_OWORD *)a1;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(a2 + 48) = *(_OWORD *)(a1 + 48);
  *(_OWORD *)(a2 + 64) = *(_OWORD *)(a1 + 64);
  *(_QWORD *)a1 = 0LL;
}
