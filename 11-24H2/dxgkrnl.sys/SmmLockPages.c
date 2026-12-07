/*
 * XREFs of SmmLockPages
 * Callers:
 *     SmmLockPagesForAdapter
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SmmLockPages(void *a1, unsigned __int64 a2, _MDL **a3)
{
  _MDL *Mdl; // rax
  _MDL *v6; // rdi

  Mdl = IoAllocateMdl(a1, a2, 0, 0, 0LL);
  v6 = Mdl;
  if ( Mdl )
  {
    MmProbeAndLockPages(Mdl, 0, IoModifyAccess);
    _InterlockedAdd64(&qword_14016C820, a2);
    *a3 = v6;
    return 0LL;
  }
  else
  {
    _InterlockedIncrement(&dword_14016C838);
    WdLogSingleEntry1(6LL, a2);
    WdLogGlobalForLineNumber = 179;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate MDL of size %u",
      a2,
      0LL,
      0LL,
      0LL,
      0LL);
    *a3 = 0LL;
    return 3221225495LL;
  }
}
