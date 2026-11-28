/*
 * XREFs of ?Release@CProximityParams@@UEAAKXZ @ 0x1802FC380
 * Callers:
 *     ?_StartDirectAutoPlay@@YAJPEBG@Z @ 0x1802FF744 (-_StartDirectAutoPlay@@YAJPEBG@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CProximityParams@@QEAA@XZ @ 0x1802F7630 (--1CProximityParams@@QEAA@XZ.c)
 */

__int64 __fastcall CProximityParams::Release(CProximityParams *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CProximityParams::~CProximityParams(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
