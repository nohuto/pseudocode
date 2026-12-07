/*
 * XREFs of _anonymous_namespace_::OnScreenOnStudySessionStateChange
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall anonymous_namespace_::OnScreenOnStudySessionStateChange(__int128 *a1)
{
  DWORD CurrentThreadId; // eax
  __int128 v3; // xmm0

  AcquireSRWLockExclusive(&stru_1804522E0);
  CurrentThreadId = GetCurrentThreadId();
  byte_18044E352 = 1;
  dword_1804522E8 = CurrentThreadId;
  v3 = *a1;
  dword_1804522E8 = 0;
  xmmword_18044E378 = v3;
  ReleaseSRWLockExclusive(&stru_1804522E0);
}
