/*
 * XREFs of ?GetMiscStatus@CDefViewPersistHistory@@UEAAJKPEAK@Z @ 0x1803ED8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefViewPersistHistory::GetMiscStatus(CDefViewPersistHistory *this, int a2, unsigned int *a3)
{
  *a3 = 0;
  if ( a2 == 1 && !*((_QWORD *)this - 1) )
    *a3 = 0x20000;
  return 0LL;
}
