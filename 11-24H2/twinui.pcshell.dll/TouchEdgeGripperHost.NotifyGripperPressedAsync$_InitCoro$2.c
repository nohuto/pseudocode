/*
 * XREFs of TouchEdgeGripperHost::NotifyGripperPressedAsync$_InitCoro$2
 * Callers:
 *     ?NotifyGripperPressedAsync@TouchEdgeGripperHost@@AEAA?AUfire_and_forget@winrt@@IUPoint@Foundation@Windows@3@@Z
 * Callees:
 *     TouchEdgeGripperHost::NotifyGripperPressedAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchEdgeGripperHost::NotifyGripperPressedAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        unsigned int *a4,
        _QWORD *a5,
        __int64 a6)
{
  __int64 v6; // r9

  v6 = *a4;
  *(_QWORD *)(a2 + 49) = a6;
  *(_DWORD *)(a2 + 57) = v6;
  *(_QWORD *)(a2 + 61) = *a5;
  *(_QWORD *)a2 = TouchEdgeGripperHost::NotifyGripperPressedAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 48) = 0;
  TouchEdgeGripperHost::NotifyGripperPressedAsync__ResumeCoro_1(a2, a2, (__int64)a3, v6);
}
