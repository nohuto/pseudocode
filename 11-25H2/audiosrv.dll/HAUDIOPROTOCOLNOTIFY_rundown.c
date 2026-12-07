/*
 * XREFs of HAUDIOPROTOCOLNOTIFY_rundown
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HAUDIOPROTOCOLNOTIFY_rundown(__int64 a1)
{
  __int64 result; // rax

  result = IsHdAudioProtocolNotifyRundownSupported();
  if ( (_DWORD)result )
  {
    return TS_AudioProtocolNotifyRundown(a1);
  }
  return result;
}
