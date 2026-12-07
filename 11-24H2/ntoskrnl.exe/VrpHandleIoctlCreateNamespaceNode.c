/*
 * XREFs of VrpHandleIoctlCreateNamespaceNode
 * Callers:
 *     VrpIoctlDeviceDispatch
 * Callees:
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

__int64 __fastcall VrpHandleIoctlCreateNamespaceNode(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        PESILO Silo,
        unsigned __int64 *ReturnedSiloContext)
{
  unsigned __int64 *v8; // rsi
  int v9; // r12d
  unsigned __int16 *v10; // rdi
  int v11; // eax
  int v12; // edx
  unsigned int v13; // edx
  int JobSilo; // ebx
  int v15; // r15d
  unsigned __int64 v16; // rax
  int v17; // r14d
  NTSTATUS PermanentSiloContext; // eax
  int v19; // eax
  PEJOB Job; // [rsp+40h] [rbp-30h] BYREF
  PVOID v22; // [rsp+48h] [rbp-28h] BYREF
  __int128 v23; // [rsp+50h] [rbp-20h] BYREF
  __int128 v24; // [rsp+60h] [rbp-10h] BYREF
  unsigned __int16 *v25; // [rsp+B8h] [rbp+48h] BYREF

  Job = 0LL;
  ReturnedSiloContext = 0LL;
  v25 = 0LL;
  Silo = 0LL;
  v8 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  if ( a2 < 0x18 )
  {
    goto LABEL_24;
  }
  v11 = *(unsigned __int16 *)(a1 + 8);
  if ( (v11 & 1) != 0 || (v12 = *(unsigned __int16 *)(a1 + 10), (v12 & 1) != 0) )
  {
    JobSilo = -1073741811;
  }
  else
  {
    if ( !(_WORD)v11 )
    {
      goto LABEL_24;
    }
    if ( !(_WORD)v12 )
    {
      goto LABEL_24;
    }
    v13 = v11 + 20 + v12;
    if ( v11 + 20 > v13 || a2 < v13 )
    {
      goto LABEL_24;
    }
    JobSilo = ObpReferenceObjectByHandleWithTag(*(_QWORD *)a1, 6, (__int64)PsJobType, a3, 'RVmC', &Job, 0LL, 0LL);
    if ( JobSilo >= 0 )
    {
      v15 = *(_DWORD *)(a1 + 12);
      *((_QWORD *)&v24 + 1) = a1 + 20;
      v16 = *(unsigned __int16 *)(a1 + 8);
      WORD1(v24) = v16;
      LOWORD(v24) = v16;
      *((_QWORD *)&v23 + 1) = a1 + 2 * ((v16 >> 1) + 10);
      LOWORD(v16) = *(_WORD *)(a1 + 10);
      v17 = *(_DWORD *)(a1 + 16);
      WORD1(v23) = v16;
      LOWORD(v23) = v16;
      if ( (v15 & 7) != v15 )
      {
        goto LABEL_24;
      }
      JobSilo = PsGetJobSilo(Job, &Silo);
      if ( JobSilo >= 0 )
      {
        if ( !PsIsThreadInSilo((__int64)KeGetCurrentThread(), (__int64)Silo) )
        {
          v22 = 0LL;
          VRegEnabledInJob(&v22);
          PermanentSiloContext = PsGetPermanentSiloContext(Silo, VrpSiloContextSlot, (PVOID *)&ReturnedSiloContext);
          v8 = ReturnedSiloContext;
          JobSilo = PermanentSiloContext;
          if ( PermanentSiloContext < 0 )
          {
            v10 = v25;
          }
          else
          {
            VrpLockJobContextExclusive((__int64)ReturnedSiloContext);
            v9 = 1;
            v19 = VrpCreateNamespaceNode(
                    (__int64)v8,
                    (unsigned __int16 *)&v24,
                    v22,
                    (unsigned __int16 *)&v23,
                    v15,
                    v17,
                    &v25);
            v10 = v25;
            JobSilo = v19;
            if ( v19 >= 0 )
            {
              JobSilo = VrpAddNamespaceNodeToList(v8, v25);
              if ( JobSilo >= 0 )
              {
                JobSilo = VrpCreateNamespaceNodePlaceholderKey((__int64)v10);
                if ( JobSilo >= 0 )
                {
                  JobSilo = 0;
                  v10 = 0LL;
                }
              }
            }
          }
          goto LABEL_17;
        }
LABEL_24:
        JobSilo = -1073741811;
        goto LABEL_21;
      }
    }
  }
LABEL_17:
  if ( v10 )
  {
    VrpDestroyNamespaceNode(v8, (__int64)v10);
  }
  if ( v9 )
  {
    VrpUnlockJobContextExclusive((__int64)v8);
  }
LABEL_21:
  if ( Job )
  {
    ObfDereferenceObjectWithTag(Job, 'RVmC');
  }
  return (unsigned int)JobSilo;
}
