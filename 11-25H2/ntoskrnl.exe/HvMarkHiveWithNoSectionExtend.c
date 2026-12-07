/*
 * XREFs of HvMarkHiveWithNoSectionExtend
 * Callers:
 *     CmpRecheckHiveVolumePolicy
 * Callees:
 *     HvpViewMapAdjustFlag
 */

__int64 __fastcall HvMarkHiveWithNoSectionExtend(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 160);
  if ( (result & 0x8000000) == 0 )
  {
    result = (unsigned int)result | 0x8000000;
    *(_DWORD *)(a1 + 160) = result;
    if ( (result & 0x20000) != 0 )
    {
      return HvpViewMapAdjustFlag(a1 + 224, 8, 1);
    }
  }
  return result;
}
