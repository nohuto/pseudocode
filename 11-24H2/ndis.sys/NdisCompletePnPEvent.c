/*
 * XREFs of NdisCompletePnPEvent
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q
 */

NTSTATUS __fastcall NdisCompletePnPEvent(int a1, __int64 a2, __int64 a3)
{
  _KEVENT *v6; // rcx
  NTSTATUS result; // eax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xCu,
      (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids,
      a2);
  }
  v6 = *(_KEVENT **)(a3 + 24);
  *(_DWORD *)(a3 + 32) = a1;
  result = KeSetEvent(v6, 0, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return WPP_RECORDER_SF_q(
             WPP_GLOBAL_Control->AutoLogContext,
             4u,
             0xDu,
             0xDu,
             (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids,
             a2);
  }
  return result;
}
