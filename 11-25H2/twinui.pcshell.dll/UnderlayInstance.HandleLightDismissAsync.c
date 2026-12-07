/*
 * XREFs of ?HandleLightDismissAsync@UnderlayInstance@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     UnderlayInstance::OnMessageReceived$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     UnderlayInstance::HandleLightDismissAsync$_InitCoro$2
 */

_BYTE *__fastcall UnderlayInstance::HandleLightDismissAsync(__int64 a1, _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+318h] [rbp+10h] BYREF

  v4 = operator new(736LL);
  v6 = 0;
  UnderlayInstance::HandleLightDismissAsync__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
