/*
 * XREFs of _dynamic_atexit_destructor_for__g_AudioHistoryManager__
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAudioHistoryBufferManager@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void dynamic_atexit_destructor_for__g_AudioHistoryManager__()
{
  _RTL_CRITICAL_SECTION *v0; // rbx

  v0 = (_RTL_CRITICAL_SECTION *)qword_1400E7370;
  qword_1400E7370 = 0LL;
  if ( v0 )
  {
    CAudioHistoryBufferManager::~CAudioHistoryBufferManager(v0);
    operator delete(v0);
  }
}
