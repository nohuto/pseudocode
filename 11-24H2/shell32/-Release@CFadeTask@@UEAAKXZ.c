/*
 * XREFs of ?Release@CFadeTask@@UEAAKXZ @ 0x180561200
 * Callers:
 *     CFadeTask_CreateInstance @ 0x1801D8200 (CFadeTask_CreateInstance.c)
 *     ?s_FadeThreadProc@CFadeTask@@CAKPEAX@Z @ 0x180561580 (-s_FadeThreadProc@CFadeTask@@CAKPEAX@Z.c)
 * Callees:
 *     ??1CFadeTask@@AEAA@XZ @ 0x1801CB454 (--1CFadeTask@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFadeTask::Release(CFadeTask *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CFadeTask::~CFadeTask(this);
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return v2;
}
