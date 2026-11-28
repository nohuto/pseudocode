/*
 * XREFs of CPlanUndoManager_CreateInstance @ 0x1803E9310
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPlanUndoManager_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x35,
    (int)"shell\\shell32\\planundomanager.cpp",
    (const char *)0x80040154LL);
  return 2147746132LL;
}
