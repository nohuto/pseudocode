/*
 * XREFs of ?Release@ElementWrapper@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1ElementWrapper@@IEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

__int64 __fastcall ElementWrapper::Release(ElementWrapper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    ElementWrapper::~ElementWrapper(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
