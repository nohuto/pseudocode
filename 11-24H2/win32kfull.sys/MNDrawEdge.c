/*
 * XREFs of MNDrawEdge
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNDrawFullNC
 * Callees:
 *     ?DrawOutline@@YAXPEAUHDC__@@HHHHHPEAUHBRUSH__@@@Z
 */

void __fastcall MNDrawEdge(__int64 a1, Gre::Base *a2, _DWORD *a3, int a4)
{
  int v6; // esi
  int v8; // ebp
  __int64 UserSessionState; // rax
  HBRUSH v11; // rcx

  v6 = a3[2] - *a3;
  v8 = a3[3] - a3[1];
  UserSessionState = W32GetUserSessionState(a1);
  DrawOutline(a2, 0, 0, v6, v8, 1, *(HBRUSH *)(*(_QWORD *)(UserSessionState + 21056) + 4824LL));
  v11 = *(HBRUSH *)(*(_QWORD *)(a1 + 40) + 24LL);
  if ( !v11 )
  {
    v11 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(0LL) + 21056) + 4728LL);
  }
  DrawOutline(a2, 1, 1, v6 - 2, v8 - 2, 2, v11);
  if ( a4 == 0x2000 )
  {
    *a3 += 3;
    a3[2] -= 3;
    a3[1] += 3;
    a3[3] -= 3;
  }
}
