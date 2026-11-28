/*
 * XREFs of ?Release@CProgressTimer@@UEAAKXZ @ 0x1803858E0
 * Callers:
 *     CProgressTimer_CreateInstance @ 0x180389B40 (CProgressTimer_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CProgressTimer::Release(CProgressTimer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CProgressTimer::`vftable';
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
    operator delete(this, (const struct std::nothrow_t *)0x2320);
  }
  return v2;
}
