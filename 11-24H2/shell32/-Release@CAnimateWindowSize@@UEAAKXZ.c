/*
 * XREFs of ?Release@CAnimateWindowSize@@UEAAKXZ @ 0x180435390
 * Callers:
 *     CAnimateWindowSize_CreateInstance @ 0x1804357B0 (CAnimateWindowSize_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAnimateWindowSize::Release(CAnimateWindowSize *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CAnimateWindowSize::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
