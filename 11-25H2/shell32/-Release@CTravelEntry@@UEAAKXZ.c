/*
 * XREFs of ?Release@CTravelEntry@@UEAAKXZ @ 0x18012AC00
 * Callers:
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x18012AA14 (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x18012AA58 (--1CTravelEntry@@IEAA@XZ.c)
 *     ??1CTravelLog@@IEAA@XZ @ 0x180439B28 (--1CTravelLog@@IEAA@XZ.c)
 *     ?Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z @ 0x180439CF8 (-Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z.c)
 *     ?FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z @ 0x18043A510 (-FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Release@CTravelEntry@@W7EAAKXZ @ 0x18043AD40 (-Release@CTravelEntry@@W7EAAKXZ.c)
 *     ?Release@CTravelEntry@@WBA@EAAKXZ @ 0x18043AD50 (-Release@CTravelEntry@@WBA@EAAKXZ.c)
 *     ?Release@CTravelEntry@@WBI@EAAKXZ @ 0x18043AD60 (-Release@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?RemoveSelf@CTravelEntry@@QEAAXXZ @ 0x18043AD90 (-RemoveSelf@CTravelEntry@@QEAAXXZ.c)
 * Callees:
 *     ??1CTravelEntry@@IEAA@XZ @ 0x18012AA58 (--1CTravelEntry@@IEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CTravelEntry::Release(CTravelEntry *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CTravelEntry::~CTravelEntry(this);
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return v2;
}
