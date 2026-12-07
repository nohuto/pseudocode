/*
 * XREFs of CPlanUndoManager_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPlanUndoManager_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    53LL,
    (__int64)"shell\\shell32\\planundomanager.cpp",
    (const char *)0x80040154LL);
  return 2147746132LL;
}
