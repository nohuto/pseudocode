/*
 * XREFs of ?CleanupFeedbackData@@YAXXZ
 * Callers:
 *     EditionDriverUninitialize
 * Callees:
 *     ?Uninitialize@CPointerFeedback@@SAXXZ
 */

void __fastcall CleanupFeedbackData(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // rcx

  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 37504) )
  {
    v1 = *(_QWORD *)(W32GetUserSessionState(v1) + 37504);
    if ( *(_QWORD *)(v1 + 72) )
    {
      v2 = *(_QWORD *)(W32GetUserSessionState(v1) + 37504);
      Win32FreePool(*(void **)(v2 + 72));
      *(_QWORD *)(v2 + 72) = 0LL;
      v1 = *(_QWORD *)(W32GetUserSessionState(v3) + 37504);
      *(_QWORD *)(v1 + 72) = 0LL;
    }
  }
  CPointerFeedback::Uninitialize(v1);
}
