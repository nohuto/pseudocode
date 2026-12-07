/*
 * XREFs of ?Invoke@CAudioSessionStateChanged@@UEAAJVCAudioSessionControlNotificationProcess@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnStateChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@W4_AudioSessionState@@@Z
 */

__int64 __fastcall CAudioSessionStateChanged::Invoke(__int64 a1, int a2)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return CAudioSessionControlNotificationProcess::OnStateChanged(
           (CAudioSessionControlNotificationProcess *)&v3,
           *(struct CAudioSession **)(a1 + 8),
           (enum _AudioSessionState)*(_DWORD *)(a1 + 20));
}
