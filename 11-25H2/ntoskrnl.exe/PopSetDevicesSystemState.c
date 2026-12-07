/*
 * XREFs of PopSetDevicesSystemState
 * Callers:
 *     PopGracefulShutdown
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     __security_check_cookie
 *     PoBroadcastSystemState
 */

__int64 PopSetDevicesSystemState()
{
  int v0; // eax
  _DWORD v2[6]; // [rsp+20h] [rbp-38h] BYREF
  char v3; // [rsp+38h] [rbp-20h]
  char v4; // [rsp+39h] [rbp-1Fh]
  char v5; // [rsp+3Ah] [rbp-1Eh]
  char v6; // [rsp+3Bh] [rbp-1Dh]

  v4 = byte_140F0C369;
  v3 = byte_140F0C342;
  v5 = byte_140F0C368;
  v2[0] = dword_140F0C378;
  v2[1] = dword_140F0C374;
  v0 = dword_140F0C36C;
  if ( (dword_140F0C34C & 8) != 0 )
  {
    v0 = 6;
  }
  v2[5] = dword_140F0C34C;
  v2[2] = v0;
  v2[3] = dword_140F0C370;
  v2[4] = dword_140F0C344;
  v6 = 0;
  return PoBroadcastSystemState((__int64)v2);
}
