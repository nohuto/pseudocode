/*
 * XREFs of UnderlayInstance::OnLightDismissRequested$_InitCoro$2
 * Callers:
 *     ?OnLightDismissRequested@UnderlayInstance@@AEAA?AUfire_and_forget@winrt@@U?$weak_ref@ULightDismissWatcher@@@3@@Z
 * Callees:
 *     UnderlayInstance::OnLightDismissRequested$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=2
void __fastcall UnderlayInstance::OnLightDismissRequested__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 *a4,
        __int64 a5)
{
  __int64 v5; // rax

  *(_QWORD *)(a2 + 81) = a5;
  v5 = *a4;
  *a4 = 0LL;
  *(_QWORD *)(a2 + 89) = v5;
  *(_QWORD *)a2 = UnderlayInstance::OnLightDismissRequested__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 80) = 0;
  UnderlayInstance::OnLightDismissRequested__ResumeCoro_1(a2);
}
