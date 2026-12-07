/*
 * XREFs of KiMaskInterruptInternal
 * Callers:
 *     ?KiMaskInterruptDpc@@YAXPEAU_KDPC@@PEAX11@Z
 *     KeMaskInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall KiMaskInterruptInternal(__int64 a1, unsigned int a2)
{
  _DWORD *v3; // rax
  _DWORD *v5; // rcx

  v3 = KeGetCurrentPrcb()->InterruptObject[(unsigned __int8)guard_dispatch_icall_no_overrides(a1)];
  if ( !v3 )
  {
    return 2147483685LL;
  }
  if ( *((__int64 (__fastcall **)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, __int16))v3
       + 10) == KiChainedDispatch )
  {
    v5 = v3 + 2;
    while ( (v5[24] & 1) != 0 )
    {
      v5 = *(_DWORD **)v5;
      if ( v5 == v3 + 2 )
      {
        return guard_dispatch_icall_no_overrides(a2, 0LL);
      }
    }
  }
  else if ( (v3[26] & 1) != 0 )
  {
    return guard_dispatch_icall_no_overrides(a2, 0LL);
  }
  return 296LL;
}
