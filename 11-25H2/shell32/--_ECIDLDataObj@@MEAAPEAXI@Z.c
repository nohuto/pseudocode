/*
 * XREFs of ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x1805BCB10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CIDLDataObj@@MEAA@XZ @ 0x1805BCA54 (--1CIDLDataObj@@MEAA@XZ.c)
 */

CIDLDataObj *__fastcall CIDLDataObj::`vector deleting destructor'(CIDLDataObj *this, char a2)
{
  CIDLDataObj::~CIDLDataObj(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x828);
  return this;
}
