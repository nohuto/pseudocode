/*
 * XREFs of ?NotifyPoRequestCompleted@@YAXPEAUtagPOWERREQUEST@@@Z
 * Callers:
 *     ?CancelPowerRequest@@YAXPEAUtagPOWERREQUEST@@@Z
 *     xxxUserPowerCalloutWorker
 * Callees:
 *     __security_check_cookie
 */

void __fastcall NotifyPoRequestCompleted(struct tagPOWERREQUEST *a1)
{
  int v1; // eax
  _DWORD InputBuffer[4]; // [rsp+30h] [rbp-28h] BYREF

  v1 = *((_DWORD *)a1 + 22);
  if ( v1 != 32 )
  {
    InputBuffer[1] = 0;
    InputBuffer[0] = 96;
    InputBuffer[2] = v1;
    ZwPowerInformation(PowerInformationInternal, InputBuffer, 0xCu, 0LL, 0);
    *((_DWORD *)a1 + 22) = 32;
  }
}
