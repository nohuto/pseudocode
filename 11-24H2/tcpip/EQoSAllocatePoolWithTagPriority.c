/*
 * XREFs of EQoSAllocatePoolWithTagPriority @ 0x14012690C
 * Callers:
 *     EQoSpCounterSetCallback @ 0x14013A8D0 (EQoSpCounterSetCallback.c)
 *     UQoSQueryPolicyByNameInternal @ 0x140170D58 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSCreateSecurityDescriptor @ 0x140256EA0 (EQoSCreateSecurityDescriptor.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x14025967C (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x140259A84 (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 *     EQoSpPolicyParseAppName @ 0x140259D64 (EQoSpPolicyParseAppName.c)
 *     EQoSOpenUserPolicyRootKey @ 0x14026253C (EQoSOpenUserPolicyRootKey.c)
 *     EQoSAllocateAndInitializeSid @ 0x140262C20 (EQoSAllocateAndInitializeSid.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSAllocatePoolWithTagPriority(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-18h] BYREF

  v4[0] = 1LL;
  v4[1] = 0LL;
  return ExAllocatePool3(a1, a2, a3, v4, 1);
}
