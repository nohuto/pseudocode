/*
 * XREFs of VacbLevelReference
 * Callers:
 *     CcCalculateVacbLevelLockCount
 *     CcExtendVacbArray
 *     CcSetVacbLargeOffset
 * Callees:
 *     <none>
 */

__int64 __fastcall VacbLevelReference(__int64 a1, __int64 a2, int a3)
{
  if ( a3 )
  {
    return a2 + 1024;
  }
  else
  {
    return a2 + 2 * ((*(_DWORD *)(a1 + 152) & 0x200) + 512LL);
  }
}
