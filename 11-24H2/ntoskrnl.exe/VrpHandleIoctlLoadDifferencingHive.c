/*
 * XREFs of VrpHandleIoctlLoadDifferencingHive
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetJobSilo
 *     PsGetPermanentSiloContext
 *     PsIsThreadInSilo
 *     SeSinglePrivilegeCheck
 *     VrpLoadDifferencingHive
 *     VrpLockJobContextExclusive
 *     VrpUnloadDifferencingHive
 *     VrpUnlockJobContextExclusive
 */

__int64 __fastcall VrpHandleIoctlLoadDifferencingHive(
        __int64 a1,
        unsigned int a2,
        KPROCESSOR_MODE a3,
        __int64 a4,
        PEJOB Job,
        PVOID ReturnedSiloContext)
{
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r8
  int v11; // r9d
  unsigned int v12; // ecx
  unsigned int v13; // r10d
  ULONG_PTR v14; // rcx
  int JobSilo; // ebx
  _QWORD *v16; // rdi
  _WORD *Pool2; // rbx
  void *Src[2]; // [rsp+40h] [rbp-30h] BYREF
  UNICODE_STRING v20; // [rsp+50h] [rbp-20h] BYREF
  __int128 v21; // [rsp+60h] [rbp-10h] BYREF
  PESILO Silo; // [rsp+A8h] [rbp+38h] BYREF

  Job = 0LL;
  ReturnedSiloContext = 0LL;
  Silo = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  *(_OWORD *)Src = 0LL;
  if ( !SeSinglePrivilegeCheck(SeBackupPrivilege, a3) || !SeSinglePrivilegeCheck(SeRestorePrivilege, a3) )
  {
    return (unsigned int)-1073741727;
  }
  if ( a2 < 0x30 )
  {
    return (unsigned int)-1073741811;
  }
  v9 = *(unsigned __int16 *)(a1 + 20);
  if ( (v9 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v10 = *(unsigned __int16 *)(a1 + 22);
  if ( (v10 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v11 = *(unsigned __int16 *)(a1 + 24);
  if ( (v11 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !(_WORD)v9 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !(_WORD)v10 )
  {
    return (unsigned int)-1073741811;
  }
  v12 = v9 + 40;
  v13 = v12 + v10;
  if ( v12 > v12 + (unsigned int)v10
    || v13 > v13 + v11
    || a2 < v13 + v11
    || (*(_DWORD *)(a1 + 12) & 1) != 0 && !(_WORD)v11 )
  {
    return (unsigned int)-1073741811;
  }
  WORD1(Src[0]) = *(_WORD *)(a1 + 20);
  LOWORD(Src[0]) = v9;
  Src[1] = (void *)(a1 + 40);
  WORD1(v21) = v10;
  v14 = *(_QWORD *)a1;
  *((_QWORD *)&v21 + 1) = a1 + 40 + 2 * (v9 >> 1);
  LOWORD(v21) = v10;
  v20.MaximumLength = v11;
  v20.Buffer = (wchar_t *)(*((_QWORD *)&v21 + 1) + 2 * (v10 >> 1));
  v20.Length = v11;
  JobSilo = ObpReferenceObjectByHandleWithTag(v14, 6, (__int64)PsJobType, a3, 'RVmC', &Job, 0LL, 0LL);
  if ( JobSilo >= 0 )
  {
    JobSilo = PsGetJobSilo(Job, &Silo);
    if ( JobSilo >= 0 )
    {
      if ( PsIsThreadInSilo((__int64)KeGetCurrentThread(), (__int64)Silo) )
      {
        JobSilo = -1073741811;
      }
      else
      {
        JobSilo = PsGetPermanentSiloContext(Silo, VrpSiloContextSlot, &ReturnedSiloContext);
        if ( JobSilo < 0 )
        {
          goto LABEL_22;
        }
        v16 = ReturnedSiloContext;
        VrpLockJobContextExclusive((__int64)ReturnedSiloContext);
        if ( *((_DWORD *)v16 + 21) )
        {
          JobSilo = -1073741738;
        }
        else
        {
          JobSilo = VrpLoadDifferencingHive(
                      (const UNICODE_STRING *)Src,
                      (const void **)&v21,
                      &v20,
                      *(_DWORD *)(a1 + 16),
                      *(_DWORD *)(a1 + 12) & 1,
                      (*(_DWORD *)(a1 + 12) >> 1) & 1,
                      (*(_DWORD *)(a1 + 12) >> 2) & 1,
                      *(void **)(a1 + 32));
          if ( JobSilo >= 0 )
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)LOWORD(Src[0]) + 10, 'geRV');
            if ( Pool2 )
            {
              Pool2[4] = Src[0];
              memmove(Pool2 + 5, Src[1], LOWORD(Src[0]));
              *(_QWORD *)Pool2 = v16[3];
              v16[3] = Pool2;
              VrpUnlockJobContextExclusive((__int64)v16);
              JobSilo = 0;
              goto LABEL_22;
            }
            JobSilo = -1073741670;
            VrpUnloadDifferencingHive((UNICODE_STRING *)Src);
          }
        }
        VrpUnlockJobContextExclusive((__int64)v16);
      }
    }
  }
LABEL_22:
  if ( Job )
  {
    ObfDereferenceObjectWithTag(Job, 'RVmC');
  }
  return (unsigned int)JobSilo;
}
