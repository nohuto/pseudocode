/*
 * XREFs of TouchEdgeGripperHost::CreateGripperWindowAsync$_InitCoro$2
 * Callers:
 *     ?CreateGripperWindowAsync@TouchEdgeGripperHost@@AEAA?AUfire_and_forget@winrt@@_N@Z
 * Callees:
 *     TouchEdgeGripperHost::CreateGripperWindowAsync$_ResumeCoro$1
 */

void __fastcall TouchEdgeGripperHost::CreateGripperWindowAsync__InitCoro_2(
        _DWORD *a1,
        unsigned __int64 a2,
        _BYTE *a3,
        _BYTE *a4,
        __int64 a5)
{
  LOBYTE(a4) = *a4;
  *(_QWORD *)(a2 + 273) = a5;
  *(_BYTE *)(a2 + 281) = (_BYTE)a4;
  *(_QWORD *)a2 = TouchEdgeGripperHost::CreateGripperWindowAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 272) = 0;
  TouchEdgeGripperHost::CreateGripperWindowAsync__ResumeCoro_1(a2, a2, (__int64)a3, (__int64)a4);
}
