/*
 * XREFs of ?Invoke@CAudioSessionIconPathChanged@@UEAAJVCAudioSessionControlNotificationProcess@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnIconPathChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@PEBGPEBU_GUID@@@Z
 */

__int64 __fastcall CAudioSessionIconPathChanged::Invoke(__int64 a1, int a2)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return CAudioSessionControlNotificationProcess::OnIconPathChanged(
           (CAudioSessionControlNotificationProcess *)&v3,
           *(struct CAudioSession **)(a1 + 8),
           *(char **)(a1 + 16),
           *(struct _GUID **)(a1 + 24));
}
