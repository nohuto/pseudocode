/*
 * XREFs of ?ReTarget@ReEnableTRNH@@QEAA_NPEAU_GRETHREAD@@@Z
 * Callers:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 * Callees:
 *     ?Transfer@ThreadRestrictNewHandlesRegion@@QEAAXPEAV1@@Z
 */

bool __fastcall ReEnableTRNH::ReTarget(ReEnableTRNH *this, struct _GRETHREAD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  struct ThreadRestrictNewHandlesRegion *v5; // rax
  ThreadRestrictNewHandlesRegion *v6; // rcx

  if ( !*((_QWORD *)this + 4) )
  {
    v3 = a2 ? *((_QWORD *)a2 + 42) : 0LL;
    *((_QWORD *)this + 5) = v3;
    if ( v3 )
    {
      v4 = Win32AllocPoolZInit(88LL, 1852994631LL);
      if ( !v4 )
      {
        return v4;
      }
      v5 = (struct ThreadRestrictNewHandlesRegion *)ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion(v4);
      v6 = (ThreadRestrictNewHandlesRegion *)*((_QWORD *)this + 5);
      *((_QWORD *)this + 4) = v5;
      ThreadRestrictNewHandlesRegion::Transfer(v6, v5);
    }
  }
  LOBYTE(v4) = 1;
  return v4;
}
