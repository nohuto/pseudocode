/*
 * XREFs of ?v_GetMenuStringID@CTaskbandPin@@MEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTaskbandPin::v_GetMenuStringID(CTaskbandPin *this, unsigned int *a2)
{
  if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_NoPinningToTaskbar) )
  {
    return 2147942405LL;
  }
  *a2 = *((_DWORD *)this + 22) + 5386;
  return 0LL;
}
