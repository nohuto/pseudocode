/*
 * XREFs of WfpAleIsEquivilentUser @ 0x140161B54
 * Callers:
 *     WfpFindPeerNameFromCache @ 0x14003DE70 (WfpFindPeerNameFromCache.c)
 * Callees:
 *     WfpAleIsSystemSid @ 0x140161BAC (WfpAleIsSystemSid.c)
 */

__int64 __fastcall WfpAleIsEquivilentUser(PSID Sid1, __int64 a2)
{
  void *v3; // rbx

  v3 = *(void **)(*(_QWORD *)(a2 + 32) + 16LL);
  if ( (unsigned int)WfpAleIsSystemSid(Sid1) && (unsigned int)WfpAleIsSystemSid(v3) )
    return 1LL;
  else
    return RtlEqualSid(Sid1, v3);
}
