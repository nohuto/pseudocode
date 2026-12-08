/*
 * XREFs of ?SetProcessPriority@@YAHXZ
 * Callers:
 *     WinMain
 * Callees:
 *     WPP_SF_
 */

__int64 SetProcessPriority(void)
{
  HANDLE CurrentProcess; // rax
  WPP_TRACE_CONTROL_BLOCK *v1; // rcx
  unsigned __int16 v2; // dx
  HANDLE CurrentThread; // rax

  CurrentProcess = GetCurrentProcess();
  if ( !SetPriorityClass(CurrentProcess, 0x80u) )
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return 0LL;
    }
    v2 = 19;
LABEL_11:
    WPP_SF_(v1->Logger, v2, (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids);
    return 0LL;
  }
  CurrentThread = GetCurrentThread();
  if ( !SetThreadPriority(CurrentThread, 2) )
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return 0LL;
    }
    v2 = 20;
    goto LABEL_11;
  }
  return 1LL;
}
