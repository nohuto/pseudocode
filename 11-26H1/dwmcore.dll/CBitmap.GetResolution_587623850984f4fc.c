/*
 * XREFs of ?GetResolution@CBitmap@@UEAAJPEAN0@Z
 * Callers:
 *     ?GetResolution@CBitmap@@WCA@EAAJPEAN0@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitmap::GetResolution(_RTL_CRITICAL_SECTION *this, double *a2, double *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx

  v3 = this + 1;
  EnterCriticalSection(this + 1);
  if ( a2 && a3 )
  {
    *a2 = *(float *)&this[2].OwningThread;
    *a3 = *((float *)&this[2].OwningThread + 1);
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
