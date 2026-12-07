/*
 * XREFs of VrpHandleIoctlInitializeJobForVreg
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
 *     CmGetRootKeyObjectForSilo
 *     CmInitSiloNamespace
 *     CmSetCallbackObjectContext
 *     ExAllocatePool2
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetJobSilo
 *     PsInsertSiloContext
 *     PsIsThreadInSilo
 *     PsMakeSiloContextPermanent
 *     PsRemoveSiloContext
 *     RtlUnicodeStringCopy
 *     VrpAllocateKeyContext
 *     VrpFreeKeyContext
 *     VrpIncrementSiloCount
 */

__int64 __fastcall VrpHandleIoctlInitializeJobForVreg(
        ULONG_PTR *a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        PESILO Silo,
        PEJOB Job)
{
  ULONG_PTR *v7; // r12
  _QWORD *v8; // rdi
  UNICODE_STRING *v9; // rsi
  void *RootKeyObjectForSilo; // r15
  PESILO v11; // r14
  int JobSilo; // ebx
  void *v13; // rcx
  char IsThreadInSilo; // al
  PVOID v15; // rcx
  UNICODE_STRING *KeyContext; // rax
  _GUID ContainerId; // xmm0
  wchar_t *Pool2; // rax
  PVOID PoolWithTag; // rax
  PVOID v20; // rbx
  ULONG Tag; // [rsp+20h] [rbp-40h]
  int v24; // [rsp+A8h] [rbp+48h]
  PVOID Object; // [rsp+B8h] [rbp+58h] BYREF

  Job = 0LL;
  v7 = a1;
  Object = 0LL;
  v8 = 0LL;
  v24 = 0;
  v9 = 0LL;
  Silo = 0LL;
  RootKeyObjectForSilo = 0LL;
  v11 = 0LL;
  if ( a2 < 8 )
  {
    goto LABEL_33;
  }
  JobSilo = ObCreateObjectEx(0, (_DWORD *)VrpJobContextType, 0LL, 1, Tag, 96, 0, 0, &Object, 0LL);
  if ( JobSilo < 0 )
  {
    v8 = Object;
    goto LABEL_37;
  }
  v8 = Object;
  memset_0(Object, 0, 0x60uLL);
  v8[2] = 0LL;
  *((_OWORD *)v8 + 2) = 0LL;
  *((_OWORD *)v8 + 3) = 0LL;
  *((_OWORD *)v8 + 4) = 0LL;
  v8[4] = 0LL;
  v8[8] = 16LL;
  v8[6] = 0LL;
  v8[7] = 0LL;
  v8[9] = 0LL;
  v8[5] = 8LL;
  if ( is_mul_ok(0LL, 8uLL) )
  {
    if ( is_mul_ok(0x20uLL, 8uLL) )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x100uLL, 'raTR');
      v20 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset_0(PoolWithTag, 0, 0x100uLL);
      }
      if ( v20 )
      {
        v8[9] = v20;
        JobSilo = 0;
        v8[7] = 32LL;
      }
      else
      {
        JobSilo = -1073741801;
      }
    }
    else
    {
      JobSilo = -1073741675;
    }
    v7 = a1;
  }
  else
  {
    JobSilo = -1073741675;
  }
  if ( JobSilo )
  {
    v13 = (void *)v8[9];
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 'raTR');
    }
    *((_OWORD *)v8 + 2) = 0LL;
    *((_OWORD *)v8 + 3) = 0LL;
    *((_OWORD *)v8 + 4) = 0LL;
    goto LABEL_37;
  }
  JobSilo = VrpIncrementSiloCount();
  if ( JobSilo >= 0 )
  {
    *((_DWORD *)v8 + 22) = 1;
    JobSilo = ObpReferenceObjectByHandleWithTag(*v7, 6, (__int64)PsJobType, a3, 'RVmC', &Job, 0LL, 0LL);
    if ( JobSilo >= 0 )
    {
      JobSilo = PsGetJobSilo(Job, &Silo);
      if ( JobSilo < 0 )
      {
        v11 = Silo;
        goto LABEL_37;
      }
      v11 = Silo;
      IsThreadInSilo = PsIsThreadInSilo((__int64)KeGetCurrentThread(), (__int64)Silo);
      v8 = Object;
      if ( !IsThreadInSilo )
      {
        v15 = Object;
        *(_GUID *)Object = v11->ContainerId;
        KeyContext = (UNICODE_STRING *)VrpAllocateKeyContext(v15);
        v9 = KeyContext;
        if ( !KeyContext
          || (ContainerId = v11->ContainerId,
              KeyContext[2].Length = 1,
              *(_GUID *)KeyContext = ContainerId,
              Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, CmRegistryRootName.Length, 'geRV'),
              (v9[1].Buffer = Pool2) == 0LL) )
        {
          JobSilo = -1073741670;
          goto LABEL_24;
        }
        v9[1].Length = 0;
        v9[1].MaximumLength = CmRegistryRootName.Length;
        RtlUnicodeStringCopy(v9 + 1, &CmRegistryRootName);
        JobSilo = CmInitSiloNamespace((__int64)v11);
        if ( JobSilo >= 0 )
        {
          JobSilo = PsInsertSiloContext(v11, VrpSiloContextSlot, v8);
          if ( JobSilo >= 0 )
          {
            v24 = 1;
            RootKeyObjectForSilo = (void *)CmGetRootKeyObjectForSilo((__int64)v11);
            JobSilo = CmSetCallbackObjectContext(RootKeyObjectForSilo, &VrpCallbackCookie, v9, 0LL);
            if ( JobSilo >= 0 )
            {
              v9 = 0LL;
              PsMakeSiloContextPermanent(v11, VrpSiloContextSlot);
              JobSilo = 0;
              goto LABEL_24;
            }
          }
        }
        goto LABEL_37;
      }
LABEL_33:
      JobSilo = -1073741811;
      goto LABEL_24;
    }
  }
LABEL_37:
  if ( v24 )
  {
    PsRemoveSiloContext(v11, VrpSiloContextSlot, 0LL);
  }
LABEL_24:
  if ( v8 )
  {
    ObfDereferenceObjectWithTag(v8, 'geRV');
  }
  if ( RootKeyObjectForSilo )
  {
    ObfDereferenceObject(RootKeyObjectForSilo);
  }
  if ( v9 )
  {
    VrpFreeKeyContext(v9);
  }
  if ( Job )
  {
    ObfDereferenceObjectWithTag(Job, 'RVmC');
  }
  return (unsigned int)JobSilo;
}
