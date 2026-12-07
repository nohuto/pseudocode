/*
 * XREFs of ?Uninitialize@CPointerFeedback@@SAXXZ
 * Callers:
 *     ?CleanupFeedbackData@@YAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CPointerFeedback::Uninitialize(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(W32GetUserSessionState(a1) + 37504);
  if ( v1 )
  {
    Win32FreePool(v1);
  }
  *(_QWORD *)(W32GetUserSessionState(v1) + 37504) = 0LL;
}
