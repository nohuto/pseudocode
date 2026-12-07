/*
 * XREFs of ?DdcciSendIoctlToMonitorDevice@CPhysicalMonitorHandle@@AEAAJK_JPEAXK1K@Z
 * Callers:
 *     ?DdcciReceiveDataFromMonitorDevice@CPhysicalMonitorHandle@@AEAAJ_JPEAXK@Z
 *     ?DdcciSendAndReceiveDataFromMonitorDevice@CPhysicalMonitorHandle@@AEAAJ_J0PEAXK1K@Z
 *     ?DdcciSendDataToMonitorDevice@CPhysicalMonitorHandle@@AEAAJ_JPEAXK@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CPhysicalMonitorHandle::DdcciSendIoctlToMonitorDevice(
        CPhysicalMonitorHandle *this,
        unsigned int a2,
        LARGE_INTEGER a3,
        __int64 a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  int v11; // ebx
  __int64 v13; // [rsp+28h] [rbp-30h]
  LARGE_INTEGER Interval; // [rsp+30h] [rbp-28h] BYREF
  char v15; // [rsp+60h] [rbp+8h] BYREF

  OPM::CAutoMutex::CAutoMutex((__int64)&v15, *((_QWORD *)this + 1));
  if ( (*(unsigned __int8 (__fastcall **)(CPhysicalMonitorHandle *))(*(_QWORD *)this + 16LL))(this) )
  {
    v11 = -1071774323;
  }
  else
  {
    v11 = AcquireCriticalSectionAndCheckState();
    if ( v11 >= 0 )
    {
      ReleaseUserCriticalSection();
      LODWORD(v13) = a7;
      v11 = CallMonitor(*((_QWORD *)this + 2), a2, a4, a5, (__int64)a6, v13);
      if ( v11 >= 0 && a3.QuadPart < 0 )
      {
        Interval = a3;
        v11 = KeDelayExecutionThread(0, OPM::NOT_ALERTABLE, &Interval);
      }
    }
  }
  OPM::CAutoMutex::~CAutoMutex((__int64)&v15);
  return (unsigned int)v11;
}
