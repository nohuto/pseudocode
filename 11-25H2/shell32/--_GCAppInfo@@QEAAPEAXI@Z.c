/*
 * XREFs of ??_GCAppInfo@@QEAAPEAXI@Z @ 0x1803B74C0
 * Callers:
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803B78D0 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?_DeleteAppInfo@COpenWithArray@@CAHPEAVCAppInfo@@PEAX@Z @ 0x1803B9590 (-_DeleteAppInfo@COpenWithArray@@CAHPEAVCAppInfo@@PEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppInfo@@QEAA@XZ @ 0x1803B7410 (--1CAppInfo@@QEAA@XZ.c)
 */

LPVOID *__fastcall CAppInfo::`scalar deleting destructor'(LPVOID *this)
{
  CAppInfo::~CAppInfo(this);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
