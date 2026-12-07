/*
 * XREFs of GreGetSystemFont
 * Callers:
 *     InitUserScreen
 * Callees:
 *     <none>
 */

__int64 __fastcall GreGetSystemFont(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 result; // rax

  v4 = a1;
  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( v4 )
  {
    return *(_QWORD *)(*(_QWORD *)(v5 + 3008) + 104LL);
  }
  result = *(_QWORD *)(*(_QWORD *)(v5 + 3016) + 104LL);
  if ( !result )
  {
    return *(_QWORD *)(*(_QWORD *)(v5 + 3008) + 104LL);
  }
  return result;
}
