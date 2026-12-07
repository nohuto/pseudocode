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

__int64 __fastcall OPMDestroyProtectedOutput(unsigned __int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  int v6; // eax
  _KMUTANT **v7; // rcx
  int v8; // edi
  __int64 result; // rax

  v5 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 3648LL);
  OPM::CMutex::Lock((void **)(v5 + 56));
  v6 = OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyHandle(v5 + 24, a1, (void **)(v5 + 48));
  v7 = (_KMUTANT **)(v5 + 56);
  v8 = v6;
  OPM::CMutex::Unlock(v7);
  result = 0LL;
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  return result;
}
