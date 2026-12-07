/*
 * XREFs of ?CheckFeature_Servicing_PDCAgentSessions_Enabled@@YAHXZ
 * Callers:
 *     PowerConnectionEvent
 * Callees:
 *     __security_check_cookie
 */

__int64 CheckFeature_Servicing_PDCAgentSessions_Enabled(void)
{
  unsigned int v0; // ebx
  _BYTE OutputBuffer[8]; // [rsp+30h] [rbp-28h] BYREF
  _DWORD InputBuffer[4]; // [rsp+38h] [rbp-20h] BYREF

  InputBuffer[1] = 0;
  v0 = 1;
  OutputBuffer[0] = 0;
  InputBuffer[0] = 97;
  InputBuffer[2] = 59996711;
  if ( ZwPowerInformation(PowerInformationInternal, InputBuffer, 0xCu, OutputBuffer, 1u) || !OutputBuffer[0] )
  {
    return 0;
  }
  return v0;
}
