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
  CUser *v1; // rcx
  unsigned __int16 v2; // dx
  HANDLE CurrentThread; // rax

  CurrentProcess = GetCurrentProcess();
  if ( !SetPriorityClass(CurrentProcess, 0x80u) )
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return 0LL;
    }
    v2 = 19;
LABEL_11:
    WPP_SF_(*((_QWORD *)v1 + 2), v2, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
    return 0LL;
  }
  CurrentThread = GetCurrentThread();
  if ( !SetThreadPriority(CurrentThread, 2) )
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return 0LL;
    }
    v2 = 20;
    goto LABEL_11;
  }
  return 1LL;
}
