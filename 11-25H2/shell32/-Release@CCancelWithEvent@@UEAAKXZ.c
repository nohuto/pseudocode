/*
 * XREFs of ?Release@CCancelWithEvent@@UEAAKXZ @ 0x1804C4E60
 * Callers:
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804C4CA0 (-CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCancelWithEvent@@AEAA@XZ @ 0x1804C4C70 (--1CCancelWithEvent@@AEAA@XZ.c)
 */

__int64 __fastcall CCancelWithEvent::Release(CCancelWithEvent *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CCancelWithEvent::~CCancelWithEvent(this);
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
