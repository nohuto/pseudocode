/*
 * XREFs of ?InRegion@ThreadRestrictNewHandlesRegion@@QEAA_NI@Z
 * Callers:
 *     ?Protect@ThreadRestrictNewHandlesRegion@@SA_NPEAU_GRETHREAD@@PEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 * Callees:
 *     <none>
 */

char __fastcall ThreadRestrictNewHandlesRegion::InRegion(ThreadRestrictNewHandlesRegion *this, int a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // rax
  _DWORD *i; // rcx

  v2 = *((_QWORD *)this + 3);
  v3 = 0LL;
  if ( !v2 )
  {
    return 0;
  }
  for ( i = (_DWORD *)*((_QWORD *)this + 5); *i != a2; ++i )
  {
    if ( ++v3 >= v2 )
    {
      return 0;
    }
  }
  return 1;
}
