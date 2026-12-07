/*
 * XREFs of ?Transfer@ThreadRestrictNewHandlesRegion@@QEAAXPEAV1@@Z
 * Callers:
 *     ?ReTarget@ReEnableTRNH@@QEAA_NPEAU_GRETHREAD@@@Z
 *     ?UnReTarget@ReEnableTRNH@@QEAAXXZ
 * Callees:
 *     memmove
 */

void __fastcall ThreadRestrictNewHandlesRegion::Transfer(
        ThreadRestrictNewHandlesRegion *this,
        struct ThreadRestrictNewHandlesRegion *a2)
{
  char *v3; // rax
  char *v4; // rcx

  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
  v3 = (char *)this + 48;
  v4 = (char *)*((_QWORD *)this + 5);
  if ( v4 == v3 )
  {
    memmove((char *)a2 + 48, v3, 4LL * *((_QWORD *)this + 3));
  }
  else
  {
    *((_QWORD *)a2 + 5) = v4;
    *((_QWORD *)this + 5) = v3;
    *((_QWORD *)a2 + 4) = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = 8LL;
  }
  *((_QWORD *)this + 3) = 0LL;
}
