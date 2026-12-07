/*
 * XREFs of UnderlayInstance::HandleSystemDismissRequestedAsync$_InitCoro$2
 * Callers:
 *     ?HandleSystemDismissRequestedAsync@UnderlayInstance@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     UnderlayInstance::HandleSystemDismissRequestedAsync$_ResumeCoro$1
 */

void __fastcall UnderlayInstance::HandleSystemDismissRequestedAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 705) = a4;
  *(_QWORD *)a2 = UnderlayInstance::HandleSystemDismissRequestedAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 704) = 0;
  UnderlayInstance::HandleSystemDismissRequestedAsync__ResumeCoro_1((char *)a2);
}
