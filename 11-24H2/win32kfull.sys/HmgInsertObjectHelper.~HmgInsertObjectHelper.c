/*
 * XREFs of ??1HmgInsertObjectHelper@@QEAA@XZ
 * Callers:
 *     ?bInit@UMPDOBJ@@QEAAHXZ
 *     ?hCreate@COLORTRANSFORMOBJ@@QEAAPEAXAEAVXDCOBJ@@PEAUtagLOGCOLORSPACEW@@PEAXK2K2K@Z
 *     EngCreateDriverObj
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 */

void __fastcall HmgInsertObjectHelper::~HmgInsertObjectHelper(HmgInsertObjectHelper *this)
{
  OBJECT *v2; // rcx

  v2 = (OBJECT *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v2);
  }
  PopThreadGuardedObject((__int64)this);
}
