/*
 * XREFs of TS_AudioProtocolNotifyRundown
 * Callers:
 *     <none>
 * Callees:
 *     ?TsSessionIdDeleteNotify@@YAJPEAUAUDIOPROTOCOLNOTIFY@@@Z
 */

void __fastcall TS_AudioProtocolNotifyRundown(struct AUDIOPROTOCOLNOTIFY *a1)
{
  _RTL_CRITICAL_SECTION *v2; // rdi

  v2 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  TsSessionIdDeleteNotify(a1);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
