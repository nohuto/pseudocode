/*
 * XREFs of ?SetProcessPriority@@YAHXZ @ 0x140040F7C
 * Callers:
 *     WinMain @ 0x14005AD20 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 */

__int64 SetProcessPriority(void)
{
  HANDLE CurrentProcess; // rax
  CUser *v1; // rcx
  __int64 v2; // rdx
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
    v2 = 19LL;
LABEL_11:
    WPP_SF_(*((_QWORD *)v1 + 2), v2, &WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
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
    v2 = 20LL;
    goto LABEL_11;
  }
  return 1LL;
}
