/*
 * XREFs of NtGdiDDCCISetVCPFeature
 * Callers:
 *     <none>
 * Callees:
 *     ?DdcciSetVCPFeature@CPhysicalMonitorHandle@@QEAAJKK@Z
 *     ?GetHandleObject@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAJPEAXPEAPEAVCPhysicalMonitorHandle@@@Z
 */

__int64 __fastcall NtGdiDDCCISetVCPFeature(void *a1, int a2, __int16 a3)
{
  char v4; // bp
  __int64 v6; // rbx
  int HandleObject; // ebx
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF
  CPhysicalMonitorHandle *v10; // [rsp+58h] [rbp+20h] BYREF

  v4 = a2;
  v6 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState((_DWORD)a1, a2) + 96) + 128LL);
  OPM::CAutoMutex::CAutoMutex((__int64)v9, v6);
  v10 = 0LL;
  HandleObject = OPM::CMonitorHandleTable<CPhysicalMonitorHandle,void *>::GetHandleObject(v6 + 8, a1, &v10);
  if ( HandleObject >= 0 )
  {
    HandleObject = CPhysicalMonitorHandle::DdcciSetVCPFeature(v10, v4, a3);
  }
  OPM::CAutoMutex::~CAutoMutex((__int64)v9);
  return (unsigned int)HandleObject;
}
