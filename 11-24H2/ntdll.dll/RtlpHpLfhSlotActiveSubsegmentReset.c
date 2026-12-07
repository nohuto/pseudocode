/*
 * XREFs of RtlpHpLfhSlotActiveSubsegmentReset
 * Callers:
 *     RtlpHpLfhPrivateSlotShutdown
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpLfhSlotActiveSubsegmentReset(__int64 a1)
{
  __int64 result; // rax

  result = _InterlockedExchange64((volatile __int64 *)(a1 + 56), 0LL);
  if ( (result & 0xFFF) != 0 )
  {
    *(_WORD *)((result & 0xFFFFFFFFFFFFF000uLL) + 0x20) += result & 0xFFF;
  }
  return result;
}
