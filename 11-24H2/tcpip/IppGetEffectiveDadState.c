/*
 * XREFs of IppGetEffectiveDadState @ 0x14003CC00
 * Callers:
 *     IppNotifyAddressChangeAtPassive @ 0x14003C6C0 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyAddressChange @ 0x140097D3C (IppNotifyAddressChange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetEffectiveDadState(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 104);
  if ( (_DWORD)result == 4 && !*(_DWORD *)(*(_QWORD *)(a1 + 8) + 40LL) )
    return 3LL;
  return result;
}
