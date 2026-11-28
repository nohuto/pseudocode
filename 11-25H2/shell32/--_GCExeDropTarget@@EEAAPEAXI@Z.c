/*
 * XREFs of ??_GCExeDropTarget@@EEAAPEAXI@Z @ 0x1803EEFDC
 * Callers:
 *     ??_ECExeDropTarget@@GBA@EAAPEAXI@Z @ 0x1803EEF90 (--_ECExeDropTarget@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CExeDropTarget@@UEAAKXZ @ 0x1803EF650 (-Release@CExeDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??1CExeDropTarget@@EEAA@XZ @ 0x1801D3070 (--1CExeDropTarget@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CExeDropTarget *__fastcall CExeDropTarget::`scalar deleting destructor'(CExeDropTarget *this, char a2)
{
  CExeDropTarget::~CExeDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x458);
  return this;
}
