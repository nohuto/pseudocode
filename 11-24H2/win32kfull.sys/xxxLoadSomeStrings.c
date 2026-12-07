/*
 * XREFs of ?xxxLoadSomeStrings@@YAXXZ
 * Callers:
 *     xxxInitWindowStation
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     xxxClientLoadStringW
 */

void __fastcall xxxLoadSomeStrings(__int64 a1)
{
  int v1; // esi
  __int64 v2; // rbp
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rbx

  v1 = 0;
  v2 = 0LL;
  do
  {
    *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 21056) + v2 + 968) = v1 + 800;
    *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v3) + 21056) + v2 + 964) = v1 + 1;
    UserSessionState = W32GetUserSessionState(v4);
    xxxClientLoadStringW(v1 + 800, *(_QWORD *)(UserSessionState + 21056) + 40LL * (unsigned int)v1 + 932, 15);
    v2 += 40LL;
    ++v1;
  }
  while ( v1 < 11 );
  v6 = *(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 7088LL;
  xxxClientLoadStringW(900, v6, 15);
  xxxClientLoadStringW(901, v6 + 30, 15);
  xxxClientLoadStringW(902, v6 + 60, 20);
  xxxClientLoadStringW(903, v6 + 100, 20);
  xxxClientLoadStringW(905, v6 + 180, 15);
  xxxClientLoadStringW(904, v6 + 140, 20);
}
