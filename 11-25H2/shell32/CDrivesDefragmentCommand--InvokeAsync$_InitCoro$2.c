/*
 * XREFs of CDrivesDefragmentCommand::InvokeAsync$_InitCoro$2 @ 0x18031150C
 * Callers:
 *     ?InvokeAsync@CDrivesDefragmentCommand@@AEAA?AUfire_and_forget@winrt@@PEAUIShellItemArray@@@Z @ 0x1803118B8 (-InvokeAsync@CDrivesDefragmentCommand@@AEAA-AUfire_and_forget@winrt@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     CDrivesDefragmentCommand::InvokeAsync$_ResumeCoro$1 @ 0x180311570 (CDrivesDefragmentCommand--InvokeAsync$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDrivesDefragmentCommand::InvokeAsync__InitCoro_2(
        _DWORD *a1,
        char *a2,
        _BYTE *a3,
        __int64 a4,
        __int64 a5)
{
  *(_QWORD *)(a2 + 97) = a5;
  *(_QWORD *)(a2 + 105) = a4;
  *(_QWORD *)a2 = CDrivesDefragmentCommand::InvokeAsync__ResumeCoro_1;
  *((_DWORD *)a2 + 2) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  a2[96] = 0;
  return CDrivesDefragmentCommand::InvokeAsync__ResumeCoro_1(a2);
}
