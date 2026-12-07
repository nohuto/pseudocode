/*
 * XREFs of ?DdcciSendDataToMonitorDevice@CPhysicalMonitorHandle@@AEAAJ_JPEAXK@Z
 * Callers:
 *     ?DdcciGetCapabilitiesStringFromMonitor@CPhysicalMonitorHandle@@AEAAJXZ
 *     ?DdcciGetTimingReport@CPhysicalMonitorHandle@@QEAAJPEAU_MC_TIMING_REPORT@@@Z
 *     ?DdcciGetVCPFeature@CPhysicalMonitorHandle@@QEAAJKPEAW4_MC_VCP_CODE_TYPE@@PEAK1@Z
 *     ?DdcciSaveCurrentSettings@CMonitorAPI@@QEAAJPEAX@Z
 *     ?DdcciSetVCPFeature@CPhysicalMonitorHandle@@QEAAJKK@Z
 * Callees:
 *     ?DdcciSendIoctlToMonitorDevice@CPhysicalMonitorHandle@@AEAAJK_JPEAXK1K@Z
 */

__int64 __fastcall CPhysicalMonitorHandle::DdcciSendDataToMonitorDevice(
        CPhysicalMonitorHandle *this,
        LARGE_INTEGER a2,
        _BYTE *a3,
        int a4)
{
  __int64 v5; // r10
  char v6; // r11
  _BYTE *v7; // rax
  __int64 v8; // r8
  _DWORD v10[2]; // [rsp+40h] [rbp-18h] BYREF
  _BYTE *v11; // [rsp+48h] [rbp-10h]

  v5 = (unsigned int)(a4 - 1);
  v6 = 110;
  if ( a4 != 1 )
  {
    v7 = a3;
    v8 = (unsigned int)v5;
    do
    {
      v6 ^= *v7++;
      --v8;
    }
    while ( v8 );
  }
  v10[1] = a4;
  a3[v5] = v6;
  v10[0] = 110;
  v11 = a3;
  return CPhysicalMonitorHandle::DdcciSendIoctlToMonitorDevice(this, 0x232443u, a2, (__int64)v10, 0x10u, 0LL, 0);
}
