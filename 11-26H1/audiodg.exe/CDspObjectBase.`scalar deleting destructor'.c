/*
 * XREFs of ??_GCDspObjectBase@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDspObjectBase@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDspObjectBase *__fastcall CDspObjectBase::`scalar deleting destructor'(
        CDspObjectBase *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  CDspObjectBase::~CDspObjectBase(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
