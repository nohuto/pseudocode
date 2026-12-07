/*
 * XREFs of PopPowerButtonBugcheckWatchCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopPowerButtonBugcheckConfigure
 */

void __fastcall PopPowerButtonBugcheckWatchCallback(void *a1)
{
  char v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  PopPowerButtonBugcheckConfigure(a1, 1, &v1);
}
