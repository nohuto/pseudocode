/*
 * XREFs of ?EnsureStackCaptureRegisteredWithWER@@YAXXZ
 * Callers:
 *     ?DoStackCapture@@YAXJIPEAX@Z
 * Callees:
 *     ?MilWerRegisterMemoryBlock@@YAXPEBXI@Z
 */

void EnsureStackCaptureRegisteredWithWER(void)
{
  if ( !_InterlockedCompareExchange(&dword_180131F88, 1, 0) )
  {
    MilWerRegisterMemoryBlock(&g_StackCaptureFrames, 0x3000u);
    MilWerRegisterMemoryBlock((const void *)&g_nCurrentStackCaptureIndex, 4u);
  }
}
