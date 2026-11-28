/*
 * XREFs of WfpAleOptionalSetPeerInformation @ 0x1400FB3E4
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1400F9DBC (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x140138FE0 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WfpAleDereferencePeerInformation @ 0x1400E6244 (WfpAleDereferencePeerInformation.c)
 */

__int64 __fastcall WfpAleOptionalSetPeerInformation(__int64 a1, __int64 a2)
{
  __int64 v5; // rcx

  if ( a2 && gAleEnableNameOnSecureSocket && *(_BYTE *)(a2 + 1) )
  {
    v5 = *(_QWORD *)(a1 + 256);
    if ( v5 )
      WfpAleDereferencePeerInformation(v5);
    *(_QWORD *)(a1 + 256) = a2;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 24));
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFFFFFFE);
  }
  return 0LL;
}
