/*
 * XREFs of RtlpHpLfhSlotActiveSubsegmentReset
 * Callers:
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhPrivateSlotShutdown
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlpHpLfhSlotActiveSubsegmentReset(__int64 a1)
{
  __int64 v1; // rax
  int v2; // r8d
  __int64 v3; // rcx
  unsigned __int64 result; // rax

  v1 = _InterlockedExchange64((volatile __int64 *)(a1 + 56), 0LL);
  v2 = v1 & 0xFFF;
  v3 = v1 & 0xFFF;
  result = v1 & 0xFFFFFFFFFFFFF000uLL;
  if ( v2 )
  {
    *(_WORD *)((result & -(__int64)(v3 != 0)) + 0x20) += v2;
  }
  return result;
}
