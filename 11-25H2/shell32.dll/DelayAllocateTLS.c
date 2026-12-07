/*
 * XREFs of ?DelayAllocateTLS@@YAJPEAKPEBG@Z
 * Callers:
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z
 *     CDesktopUndoManager_CreateInstance
 * Callees:
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z
 */

__int64 __fastcall DelayAllocateTLS(unsigned int *a1, const unsigned __int16 *a2)
{
  __int64 result; // rax

  if ( *a1 == -1 )
  {
    DelayAllocateTLS_AllocateInternal(a1, a2);
  }
  result = 0LL;
  if ( *a1 == -1 )
  {
    return 2147500038LL;
  }
  return result;
}
