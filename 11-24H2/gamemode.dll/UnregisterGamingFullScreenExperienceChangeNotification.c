/*
 * XREFs of UnregisterGamingFullScreenExperienceChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     IsGamingFullScreenExperienceSupported
 */

char __fastcall UnregisterGamingFullScreenExperienceChangeNotification(PWNF_USER_SUBSCRIPTION *P)
{
  int v2; // eax

  v2 = IsGamingFullScreenExperienceSupported();
  if ( v2 && P )
  {
    RtlUnsubscribeWnfStateChangeNotification(*P);
    LOBYTE(v2) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return v2;
}
