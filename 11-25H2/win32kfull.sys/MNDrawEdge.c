/*
 * XREFs of MNDrawEdge
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNDrawFullNC
 * Callees:
 *     ?DrawOutline@@YAXPEAUHDC__@@HHHHHPEAUHBRUSH__@@@Z
 */

void __fastcall MNDrawEdge(__int64 a1, Gre::Base *a2, tagRECT *a3, int a4)
{
  int v6; // esi
  int v8; // ebp
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  HBRUSH v12; // rcx

  v6 = a3->right - a3->left;
  v8 = a3->bottom - a3->top;
  UserSessionState = W32GetUserSessionState(a1, a2);
  DrawOutline(a2, 0, 0, v6, v8, 1, *(HBRUSH *)(*(_QWORD *)(UserSessionState + 21056) + 4824LL));
  v12 = *(HBRUSH *)(*(_QWORD *)(a1 + 40) + 24LL);
  if ( !v12 )
  {
    v12 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(0LL, v11) + 21056) + 4728LL);
  }
  DrawOutline(a2, 1, 1, v6 - 2, v8 - 2, 2, v12);
  if ( a4 == 0x2000 )
  {
    a3->left += 3;
    a3->right -= 3;
    a3->top += 3;
    a3->bottom -= 3;
  }
}
