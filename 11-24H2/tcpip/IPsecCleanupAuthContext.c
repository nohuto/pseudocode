/*
 * XREFs of IPsecCleanupAuthContext @ 0x140273EA8
 * Callers:
 *     IpSecEspCompleteOutbound @ 0x140272E60 (IpSecEspCompleteOutbound.c)
 *     IPSecCompleteAuth @ 0x140273CD8 (IPSecCompleteAuth.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x140273DAC (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     WfpFreeToNPagedLookAsideList @ 0x14010F424 (WfpFreeToNPagedLookAsideList.c)
 */

unsigned __int64 __fastcall IPsecCleanupAuthContext(__int64 a1, __int64 a2)
{
  void *v4; // rcx
  unsigned __int64 result; // rax
  PVOID v6; // [rsp+38h] [rbp+10h] BYREF

  v4 = *(void **)(a2 + 8);
  if ( v4 )
  {
    BCryptDestroyHash(v4);
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  result = *(_QWORD *)(a2 + 16);
  if ( result )
  {
    v6 = *(PVOID *)(a2 + 16);
    result = WfpFreeToNPagedLookAsideList(
               (struct _NPAGED_LOOKASIDE_LIST *)((char *)&unk_140229680 + 192 * *(unsigned __int8 *)(a1 + 1)),
               &v6);
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  return result;
}
