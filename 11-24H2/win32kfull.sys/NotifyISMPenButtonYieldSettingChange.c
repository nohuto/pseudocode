/*
 * XREFs of ?NotifyISMPenButtonYieldSettingChange@@YAXXZ
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     <none>
 */

void __fastcall NotifyISMPenButtonYieldSettingChange(__int64 a1)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF
  BOOL v2; // [rsp+34h] [rbp+Ch]

  v1 = 2;
  v2 = (*(_DWORD *)(W32GetUserSessionState(a1) + 54360) & 0x200) == 0;
  SendMessageTo(16LL, (__int64)&v1, 8LL);
}
