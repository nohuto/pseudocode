/*
 * XREFs of NtGdiDDCCIGetCapabilitiesString
 * Callers:
 *     <none>
 * Callees:
 *     ?DdcciGetCapabilitiesString@CPhysicalMonitorHandle@@QEAAJPEADK@Z
 *     ?GetHandleObject@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAJPEAXPEAPEAVCPhysicalMonitorHandle@@@Z
 */

__int64 __fastcall NtGdiDDCCIGetCapabilitiesString(void *a1, char *a2, unsigned int a3)
{
  __int64 SessionState; // rax
  int HandleObject; // ebx
  __int64 v8; // rbx
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF
  CPhysicalMonitorHandle *v11; // [rsp+58h] [rbp+20h] BYREF

  SessionState = W32GetSessionState((_DWORD)a1, (_DWORD)a2);
  if ( a3 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 128LL);
    OPM::CAutoMutex::CAutoMutex((__int64)v10, v8);
    v11 = 0LL;
    HandleObject = OPM::CMonitorHandleTable<CPhysicalMonitorHandle,void *>::GetHandleObject(v8 + 8, a1, &v11);
    if ( HandleObject >= 0 )
    {
      HandleObject = CPhysicalMonitorHandle::DdcciGetCapabilitiesString((const char **)v11, a2, a3);
    }
    OPM::CAutoMutex::~CAutoMutex((__int64)v10);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)HandleObject;
}
