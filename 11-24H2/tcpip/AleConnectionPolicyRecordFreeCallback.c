/*
 * XREFs of AleConnectionPolicyRecordFreeCallback @ 0x14015A260
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall AleConnectionPolicyRecordFreeCallback(void **a1)
{
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  return WfpPoolFree(&v2);
}
