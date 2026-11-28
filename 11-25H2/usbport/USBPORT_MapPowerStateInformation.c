/*
 * XREFs of USBPORT_MapPowerStateInformation @ 0x180040044
 * Callers:
 *     USBPORT_UserPowerInformation @ 0x180040B78 (USBPORT_UserPowerInformation.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_GetHcPowerState @ 0x1800362B4 (USBPORT_GetHcPowerState.c)
 *     WdmUsbDevicePowerState @ 0x1800417AC (WdmUsbDevicePowerState.c)
 *     WdmUsbSystemPowerState @ 0x1800417F4 (WdmUsbSystemPowerState.c)
 */

__int64 __fastcall USBPORT_MapPowerStateInformation(__int64 a1, int *a2, unsigned int *a3, unsigned int *a4)
{
  ULONG_PTR v4; // r14
  int v9; // eax
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // eax
  int v16; // r8d
  __int64 HcPowerState; // rax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  a2[5] = WdmUsbDevicePowerState(a4[12]);
  a2[6] = WdmUsbSystemPowerState(a4[11]);
  a2[2] = WdmUsbDevicePowerState(a3[12]);
  v9 = WdmUsbSystemPowerState(a3[11]);
  v10 = *a2;
  a2[3] = v9;
  v11 = v10 - 101;
  if ( !v11 )
  {
    a2[4] = WdmUsbDevicePowerState(a4[5]);
    a2[1] = WdmUsbDevicePowerState(a3[5]);
    goto LABEL_19;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 != 1 )
          goto LABEL_19;
        a2[4] = WdmUsbDevicePowerState(a4[9]);
        v15 = WdmUsbDevicePowerState(a3[9]);
        v16 = 5;
      }
      else
      {
        a2[4] = WdmUsbDevicePowerState(a4[8]);
        v15 = WdmUsbDevicePowerState(a3[8]);
        v16 = 4;
      }
    }
    else
    {
      a2[4] = WdmUsbDevicePowerState(a4[7]);
      v15 = WdmUsbDevicePowerState(a3[7]);
      v16 = 3;
    }
  }
  else
  {
    a2[4] = WdmUsbDevicePowerState(a4[6]);
    v15 = WdmUsbDevicePowerState(a3[6]);
    v16 = 2;
  }
  a2[1] = v15;
  HcPowerState = USBPORT_GetHcPowerState(a1, v4 + 1704, v16);
  if ( !HcPowerState )
    goto LABEL_19;
  v18 = *(_DWORD *)(HcPowerState + 8);
  if ( !v18 )
  {
    *((_WORD *)a2 + 16) = 257;
    goto LABEL_20;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
LABEL_19:
    *((_WORD *)a2 + 16) = 0;
    goto LABEL_20;
  }
  v20 = v19 - 1;
  if ( v20 )
  {
    if ( v20 == 1 )
      *((_WORD *)a2 + 16) = 1;
  }
  else
  {
    *((_WORD *)a2 + 16) = 256;
  }
LABEL_20:
  result = WdmUsbSystemPowerState(*(unsigned int *)(v4 + 1684));
  a2[7] = result;
  return result;
}
