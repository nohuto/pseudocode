/*
 * XREFs of UnderlayInstance::HandleLightDismissAsync$_InitCoro$2
 * Callers:
 *     ?HandleLightDismissAsync@UnderlayInstance@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     UnderlayInstance::HandleLightDismissAsync$_ResumeCoro$1
 */

void __fastcall UnderlayInstance::HandleLightDismissAsync__InitCoro_2(_DWORD *a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  *(_QWORD *)(a2 + 721) = a4;
  *(_QWORD *)a2 = UnderlayInstance::HandleLightDismissAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 720) = 0;
  UnderlayInstance::HandleLightDismissAsync__ResumeCoro_1((char *)a2);
}
