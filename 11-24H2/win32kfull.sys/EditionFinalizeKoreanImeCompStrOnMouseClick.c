/*
 * XREFs of EditionFinalizeKoreanImeCompStrOnMouseClick
 * Callers:
 *     <none>
 * Callees:
 *     ?FinalizeKoreanImeCompStrOnMouseClick@@YAXPEAUtagWND@@@Z
 */

void __fastcall EditionFinalizeKoreanImeCompStrOnMouseClick(__int64 a1, int a2)
{
  struct tagWND *v2; // rbx

  v2 = *(struct tagWND **)(a1 + 80);
  if ( (**(_DWORD **)(W32GetUserSessionState(a1) + 21056) & 4) != 0
    && !a2
    && (GetActiveHKL() & 0x3FF) == 0x12
    && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v2 + 17) + 8LL) + 10LL) & 1) == 0 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(1023LL) + 20064) )
    {
      FinalizeKoreanImeCompStrOnMouseClick(v2);
    }
  }
}
