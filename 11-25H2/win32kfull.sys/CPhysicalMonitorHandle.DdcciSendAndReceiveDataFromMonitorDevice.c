/*
 * XREFs of ?DdcciSendAndReceiveDataFromMonitorDevice@CPhysicalMonitorHandle@@AEAAJ_J0PEAXK1K@Z
 * Callers:
 *     ?DdcciGetCapabilitiesStringFromMonitor@CPhysicalMonitorHandle@@AEAAJXZ
 *     ?DdcciGetTimingReport@CPhysicalMonitorHandle@@QEAAJPEAU_MC_TIMING_REPORT@@@Z
 *     ?DdcciGetVCPFeature@CPhysicalMonitorHandle@@QEAAJKPEAW4_MC_VCP_CODE_TYPE@@PEAK1@Z
 * Callees:
 *     ?DdcciSendIoctlToMonitorDevice@CPhysicalMonitorHandle@@AEAAJK_JPEAXK1K@Z
 *     ?VerifyDDCCIMessageChecksum@CPhysicalMonitorHandle@@CAJEPEBEK@Z
 */

__int64 __fastcall CPhysicalMonitorHandle::DdcciSendAndReceiveDataFromMonitorDevice(
        CPhysicalMonitorHandle *this,
        __int64 a2,
        LARGE_INTEGER a3,
        _BYTE *a4,
        unsigned int a5,
        unsigned __int8 *a6,
        unsigned int a7)
{
  char v8; // r10
  __int64 v9; // rdx
  _BYTE *v10; // rax
  __int64 v11; // r8
  __int64 result; // rax
  __int64 v13; // rcx
  _DWORD v14[2]; // [rsp+40h] [rbp-28h] BYREF
  _BYTE *v15; // [rsp+48h] [rbp-20h]
  int v16; // [rsp+50h] [rbp-18h]
  int v17; // [rsp+54h] [rbp-14h]
  __int64 v18; // [rsp+58h] [rbp-10h]

  v8 = 110;
  v9 = a5 - 1;
  if ( a5 != 1 )
  {
    v10 = a4;
    v11 = (unsigned int)v9;
    do
    {
      v8 ^= *v10++;
      --v11;
    }
    while ( v11 );
  }
  v17 = 0;
  a4[v9] = v8;
  v15 = a4;
  v14[0] = 110;
  v14[1] = a5;
  v16 = 111;
  v18 = -500000LL;
  result = CPhysicalMonitorHandle::DdcciSendIoctlToMonitorDevice(this, 0x2324DFu, a3, (__int64)v14, 0x20u, a6, a7);
  if ( (int)result >= 0 )
  {
    return CPhysicalMonitorHandle::VerifyDDCCIMessageChecksum(v13, a6, a7);
  }
  return result;
}
