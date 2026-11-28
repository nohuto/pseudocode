/*
 * XREFs of WfpAlepAuthorizePortUpdateEndpoint @ 0x140070F58
 * Callers:
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1400705E0 (WfpAlepReauthorizeOrReclassifyPort.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x140070864 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x140165140 (WfpAlepAuthorizePortSecureCompletion.c)
 * Callees:
 *     WfpAleSetBoundLocalAddress @ 0x14013F724 (WfpAleSetBoundLocalAddress.c)
 */

__int64 __fastcall WfpAlepAuthorizePortUpdateEndpoint(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 216);
  v3 = *(_QWORD *)(a1 + 16);
  if ( v1 )
    WfpAleSetBoundLocalAddress(*(_QWORD *)(a1 + 16), v1);
  result = *(unsigned __int16 *)(a1 + 224);
  *(_WORD *)(v3 + 62) = result;
  return result;
}
