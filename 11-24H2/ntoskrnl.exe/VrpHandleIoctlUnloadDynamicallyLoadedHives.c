/*
 * XREFs of VrpHandleIoctlUnloadDynamicallyLoadedHives
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetJobSilo
 *     PsGetPermanentSiloContext
 *     PsIsThreadInSilo
 *     VrpCleanupNamespace
 *     VrpDestroyNamespaceNode
 *     VrpLockJobContextExclusive
 *     VrpUnlockJobContextExclusive
 *     ZwUnloadKey2
 */

__int64 __fastcall VrpHandleIoctlUnloadDynamicallyLoadedHives(
        ULONG_PTR *a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        _EJOB *Object,
        unsigned __int64 *ReturnedSiloContext)
{
  int JobSilo; // ebx
  NTSTATUS PermanentSiloContext; // eax
  unsigned __int64 *v9; // rdi
  unsigned __int64 v10; // rax
  unsigned __int64 i; // rbx
  __int64 *v12; // rdx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rsi
  OBJECT_ATTRIBUTES TargetKey; // [rsp+40h] [rbp-30h] BYREF
  PESILO Silo; // [rsp+98h] [rbp+28h] BYREF

  Object = 0LL;
  ReturnedSiloContext = 0LL;
  Silo = 0LL;
  if ( a2 < 8 )
  {
    goto LABEL_2;
  }
  JobSilo = ObpReferenceObjectByHandleWithTag(*a1, 6, (__int64)PsJobType, a3, 'RVmC', &Object, 0LL, 0LL);
  if ( JobSilo >= 0 )
  {
    JobSilo = PsGetJobSilo(Object, &Silo);
    if ( JobSilo >= 0 )
    {
      if ( PsIsThreadInSilo((__int64)KeGetCurrentThread(), (__int64)Silo) )
      {
LABEL_2:
        JobSilo = -1073741811;
        goto LABEL_3;
      }
      PermanentSiloContext = PsGetPermanentSiloContext(Silo, VrpSiloContextSlot, (PVOID *)&ReturnedSiloContext);
      if ( PermanentSiloContext < 0 )
      {
        JobSilo = 0;
        if ( PermanentSiloContext != STATUS_NOT_FOUND )
        {
          JobSilo = PermanentSiloContext;
        }
      }
      else
      {
        v9 = ReturnedSiloContext;
        VrpLockJobContextExclusive((__int64)ReturnedSiloContext);
        if ( *((_DWORD *)v9 + 21) )
        {
          JobSilo = -1073741738;
          VrpUnlockJobContextExclusive((__int64)v9);
        }
        else
        {
          v10 = v9[6];
          for ( i = 0LL; i < v10; v10 = v9[6] )
          {
            v12 = 0LL;
            if ( i < v10 )
            {
              Silo = 0LL;
              v13 = v9[5] * i;
              if ( !is_mul_ok(v9[5], i) || (v14 = v9[9], v12 = (__int64 *)(v14 + v13), v14 + v13 < v14) )
              {
                v12 = 0LL;
              }
            }
            v15 = *v12;
            if ( *(int *)(*v12 + 56) < 0 )
            {
              memset(&TargetKey.Attributes + 1, 0, 20);
              TargetKey.RootDirectory = 0LL;
              *(_QWORD *)&TargetKey.Length = 48LL;
              TargetKey.ObjectName = (PUNICODE_STRING)(v15 + 24);
              TargetKey.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
              ZwUnloadKey2(&TargetKey, 1u);
              VrpDestroyNamespaceNode(v9, v15);
            }
            else
            {
              ++i;
            }
          }
          VrpCleanupNamespace((__int64)v9);
          VrpUnlockJobContextExclusive((__int64)v9);
          JobSilo = 0;
        }
      }
    }
  }
LABEL_3:
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'RVmC');
  }
  return (unsigned int)JobSilo;
}
