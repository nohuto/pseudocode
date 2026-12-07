/*
 * XREFs of ?CalcbfExtra@@YAIXZ
 * Callers:
 *     xxxMenuDraw
 * Callees:
 *     <none>
 */

__int64 __fastcall CalcbfExtra(__int64 a1)
{
  __int64 v1; // rcx
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(W32GetUserSessionState(a1) + 21056);
  v2 = *(_DWORD *)(v1 + 4648);
  v3 = *(_QWORD *)(W32GetUserSessionState(v1) + 21056);
  if ( v2 != *(_DWORD *)(v3 + 4584) )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)(W32GetUserSessionState(v3) + 21056);
  v5 = *(_DWORD *)(v4 + 4632);
  v6 = *(_QWORD *)(W32GetUserSessionState(v4) + 21056);
  result = 0LL;
  if ( v5 == *(_DWORD *)(v6 + 4584) )
  {
    return 49152LL;
  }
  return result;
}
