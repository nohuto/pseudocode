/*
 * XREFs of WfpAlepAuthorizePortUpdateEndpoint @ 0x140070F98
 * Callers:
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x140070620 (WfpAlepReauthorizeOrReclassifyPort.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1400708A4 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x140164F30 (WfpAlepAuthorizePortSecureCompletion.c)
 * Callees:
 *     WfpAleSetBoundLocalAddress @ 0x14013F8B4 (WfpAleSetBoundLocalAddress.c)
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
