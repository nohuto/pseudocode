/*
 * XREFs of _dynamic_atexit_destructor_for__g_AudioHistoryManager___0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioHistoryBufferManager@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void dynamic_atexit_destructor_for__g_AudioHistoryManager___0()
{
  _RTL_CRITICAL_SECTION *v0; // rbx

  v0 = (_RTL_CRITICAL_SECTION *)qword_1400C58C8;
  qword_1400C58C8 = 0LL;
  if ( v0 )
  {
    CAudioHistoryBufferManager::~CAudioHistoryBufferManager(v0);
    operator delete(v0);
  }
}
