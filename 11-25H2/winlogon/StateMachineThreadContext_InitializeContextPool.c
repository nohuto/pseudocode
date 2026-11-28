/*
 * XREFs of StateMachineThreadContext_InitializeContextPool @ 0x14003ECF4
 * Callers:
 *     StateMachineRun @ 0x140061D60 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     StateMachineThreadContext_FreeContextPool @ 0x14003D7EC (StateMachineThreadContext_FreeContextPool.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 */

__int64 __fastcall StateMachineThreadContext_InitializeContextPool(char *a1)
{
  DWORD LastError; // ebx
  unsigned int i; // edi
  PTP_WORK *v4; // r14
  PTP_WORK ThreadpoolWork; // rax
  CUser *v6; // rcx
  unsigned __int16 v7; // dx
  _TP_WORK *EventW; // rax

  LastError = 0;
  memset_0(a1, 0, 0x208uLL);
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
      goto LABEL_15;
    v4 = (PTP_WORK *)&a1[104 * i];
    ThreadpoolWork = CreateThreadpoolWork((PTP_WORK_CALLBACK)StateMachineWorkerCallback, v4, &g_TpEnvironment);
    *v4 = ThreadpoolWork;
    if ( !ThreadpoolWork )
    {
      LastError = GetLastError();
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 14;
LABEL_8:
        WPP_SF_d(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids, LastError);
        goto LABEL_15;
      }
      goto LABEL_15;
    }
    EventW = (_TP_WORK *)CreateEventW(0LL, 1, 1, 0LL);
    v4[1] = EventW;
    if ( !EventW )
      break;
    v4[8] = EventW;
  }
  LastError = GetLastError();
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = 15;
    goto LABEL_8;
  }
LABEL_15:
  if ( LastError )
    StateMachineThreadContext_FreeContextPool((__int64)a1);
  return LastError;
}
