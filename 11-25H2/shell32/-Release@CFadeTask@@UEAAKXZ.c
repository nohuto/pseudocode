/*
 * XREFs of ?Release@CFadeTask@@UEAAKXZ @ 0x1805717C0
 * Callers:
 *     CFadeTask_CreateInstance @ 0x1801D25C0 (CFadeTask_CreateInstance.c)
 *     ?s_FadeThreadProc@CFadeTask@@CAKPEAX@Z @ 0x180571B40 (-s_FadeThreadProc@CFadeTask@@CAKPEAX@Z.c)
 * Callees:
 *     ??1CFadeTask@@AEAA@XZ @ 0x1801C52D4 (--1CFadeTask@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
