/*
 * XREFs of ClearLogicalCursorPos
 * Callers:
 *     InitLoadResources
 * Callees:
 *     _anonymous_namespace_::GetMouseProcessor
 */

__int64 __fastcall ClearLogicalCursorPos(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  _DWORD *v5; // rdi
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  int v9; // edx

  result = anonymous_namespace_::GetMouseProcessor(a1, a2);
  v5 = (_DWORD *)result;
  if ( result )
  {
    v6 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 21056);
    v7 = *(_DWORD *)(v6 + 4960);
    result = W32GetUserSessionState(v6, v8);
    v9 = *(_DWORD *)(*(_QWORD *)(result + 21056) + 4964LL);
    v5[11] = v7;
    v5[12] = v9;
    v5[13] = 18;
  }
  return result;
}
