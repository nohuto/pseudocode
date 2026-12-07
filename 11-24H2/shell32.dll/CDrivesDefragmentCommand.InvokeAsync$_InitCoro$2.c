/*
 * XREFs of CDrivesDefragmentCommand::InvokeAsync$_InitCoro$2
 * Callers:
 *     ?InvokeAsync@CDrivesDefragmentCommand@@AEAA?AUfire_and_forget@winrt@@PEAUIShellItemArray@@@Z
 * Callees:
 *     CDrivesDefragmentCommand::InvokeAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDrivesDefragmentCommand::InvokeAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4,
        __int64 a5)
{
  *(_QWORD *)(a2 + 97) = a5;
  *(_QWORD *)(a2 + 105) = a4;
  *(_QWORD *)a2 = CDrivesDefragmentCommand::InvokeAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 96) = 0;
  CDrivesDefragmentCommand::InvokeAsync__ResumeCoro_1((char *)a2);
}
