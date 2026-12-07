/*
 * XREFs of ?GetSize@CBitmap@@UEAAJPEAI0@Z
 * Callers:
 *     ?GetSize@CBitmap@@WCA@EAAJPEAI0@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitmap::GetSize(_RTL_CRITICAL_SECTION *this, LONG *a2, LONG *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx

  v3 = this + 1;
  EnterCriticalSection(this + 1);
  if ( a2 && a3 )
  {
    *a2 = this[2].LockCount;
    *a3 = this[2].RecursionCount;
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
    return 0LL;
  }
  else
  {
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
    return 2147942487LL;
  }
}
