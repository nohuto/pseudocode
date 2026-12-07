/*
 * XREFs of ?reset@?$unique_ptr@VCAudioHistoryBufferManager@@U?$default_delete@VCAudioHistoryBufferManager@@@wistd@@@wistd@@QEAAXPEAVCAudioHistoryBufferManager@@@Z
 * Callers:
 *     CreateHistoryBufferManager
 * Callees:
 *     ??1CAudioHistoryBufferManager@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall wistd::unique_ptr<CAudioHistoryBufferManager,wistd::default_delete<CAudioHistoryBufferManager>>::reset(
        _RTL_CRITICAL_SECTION **a1,
        _RTL_CRITICAL_SECTION *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    CAudioHistoryBufferManager::~CAudioHistoryBufferManager(v2);
    operator delete(v2);
  }
}
