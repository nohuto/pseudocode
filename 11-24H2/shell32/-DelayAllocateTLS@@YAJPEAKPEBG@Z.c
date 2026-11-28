/*
 * XREFs of ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x18006E144
 * Callers:
 *     CDesktopUndoManager_CreateInstance @ 0x180303740 (CDesktopUndoManager_CreateInstance.c)
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803841B0 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x18053EE90 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x18006FA58 (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 */

__int64 __fastcall DelayAllocateTLS(unsigned int *a1, const unsigned __int16 *a2)
{
  __int64 result; // rax

  if ( *a1 == -1 )
    DelayAllocateTLS_AllocateInternal(a1, a2);
  result = 0LL;
  if ( *a1 == -1 )
    return 2147500038LL;
  return result;
}
