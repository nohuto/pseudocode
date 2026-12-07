/*
 * XREFs of IppGetEffectiveDadState
 * Callers:
 *     IppNotifyAddressChange
 *     IppNotifyAddressChangeAtPassive
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetEffectiveDadState(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 104);
  if ( (_DWORD)result == 4 && !*(_DWORD *)(*(_QWORD *)(a1 + 8) + 40LL) )
  {
    return 3LL;
  }
  return result;
}
