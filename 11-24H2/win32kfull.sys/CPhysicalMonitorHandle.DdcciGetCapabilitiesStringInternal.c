/*
 * XREFs of ?DdcciGetCapabilitiesStringInternal@CPhysicalMonitorHandle@@AEAAJXZ
 * Callers:
 *     ?DdcciGetCapabilitiesString@CPhysicalMonitorHandle@@QEAAJPEADK@Z
 *     ?DdcciGetCapabilitiesStringLength@CPhysicalMonitorHandle@@QEAAJPEAK@Z
 * Callees:
 *     ?DDCCIFreeMemory@@YAXPEAX@Z
 *     ?DdcciGetCapabilitiesStringFromMonitor@CPhysicalMonitorHandle@@AEAAJXZ
 *     ?DdcciGetCapabilitiesStringFromRegistry@CPhysicalMonitorHandle@@AEAAJXZ
 */

__int64 __fastcall CPhysicalMonitorHandle::DdcciGetCapabilitiesStringInternal(void **this)
{
  __int64 v2; // rdx
  unsigned int CapabilitiesStringFromRegistry; // edi
  char v5; // [rsp+30h] [rbp+8h] BYREF
  char v6; // [rsp+38h] [rbp+10h] BYREF

  OPM::CAutoMutex::CAutoMutex((__int64)&v6, (__int64)(this + 9));
  DDCCIFreeMemory(this[10]);
  v2 = (__int64)this[1];
  this[10] = 0LL;
  *((_DWORD *)this + 22) = 0;
  OPM::CAutoMutex::CAutoMutex((__int64)&v5, v2);
  CapabilitiesStringFromRegistry = CPhysicalMonitorHandle::DdcciGetCapabilitiesStringFromRegistry((PDEVICE_OBJECT *)this);
  OPM::CAutoMutex::~CAutoMutex((__int64)&v5);
  OPM::CAutoMutex::~CAutoMutex((__int64)&v6);
  if ( CapabilitiesStringFromRegistry == 1612644351 )
  {
    return (unsigned int)CPhysicalMonitorHandle::DdcciGetCapabilitiesStringFromMonitor(this);
  }
  return CapabilitiesStringFromRegistry;
}
