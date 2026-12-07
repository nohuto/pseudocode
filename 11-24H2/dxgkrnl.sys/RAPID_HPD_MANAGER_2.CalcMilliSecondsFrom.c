/*
 * XREFs of ?CalcMilliSecondsFrom@RAPID_HPD_MANAGER_2@@AEAAI_J@Z
 * Callers:
 *     ?ReEnableDesktopRecalc@RAPID_HPD_MANAGER_2@@AEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall RAPID_HPD_MANAGER_2::CalcMilliSecondsFrom(RAPID_HPD_MANAGER_2 *this, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  unsigned __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  v5 = 0LL;
  v3 = KeQueryInterruptTimePrecise(&v5) - a2;
  if ( v3 >= 0 )
  {
    v2 = v3;
  }
  return v2 / 10000;
}
