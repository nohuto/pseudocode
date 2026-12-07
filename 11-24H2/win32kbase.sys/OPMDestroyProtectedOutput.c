/*
 * XREFs of ?OPMDestroyProtectedOutput@@YAJPEAX@Z
 * Callers:
 *     DrvCreatePhysicalMonitorObjects
 *     NtGdiDestroyOPMProtectedOutput
 * Callees:
 *     ?DestroyHandle@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAJPEAXPEAVCMutex@2@@Z
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     ?Unlock@CMutex@OPM@@QEAAXXZ
 */

__int64 __fastcall OPMDestroyProtectedOutput(unsigned __int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  _KMUTANT **v4; // rcx
  int v5; // edi
  __int64 result; // rax

  v2 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 3648LL);
  OPM::CMutex::Lock((void **)(v2 + 56));
  v3 = OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyHandle(v2 + 24, a1, (void **)(v2 + 48));
  v4 = (_KMUTANT **)(v2 + 56);
  v5 = v3;
  OPM::CMutex::Unlock(v4);
  result = 0LL;
  if ( v5 < 0 )
  {
    return (unsigned int)v5;
  }
  return result;
}
