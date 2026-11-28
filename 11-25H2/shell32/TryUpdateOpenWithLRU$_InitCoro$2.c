/*
 * XREFs of TryUpdateOpenWithLRU$_InitCoro$2 @ 0x1802AAB78
 * Callers:
 *     ?TryUpdateOpenWithLRU@@YA?AUfire_and_forget@winrt@@PEAUIShellItem2@@PEAUIAssocHandler@@@Z @ 0x1802AAF0C (-TryUpdateOpenWithLRU@@YA-AUfire_and_forget@winrt@@PEAUIShellItem2@@PEAUIAssocHandler@@@Z.c)
 * Callees:
 *     TryUpdateOpenWithLRU$_ResumeCoro$1 @ 0x1802AABE0 (TryUpdateOpenWithLRU$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TryUpdateOpenWithLRU__InitCoro_2(_BYTE *a1, _DWORD *a2, char *a3, __int64 a4, __int64 a5)
{
  *(_QWORD *)(a3 + 257) = a4;
  *(_QWORD *)(a3 + 265) = a5;
  *(_QWORD *)a3 = TryUpdateOpenWithLRU__ResumeCoro_1;
  *((_DWORD *)a3 + 2) = *a2 != 0 ? 2 : 65538;
  *a1 = 0;
  a3[256] = 0;
  return TryUpdateOpenWithLRU__ResumeCoro_1(a3);
}
