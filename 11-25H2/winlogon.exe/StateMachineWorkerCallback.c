/*
 * XREFs of StateMachineWorkerCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 *     WPP_SF_q
 */

void __fastcall StateMachineWorkerCallback(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  CUser *v4; // rcx
  int v5; // eax
  void *v6; // rcx
  DWORD LastError; // eax

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids,
        Context);
      v4 = WPP_GLOBAL_Control;
    }
    if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 5u )
    {
      WPP_SF_q(*((_QWORD *)v4 + 2), 0xBu, (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids, Context);
    }
  }
  v5 = (*(__int64 (__fastcall **)(char *, char *, PTP_WORK))(*((_QWORD *)Context + 2) + 16LL))(
         Context + 32,
         Context,
         Work);
  v6 = (void *)*((_QWORD *)Context + 1);
  *((_DWORD *)Context + 6) = v5;
  if ( !SetEvent(v6)
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids,
      LastError);
  }
}
