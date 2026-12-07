/*
 * XREFs of ??1HmgInsertObjectHelper@@QEAA@XZ
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     PopThreadGuardedObject
 */

void __fastcall HmgInsertObjectHelper::~HmgInsertObjectHelper(
        HmgInsertObjectHelper *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  OBJECT *v5; // rcx

  v5 = (OBJECT *)*((_QWORD *)this + 4);
  if ( v5 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v5, a2, a3, a4);
  }
  PopThreadGuardedObject(this);
}
