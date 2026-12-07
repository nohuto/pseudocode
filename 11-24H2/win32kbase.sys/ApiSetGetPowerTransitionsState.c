/*
 * XREFs of ApiSetGetPowerTransitionsState
 * Callers:
 *     rimDisplayOffPolicyUpdateStateAndApply
 *     RIMGetCurrentPowerInputMode
 *     rimLidClosedPolicyUpdateStateAndApply
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 */

__int64 (*__fastcall ApiSetGetPowerTransitionsState(void *a1))(void)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 (*result)(void); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9

  memset(a1, 0, 0x40uLL);
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3, v2, v4, v5) + 48) + 4560LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48) + 4568LL);
      if ( result )
      {
        return (__int64 (*)(void))((__int64 (__fastcall *)(void *))result)(a1);
      }
    }
  }
  return result;
}
