/*
 * XREFs of ?GetHandleObject@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAJPEAXPEAPEAVCOPMProtectedOutput@@@Z
 * Callers:
 *     ?ConfigureProtectedOutput@COPM@@QEAAJPEAXQEAU_DXGKMDT_OPM_CONFIGURE_PARAMETERS@@KPEBE@Z
 *     ?DestroyHandle@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAJPEAXPEAVCMutex@2@@Z
 *     ?GetCertificate@COPM@@QEAAJPEAXW4_DXGKMDT_CERTIFICATE_TYPE@@PEAEK@Z
 *     ?GetCertificateSize@COPM@@QEAAJPEAXW4_DXGKMDT_CERTIFICATE_TYPE@@PEAK@Z
 *     ?GetInformation@COPM@@QEAAJPEAXQEAU_DXGKMDT_OPM_GET_INFO_PARAMETERS@@QEAU_DXGKMDT_OPM_REQUESTED_INFORMATION@@@Z
 *     ?GetRandomNumber@COPM@@QEAAJPEAXPEAU_DXGKMDT_OPM_RANDOM_NUMBER@@@Z
 *     ?SetSigningKeyAndSequenceNumbers@COPM@@QEAAJPEAXQEAU_DXGKMDT_OPM_ENCRYPTED_PARAMETERS@@@Z
 *     NtGdiGetCOPPCompatibleOPMInformation
 * Callees:
 *     ?DoesCurrentProcessOwnProtectedOutput@CMonitorPDO@OPM@@QEBAEXZ
 */

__int64 __fastcall OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::GetHandleObject(
        __int64 a1,
        unsigned __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rdi

  if ( a2 > 0xFFFFFFFF )
  {
    return *(unsigned int *)(a1 + 16);
  }
  if ( (unsigned int)a2 >= *(_DWORD *)(a1 + 12) )
  {
    return *(unsigned int *)(a1 + 16);
  }
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 8LL * (unsigned int)a2);
  if ( !v5 )
  {
    return *(unsigned int *)(a1 + 16);
  }
  if ( !OPM::CMonitorPDO::DoesCurrentProcessOwnProtectedOutput(*(HANDLE **)(*(_QWORD *)a1 + 8LL * (unsigned int)a2)) )
  {
    return *(unsigned int *)(a1 + 16);
  }
  *a3 = v5;
  return 0LL;
}
