/*
 * XREFs of ?AicpAsyncCloseHandle@@YAXPEAU_RPC_ASYNC_STATE@@@Z @ 0x1400AC2E0
 * Callers:
 *     ?AicGetElevatedToken@@YAJPEAXPEAPEAX@Z @ 0x1400AC114 (-AicGetElevatedToken@@YAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     CloseHandle_0 @ 0x1400671BB (CloseHandle_0.c)
 */

void __fastcall AicpAsyncCloseHandle(struct _RPC_ASYNC_STATE *a1)
{
  PFN_RPCNOTIFICATION_ROUTINE NotificationRoutine; // rcx

  NotificationRoutine = a1->u.APC.NotificationRoutine;
  if ( NotificationRoutine )
  {
    CloseHandle_0(NotificationRoutine);
    a1->u.APC.NotificationRoutine = 0LL;
  }
}
