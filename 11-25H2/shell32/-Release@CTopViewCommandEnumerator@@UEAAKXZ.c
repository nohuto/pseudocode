/*
 * XREFs of ?Release@CTopViewCommandEnumerator@@UEAAKXZ @ 0x180318D80
 * Callers:
 *     ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z @ 0x180317E28 (-CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTopViewCommandEnumerator@@AEAA@XZ @ 0x180317814 (--1CTopViewCommandEnumerator@@AEAA@XZ.c)
 */

__int64 __fastcall CTopViewCommandEnumerator::Release(CTopViewCommandEnumerator *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CTopViewCommandEnumerator::~CTopViewCommandEnumerator(this);
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return v2;
}
