/*
 * XREFs of VrpHandleIoctlCreateMultipleNamespaceNodes
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetJobSilo
 *     PsGetPermanentSiloContext
 *     PsIsThreadInSilo
 *     VRegEnabledInJob
 *     VrpAddNamespaceNodeToList
 *     VrpCreateNamespaceNode
 *     VrpCreateNamespaceNodePlaceholderKey
 *     VrpDestroyNamespaceNode
 *     VrpLockJobContextExclusive
 *     VrpUnlockJobContextExclusive
 */

__int64 __fastcall VrpHandleIoctlCreateMultipleNamespaceNodes(
        ULONG_PTR *a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        unsigned __int64 *ReturnedSiloContext,
        PEJOB Job)
{
  unsigned int v6; // r13d
  ULONG_PTR *v7; // r12
  _QWORD *v8; // rbx
  unsigned __int64 *v9; // r14
  int v10; // r15d
  unsigned __int64 v11; // rsi
  int JobSilo; // edi
  NTSTATUS PermanentSiloContext; // eax
  unsigned __int64 v14; // rax
  char *v15; // r8
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // edi
  _QWORD *Pool2; // rax
  PVOID v21; // r8
  _QWORD *v22; // rsi
  _QWORD *i; // rsi
  _QWORD *j; // rsi
  __int64 v25; // rdx
  PVOID v27; // [rsp+40h] [rbp-30h] BYREF
  __int128 v28; // [rsp+48h] [rbp-28h] BYREF
  __int128 v29; // [rsp+58h] [rbp-18h] BYREF
  PESILO Silo; // [rsp+C8h] [rbp+58h] BYREF

  v6 = 0;
  v7 = a1;
  v8 = 0LL;
  Job = 0LL;
  v9 = 0LL;
  ReturnedSiloContext = 0LL;
  v10 = 0;
  Silo = 0LL;
  v11 = 12LL;
  if ( a2 < 0xC )
  {
    goto LABEL_2;
  }
  ObpReferenceObjectByHandleWithTag(*a1, 6, (__int64)PsJobType, a3, 'RVmC', &Job, 0LL, 0LL);
  JobSilo = PsGetJobSilo(Job, &Silo);
  if ( JobSilo < 0 )
  {
    goto LABEL_33;
  }
  if ( PsIsThreadInSilo((__int64)KeGetCurrentThread(), (__int64)Silo) )
  {
LABEL_2:
    JobSilo = -1073741811;
  }
  else
  {
    v27 = 0LL;
    VRegEnabledInJob(&v27);
    PermanentSiloContext = PsGetPermanentSiloContext(Silo, VrpSiloContextSlot, (PVOID *)&ReturnedSiloContext);
    v9 = ReturnedSiloContext;
    JobSilo = PermanentSiloContext;
    if ( PermanentSiloContext < 0 )
    {
      goto LABEL_33;
    }
    VrpLockJobContextExclusive((__int64)ReturnedSiloContext);
    v10 = 1;
    while ( 1 )
    {
      if ( v6 >= *((_DWORD *)v7 + 2) )
      {
        for ( i = v8; i; i = (_QWORD *)*i )
        {
          JobSilo = VrpAddNamespaceNodeToList(v9, (unsigned __int16 *)i[1]);
          if ( JobSilo < 0 )
          {
            goto LABEL_33;
          }
        }
        for ( j = v8; j; j = (_QWORD *)*j )
        {
          JobSilo = VrpCreateNamespaceNodePlaceholderKey(j[1]);
          if ( JobSilo < 0 )
          {
            goto LABEL_33;
          }
        }
        JobSilo = 0;
        goto LABEL_33;
      }
      v14 = v11 + 12;
      ReturnedSiloContext = 0LL;
      v15 = (char *)v7 + v11;
      v29 = 0LL;
      v28 = 0LL;
      if ( v11 >= v11 + 12 )
      {
        goto LABEL_23;
      }
      if ( a2 < v14 )
      {
        goto LABEL_23;
      }
      v16 = *((unsigned __int16 *)v15 + 2);
      if ( (v16 & 1) != 0 )
      {
        goto LABEL_23;
      }
      if ( !(_WORD)v16 )
      {
        goto LABEL_23;
      }
      v17 = v16 + v14;
      if ( v14 > v16 + v14 )
      {
        goto LABEL_23;
      }
      v18 = *((unsigned __int16 *)v15 + 3);
      if ( (v18 & 1) != 0 )
      {
        goto LABEL_23;
      }
      if ( !(_WORD)v18 )
      {
        goto LABEL_23;
      }
      v11 = v17 + v18;
      if ( v17 > v17 + v18 )
      {
        goto LABEL_23;
      }
      if ( a2 < v11 )
      {
        goto LABEL_23;
      }
      v19 = *((_DWORD *)v15 + 2);
      *((_QWORD *)&v29 + 1) = v15 + 12;
      WORD1(v29) = v16;
      LOWORD(v29) = v16;
      WORD1(v28) = v18;
      LOWORD(v28) = v18;
      *((_QWORD *)&v28 + 1) = &v15[2 * ((unsigned __int64)(unsigned int)v16 >> 1) + 12];
      LODWORD(Silo) = *(_DWORD *)v15;
      if ( (v19 & 7) != v19 )
      {
LABEL_23:
        JobSilo = -1073741811;
        goto LABEL_33;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'geRV');
      if ( !Pool2 )
      {
        JobSilo = -1073741670;
        goto LABEL_33;
      }
      Pool2[1] = 0LL;
      v21 = v27;
      *Pool2 = v8;
      v8 = Pool2;
      JobSilo = VrpCreateNamespaceNode(
                  (__int64)v9,
                  (unsigned __int16 *)&v29,
                  v21,
                  (unsigned __int16 *)&v28,
                  v19,
                  (int)Silo,
                  &ReturnedSiloContext);
      if ( JobSilo < 0 )
      {
        break;
      }
      ++v6;
      v7 = a1;
      v8[1] = ReturnedSiloContext;
    }
    v22 = v8;
    do
    {
      v8 = (_QWORD *)*v8;
      if ( JobSilo < 0 )
      {
        v25 = v22[1];
        if ( v25 )
        {
          VrpDestroyNamespaceNode(v9, v25);
        }
      }
      ExFreePoolWithTag(v22, 'geRV');
LABEL_33:
      v22 = v8;
    }
    while ( v8 );
    if ( v10 )
    {
      VrpUnlockJobContextExclusive((__int64)v9);
    }
  }
  if ( Job )
  {
    ObfDereferenceObjectWithTag(Job, 'RVmC');
  }
  return (unsigned int)JobSilo;
}
