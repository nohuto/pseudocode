/*
 * XREFs of ?Release@CTravelLog@@UEAAKXZ @ 0x18015FBF0
 * Callers:
 *     ?CreateTravelLog@@YAJPEAPEAUITravelLog@@@Z @ 0x18015FAC0 (-CreateTravelLog@@YAJPEAPEAUITravelLog@@@Z.c)
 *     ??1CEnumEntry@@IEAA@XZ @ 0x180439AE8 (--1CEnumEntry@@IEAA@XZ.c)
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x180439EA0 (-Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?Release@CTravelLog@@W7EAAKXZ @ 0x18043AD70 (-Release@CTravelLog@@W7EAAKXZ.c)
 *     ?Release@CTravelLog@@WBA@EAAKXZ @ 0x18043AD80 (-Release@CTravelLog@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTravelLog@@IEAA@XZ @ 0x180439B28 (--1CTravelLog@@IEAA@XZ.c)
 */

__int64 __fastcall CTravelLog::Release(CTravelLog *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CTravelLog::~CTravelLog(this);
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return v2;
}
