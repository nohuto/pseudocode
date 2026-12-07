/*
 * XREFs of PopUpdateSmbiosData
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     PopTraceSmbiosChange
 */

void __fastcall PopUpdateSmbiosData(char a1, char a2, unsigned int a3, __int64 a4)
{
  unsigned int v4; // r10d
  __int64 QuadPart; // rcx

  v4 = WmipSMBiosTableLength;
  BYTE2(WmipSMBiosVersionInfo) = a2;
  QuadPart = WmipSMBiosTablePhysicalAddress.QuadPart;
  BYTE1(WmipSMBiosVersionInfo) = a1;
  WmipSMBiosTablePhysicalAddress.QuadPart = a4;
  LODWORD(WmipSMBiosTableLength) = a3;
  if ( a4 != QuadPart || a3 != v4 )
  {
    PopTraceSmbiosChange(QuadPart, v4, a4, a3);
  }
}
