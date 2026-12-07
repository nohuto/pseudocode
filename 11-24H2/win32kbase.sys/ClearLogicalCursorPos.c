/*
 * XREFs of ClearLogicalCursorPos
 * Callers:
 *     InitLoadResources
 * Callees:
 *     _anonymous_namespace_::GetMouseProcessor
 */

__int64 __fastcall ClearLogicalCursorPos(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  _DWORD *v6; // rdi
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rdx
  int v10; // edx

  result = anonymous_namespace_::GetMouseProcessor(a1, a2, a3);
  v6 = (_DWORD *)result;
  if ( result )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 21056);
    v8 = *(_DWORD *)(v7 + 4960);
    result = W32GetUserSessionState(v7, v9);
    v10 = *(_DWORD *)(*(_QWORD *)(result + 21056) + 4964LL);
    v6[11] = v8;
    v6[12] = v10;
    v6[13] = 18;
  }
  return result;
}
