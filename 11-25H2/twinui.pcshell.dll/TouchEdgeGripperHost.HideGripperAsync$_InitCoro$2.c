/*
 * XREFs of TouchEdgeGripperHost::HideGripperAsync$_InitCoro$2
 * Callers:
 *     ?HideGripperAsync@TouchEdgeGripperHost@@QEAA?AUfire_and_forget@winrt@@_N@Z
 * Callees:
 *     TouchEdgeGripperHost::HideGripperAsync$_ResumeCoro$1
 */

void __fastcall TouchEdgeGripperHost::HideGripperAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        _BYTE *a4,
        __int64 a5)
{
  LOBYTE(a4) = *a4;
  *(_QWORD *)(a2 + 65) = a5;
  *(_BYTE *)(a2 + 73) = (_BYTE)a4;
  *(_QWORD *)a2 = TouchEdgeGripperHost::HideGripperAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 64) = 0;
  TouchEdgeGripperHost::HideGripperAsync__ResumeCoro_1(a2, a2, (__int64)a3, (__int64)a4);
}
