/*
 * XREFs of ??_G_com_error@@UEAAPEAXI@Z @ 0x180265790
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1_com_error@@UEAA@XZ @ 0x18026573C (--1_com_error@@UEAA@XZ.c)
 */

_com_error *__fastcall _com_error::`scalar deleting destructor'(_com_error *this, char a2)
{
  _com_error::~_com_error(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
