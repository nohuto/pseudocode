/*
 * XREFs of VrpHandleIoctlModifyFlags
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetJobSilo
 *     PsGetPermanentSiloContext
 *     VrpLockJobContextExclusive
 *     VrpUnlockJobContextExclusive
 */

__int64 __fastcall VrpHandleIoctlModifyFlags(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        _DWORD *ReturnedSiloContext,
        PESILO Silo)
{
  NTSTATUS JobSilo; // edi
  int v8; // eax
  PEJOB v9; // rbx
  _DWORD *v10; // rbx
  _DWORD *v11; // rcx
  PEJOB Job; // [rsp+68h] [rbp+28h] BYREF

  Job = 0LL;
  ReturnedSiloContext = 0LL;
  Silo = 0LL;
  if ( a2 < 0x10 || (*(_DWORD *)(a1 + 12) & *(_DWORD *)(a1 + 8)) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v8 = ObpReferenceObjectByHandleWithTag(*(_QWORD *)a1, 6, (__int64)PsJobType, a3, 'RVmC', &Job, 0LL, 0LL);
    v9 = Job;
    JobSilo = v8;
    if ( v8 >= 0 )
    {
      JobSilo = PsGetJobSilo(Job, &Silo);
      if ( JobSilo >= 0 )
      {
        JobSilo = PsGetPermanentSiloContext(Silo, VrpSiloContextSlot, (PVOID *)&ReturnedSiloContext);
        if ( JobSilo >= 0 )
        {
          v10 = ReturnedSiloContext;
          VrpLockJobContextExclusive((__int64)ReturnedSiloContext);
          v11 = ReturnedSiloContext;
          ReturnedSiloContext[20] = ~*(_DWORD *)(a1 + 12) & (*(_DWORD *)(a1 + 8) | v10[20]);
          VrpUnlockJobContextExclusive((__int64)v11);
          v9 = Job;
        }
      }
    }
    if ( v9 )
    {
      ObfDereferenceObjectWithTag(v9, 'RVmC');
    }
  }
  return (unsigned int)JobSilo;
}
