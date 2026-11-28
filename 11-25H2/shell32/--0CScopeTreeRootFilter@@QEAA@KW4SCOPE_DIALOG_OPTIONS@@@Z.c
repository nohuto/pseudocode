/*
 * XREFs of ??0CScopeTreeRootFilter@@QEAA@KW4SCOPE_DIALOG_OPTIONS@@@Z @ 0x18042FCA0
 * Callers:
 *     ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z @ 0x1804300FC (-CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CScopeTreeRootFilter::CScopeTreeRootFilter(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)a1 = &CScopeTreeRootFilter::`vftable';
  result = a1;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = a2;
  *(_DWORD *)(a1 + 16) = a3;
  return result;
}
