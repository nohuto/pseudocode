/*
 * XREFs of DbgkCopyProcessDebugPort
 * Callers:
 *     PspInsertProcess
 * Callees:
 *     __security_check_cookie
 *     DbgkpMarkProcessPeb
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     memset_0
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 *     PsTestProtectedProcessIncompatibility
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall DbgkCopyProcessDebugPort(PRKPROCESS PROCESS, __int64 a2, void *a3, char *a4)
{
  char v4; // di
  unsigned __int64 v6; // rbx
  int v10; // ebp
  __int16 v11; // ax
  unsigned __int64 SecureHandle; // rbp
  char v13; // bp
  _BYTE v14[8]; // [rsp+20h] [rbp-B8h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-B0h]
  __int64 v16; // [rsp+30h] [rbp-A8h]

  v4 = 0;
  PROCESS[1].UserTime = 0LL;
  v6 = (unsigned __int64)a3;
  if ( a3 )
  {
    PsReferenceSiloContext(a3);
  }
  else
  {
    if ( !*(_QWORD *)(a2 + 776) )
    {
      goto LABEL_3;
    }
    ExAcquireFastMutex(&DbgkpProcessDebugPortMutex);
    v6 = *(_QWORD *)(a2 + 776);
    if ( v6 )
    {
      if ( (*(_DWORD *)(a2 + 500) & 2) != 0 )
      {
        v6 = 0LL;
      }
      else
      {
        PsReferenceSiloContext(*(PVOID *)(a2 + 776));
      }
    }
    KeReleaseGuardedMutex(&DbgkpProcessDebugPortMutex);
    if ( !v6 )
    {
      goto LABEL_3;
    }
  }
  if ( !PsTestProtectedProcessIncompatibility(
          KeGetCurrentThread()->PreviousMode,
          (PS_PROTECTION *)a2,
          (PS_PROTECTION *)PROCESS) )
  {
    if ( (*(_DWORD *)(v6 + 96) & 4) != 0 )
    {
      if ( !PROCESS[1].ReadyTime || (v11 = WORD2(PROCESS[3].PerProcessorCycleTimes), v11 != 332) && v11 != 452 )
      {
        v10 = -1073741637;
        goto LABEL_20;
      }
    }
    SecureHandle = PROCESS->SecureState.SecureHandle;
    if ( (SecureHandle & 1) != 0 )
    {
      memset_0(v14, 0, 0x68uLL);
      v15 = SecureHandle;
      v16 = 1LL;
      v10 = VslpEnterIumSecureMode(2u, 12, 0, (__int64)v14);
      if ( v10 < 0 )
      {
        goto LABEL_20;
      }
    }
    v13 = 0;
    ExAcquireFastMutex((PKGUARDED_MUTEX)(v6 + 24));
    if ( (*(_DWORD *)(v6 + 96) & 1) != 0 )
    {
      v13 = 1;
    }
    else
    {
      PROCESS[1].UserTime = v6;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 24));
    if ( v13 )
    {
      ObfDereferenceObject((PVOID)v6);
    }
    else
    {
      DbgkpMarkProcessPeb(PROCESS);
      v4 = 1;
    }
LABEL_3:
    *a4 = v4;
    return 0LL;
  }
  v10 = -1073740014;
LABEL_20:
  ObfDereferenceObject((PVOID)v6);
  return (unsigned int)v10;
}
