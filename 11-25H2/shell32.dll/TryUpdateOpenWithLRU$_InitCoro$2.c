/*
 * XREFs of TryUpdateOpenWithLRU$_InitCoro$2
 * Callers:
 *     ?TryUpdateOpenWithLRU@@YA?AUfire_and_forget@winrt@@PEAUIShellItem2@@PEAUIAssocHandler@@@Z
 * Callees:
 *     TryUpdateOpenWithLRU$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall TryUpdateOpenWithLRU__InitCoro_2(_BYTE *a1, _DWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  *(_QWORD *)(a3 + 257) = a4;
  *(_QWORD *)(a3 + 265) = a5;
  *(_QWORD *)a3 = TryUpdateOpenWithLRU__ResumeCoro_1;
  *(_DWORD *)(a3 + 8) = *a2 != 0 ? 2 : 65538;
  *a1 = 0;
  *(_BYTE *)(a3 + 256) = 0;
  TryUpdateOpenWithLRU__ResumeCoro_1((char *)a3);
}
