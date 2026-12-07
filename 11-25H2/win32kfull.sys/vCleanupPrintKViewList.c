/*
 * XREFs of ?vCleanupPrintKViewList@@YAXXZ
 * Callers:
 *     GdiMultiUserFontCleanup
 * Callees:
 *     <none>
 */

void __fastcall vCleanupPrintKViewList(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // rbx
  void *v3; // rcx

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  v2 = *(_QWORD **)(v1 + 24032);
  while ( v2 )
  {
    v3 = v2;
    v2 = (_QWORD *)v2[4];
    Win32FreePool(v3);
  }
  *(_QWORD *)(v1 + 24032) = 0LL;
}
