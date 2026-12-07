/*
 * XREFs of PoStartPartitionReplace
 * Callers:
 *     PnprQuiesceDevices
 * Callees:
 *     PopDispatchStateCallout
 */

__int64 __fastcall PoStartPartitionReplace(__int64 a1, int a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  *(_DWORD *)(a1 + 32) = 10;
  PopDispatchStateCallout(a1, (__int64)&v4);
  *(_DWORD *)(a1 + 32) = 9;
  return PopDispatchStateCallout(a1, 0LL);
}
