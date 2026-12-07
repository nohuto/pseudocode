/*
 * XREFs of ?GetCertificateSize@COPM@@QEAAJPEAXW4_DXGKMDT_CERTIFICATE_TYPE@@PEAK@Z
 * Callers:
 *     NtGdiGetCertificateByHandle
 *     NtGdiGetCertificateSizeByHandle
 * Callees:
 *     ?GetCertificateSize@COPMProtectedOutput@@QEAAJW4_DXGKMDT_CERTIFICATE_TYPE@@PEAK@Z
 *     ?GetHandleObject@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAJPEAXPEAPEAVCOPMProtectedOutput@@@Z
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     ?Unlock@CMutex@OPM@@QEAAXXZ
 */

__int64 __fastcall COPM::GetCertificateSize(
        void **this,
        unsigned __int64 a2,
        enum _DXGKMDT_CERTIFICATE_TYPE a3,
        unsigned int *a4)
{
  _KMUTANT **v4; // rbx
  int HandleObject; // edi
  COPMProtectedOutput *v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_KMUTANT **)(this + 6);
  OPM::CMutex::Lock(this + 6);
  v11 = 0LL;
  HandleObject = OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::GetHandleObject((__int64)(this + 3), a2, &v11);
  if ( HandleObject >= 0 )
  {
    HandleObject = COPMProtectedOutput::GetCertificateSize(v11, a3, a4);
    if ( HandleObject >= 0 )
    {
      HandleObject = 0;
    }
  }
  OPM::CMutex::Unlock(v4);
  return (unsigned int)HandleObject;
}
