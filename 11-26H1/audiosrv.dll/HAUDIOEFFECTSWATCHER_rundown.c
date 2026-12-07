/*
 * XREFs of HAUDIOEFFECTSWATCHER_rundown
 * Callers:
 *     <none>
 * Callees:
 *     s_afxCloseAudioEffectsWatcher
 */

void __fastcall HAUDIOEFFECTSWATCHER_rundown(unsigned __int64 a1)
{
  unsigned __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  s_afxCloseAudioEffectsWatcher(&v1);
}
