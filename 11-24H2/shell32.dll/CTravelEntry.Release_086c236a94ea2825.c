/*
 * XREFs of ?Release@CTravelEntry@@UEAAKXZ
 * Callers:
 *     ??1CTravelEntry@@IEAA@XZ
 *     ??1CTravelLog@@IEAA@XZ
 *     ?Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z
 *     ?FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z
 *     ?Release@CTravelEntry@@W7EAAKXZ
 *     ?Release@CTravelEntry@@WBA@EAAKXZ
 *     ?Release@CTravelEntry@@WBI@EAAKXZ
 *     ?RemoveSelf@CTravelEntry@@QEAAXXZ
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z
 * Callees:
 *     ??1CTravelEntry@@IEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
