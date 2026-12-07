/*
 * XREFs of ?GrantExemptionForBCMStartupLatency@@YAHXZ
 * Callers:
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 * Callees:
 *     <none>
 */

__int64 GrantExemptionForBCMStartupLatency(void)
{
  unsigned int v0; // ebx
  int v2; // [rsp+50h] [rbp+8h] BYREF
  DWORD v3; // [rsp+58h] [rbp+10h] BYREF

  v3 = 4;
  v0 = 1;
  v2 = 0;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
          L"DisableExemptionForBCMStartupLatency",
          0x18u,
          0LL,
          &v2,
          &v3) )
  {
    return v2 == 0;
  }
  return v0;
}
