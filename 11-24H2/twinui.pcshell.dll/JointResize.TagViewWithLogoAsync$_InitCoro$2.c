/*
 * XREFs of JointResize::TagViewWithLogoAsync$_InitCoro$2
 * Callers:
 *     ?TagViewWithLogoAsync@JointResize@@AEAA?AUfire_and_forget@winrt@@AEBUSecondaryViewInfo@1@W4DWMTRANSITION_TARGET@@@Z
 * Callees:
 *     JointResize::TagViewWithLogoAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall JointResize::TagViewWithLogoAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4,
        int *a5,
        __int64 a6)
{
  int v6; // r10d

  v6 = *a5;
  *(_QWORD *)(a2 + 369) = a6;
  *(_QWORD *)(a2 + 377) = a4;
  *(_DWORD *)(a2 + 385) = v6;
  *(_QWORD *)a2 = JointResize::TagViewWithLogoAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 368) = 0;
  JointResize::TagViewWithLogoAsync__ResumeCoro_1((char *)a2);
}
