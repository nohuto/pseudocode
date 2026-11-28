/*
 * XREFs of ?Release@ElementWrapper@@UEAAKXZ @ 0x1801585B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1ElementWrapper@@IEAA@XZ @ 0x1801585F4 (--1ElementWrapper@@IEAA@XZ.c)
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
