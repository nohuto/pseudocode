/*
 * XREFs of WfpAlepAuthorizeListenSecureCompletion @ 0x140164A90
 * Callers:
 *     <none>
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x14013E510 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleSecureSocketAdd @ 0x140161C28 (WfpAleSecureSocketAdd.c)
 */

void __fastcall WfpAlepAuthorizeListenSecureCompletion(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  __int16 v4; // dx

  v2 = *(_QWORD *)(a1 + 16);
  LODWORD(v3) = a2;
  v4 = *(_WORD *)(a1 + 228);
  if ( *(_WORD *)(a1 + 226) == v4
    || (*(_WORD *)(a1 + 226) = v4,
        (v3 = WfpAleSecureSocketAdd(v2, v4, (__int64)WfpAlepAuthorizeListenSecureCompletion, a1, 0LL)) != 0) )
  {
    WfpAlepAuthorizeCompletionCommon(a1, v3);
    _InterlockedAnd((volatile signed __int32 *)(v2 + 48), 0xFFFF7FFF);
    PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, (void *)a1);
  }
  else
  {
    WfpAleDereferenceEndpoint(v2, 12);
  }
}
