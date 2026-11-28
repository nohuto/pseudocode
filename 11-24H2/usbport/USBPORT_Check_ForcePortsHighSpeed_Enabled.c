/*
 * XREFs of USBPORT_Check_ForcePortsHighSpeed_Enabled @ 0x18003F82C
 * Callers:
 *     USBPORT_PdoPnP @ 0x18001E404 (USBPORT_PdoPnP.c)
 *     USBPORT_UserRefreshHctRegKeys @ 0x180041070 (USBPORT_UserRefreshHctRegKeys.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_ForcePortsHighSpeed_KeyEnabled @ 0x18003F954 (USBPORT_ForcePortsHighSpeed_KeyEnabled.c)
 */

char __fastcall USBPORT_Check_ForcePortsHighSpeed_Enabled(__int64 a1)
{
  int *v1; // rbx
  char v2; // al
  int v3; // ecx
  unsigned int v4; // ecx
  char result; // al

  v1 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  v2 = USBPORT_ForcePortsHighSpeed_KeyEnabled();
  v3 = v1[332];
  if ( v2 )
  {
    v4 = v3 | 0x8000;
    result = 1;
  }
  else
  {
    v4 = v3 & 0xFFFF7FFF;
    result = 0;
  }
  v1[332] = v4;
  return result;
}
