/*
 * XREFs of PspJobDelete
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExDeleteResourceLite
 *     ExDestroyHandle
 *     ExFreePoolWithTag
 *     ExMapHandleToPointer
 *     IoFreeMiniCompletionPacket
 *     KeLeaveCriticalRegion
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfDereferenceObjectWithTag
 *     PspDeleteSilo
 *     PspEmptyPropertySet
 *     PspGetJobLockHierarchyForDeletion
 *     PspJobDeleteStorageArrays
 *     PspJobIoRateControlDisable
 *     PspLockJobConditionally
 *     PspLockJobListExclusive
 *     PspLockJobsAndProcessExclusive
 *     PspLockRootJobExclusive
 *     PspNetRateControlDispatch
 *     PspRemoveCpuRateControl
 *     PspRemoveIoAttribution
 *     PspRemoveRateControl
 *     PspUnlockJob
 *     PspUnlockJobConditionally
 *     PspUnlockJobListExclusive
 *     PspUnlockJobsAndProcessExclusive
 *     PsReturnSharedPoolQuota
 *     SeReleaseSubjectContext
 *     ZwDeleteWnfStateName
 */

void __fastcall PspJobDelete(char *Object)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 *v3; // rsi
  __int64 v4; // rax
  void *v5; // rcx
  __int64 v6; // rcx
  char **v7; // rdx
  PVOID *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  _IO_MINI_COMPLETION_PACKET_USER *v11; // rcx
  char *v12; // rax
  char *v13; // rcx
  char **v14; // rdx
  void *v15; // rcx
  struct _KTHREAD *v16; // rax
  unsigned int v17; // eax
  __int64 *v18; // rax
  void *v19; // rcx
  __int64 v20; // [rsp+30h] [rbp-19h] BYREF
  _OWORD v21[2]; // [rsp+38h] [rbp-11h] BYREF
  __int64 v22; // [rsp+58h] [rbp+Fh]
  _OWORD v23[2]; // [rsp+60h] [rbp+17h] BYREF
  int v24; // [rsp+80h] [rbp+37h]

  v22 = 0LL;
  v24 = 0;
  memset(v21, 0, sizeof(v21));
  CurrentThread = KeGetCurrentThread();
  memset(v23, 0, sizeof(v23));
  v20 = 0LL;
  PspEmptyPropertySet((_QWORD *)Object + 189);
  PspJobDeleteStorageArrays((__int64)Object);
  v3 = (__int64 *)(Object + 1544);
  if ( *((_QWORD *)Object + 155) || *v3 )
  {
    PspLockRootJobExclusive((__int64)Object, (__int64)CurrentThread, &v20);
    PspLockJobConditionally((__int64)Object, (__int64)&v20);
    if ( *((_QWORD *)Object + 155) )
    {
      PspRemoveCpuRateControl((__int64)Object);
    }
    v4 = *v3;
    if ( *v3 )
    {
      memset((char *)v21 + 8, 0, 24);
      v22 = 4LL;
      *(_QWORD *)&v21[0] = *(_QWORD *)(v4 + 56);
      PspNetRateControlDispatch((__int64)v21);
      PspRemoveRateControl((__int64)Object);
    }
    PspUnlockJobConditionally((__int64)Object, (__int64)&v20);
    PspUnlockJob(v20, (__int64)CurrentThread);
  }
  PspJobIoRateControlDisable((_EX_RUNDOWN_REF *)Object);
  if ( *((_QWORD *)Object + 198) )
  {
    PspLockRootJobExclusive((__int64)Object, (__int64)CurrentThread, &v20);
    PspLockJobConditionally((__int64)Object, (__int64)&v20);
    if ( *((_QWORD *)Object + 198) )
    {
      PspRemoveIoAttribution((PRTL_BALANCED_NODE *)Object);
    }
    PspUnlockJobConditionally((__int64)Object, (__int64)&v20);
    PspUnlockJob(v20, (__int64)CurrentThread);
  }
  if ( *((_DWORD *)Object + 144) <= 0xFFFFFFFD
    && (unsigned __int8)IsWin32kJobNotifyCallOutPresent()
    && (*((_DWORD *)Object + 388) & 0x10) != 0 )
  {
    Win32kJobTerminateNotify((__int64)Object);
  }
  v5 = (void *)*((_QWORD *)Object + 69);
  *((_DWORD *)Object + 64) = 0;
  if ( v5 )
  {
    ObfDereferenceObjectWithTag(v5, 'bJsP');
    *((_QWORD *)Object + 69) = 0LL;
  }
  v6 = *((_QWORD *)Object + 66);
  if ( v6 )
  {
    SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)(v6 + 8));
    ExFreePoolWithTag(*((PVOID *)Object + 66), 'aJsP');
    PsReturnSharedPoolQuota(*((PVOID *)Object + 67), 0x28uLL, 0LL);
  }
  PspLockJobListExclusive((__int64)CurrentThread);
  v7 = (char **)*((_QWORD *)Object + 3);
  if ( v7[1] != Object + 24 )
  {
    goto LABEL_42;
  }
  v8 = (PVOID *)*((_QWORD *)Object + 4);
  if ( *v8 != Object + 24 )
  {
    goto LABEL_42;
  }
  *v8 = v7;
  v7[1] = (char *)v8;
  PspUnlockJobListExclusive((__int64)CurrentThread);
  v9 = (void *)*((_QWORD *)Object + 152);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'bJsP');
    v10 = (void *)*((_QWORD *)Object + 153);
    *((_QWORD *)Object + 152) = 0LL;
    PsReturnSharedPoolQuota(v10, 0x88uLL, 0LL);
  }
  v11 = (_IO_MINI_COMPLETION_PACKET_USER *)*((_QWORD *)Object + 154);
  if ( v11 )
  {
    IoFreeMiniCompletionPacket(v11);
  }
  if ( (*((_DWORD *)Object + 388) & 0x800) != 0 )
  {
    ZwDeleteWnfStateName((PCWNF_STATE_NAME)Object + 139);
  }
  PspGetJobLockHierarchyForDeletion((__int64)Object, (__int64)v23);
  PspLockJobsAndProcessExclusive((unsigned int *)v23, 0LL, (__int64)CurrentThread, 0);
  v12 = Object + 1272;
  v13 = (char *)*((_QWORD *)Object + 159);
  if ( v13 != Object + 1272 )
  {
    if ( *((char **)v13 + 1) == v12 )
    {
      v14 = (char **)*((_QWORD *)Object + 160);
      if ( *v14 == v12 )
      {
        *v14 = v13;
        *((_QWORD *)v13 + 1) = v14;
        *((_QWORD *)Object + 160) = Object + 1272;
        *(_QWORD *)v12 = v12;
        ObDereferenceObjectDeferDeleteWithTag(*((PVOID *)Object + 163), 'sPsP');
        *((_QWORD *)Object + 163) = 0LL;
        goto LABEL_32;
      }
    }
LABEL_42:
    __fastfail(3u);
  }
LABEL_32:
  PspUnlockJobsAndProcessExclusive((int *)v23, 0LL, (__int64)CurrentThread);
  ExDeleteResourceLite((PERESOURCE)(Object + 56));
  if ( *((_QWORD *)Object + 167) )
  {
    v15 = (void *)*((_QWORD *)Object + 168);
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 'bJsP');
      *((_QWORD *)Object + 168) = 0LL;
    }
  }
  if ( (*((_DWORD *)Object + 388) & 0x40000000) != 0 )
  {
    PspDeleteSilo((__int64)Object);
  }
  v16 = KeGetCurrentThread();
  --v16->KernelApcDisable;
  v17 = *((_DWORD *)Object + 367);
  if ( v17 )
  {
    v18 = ExMapHandleToPointer((unsigned int *)PspUniqueJobIdTable, v17);
    ExDestroyHandle(PspUniqueJobIdTable, *((unsigned int *)Object + 367), v18);
  }
  KeLeaveCriticalRegion();
  v19 = (void *)*((_QWORD *)Object + 224);
  if ( v19 )
  {
    ObfDereferenceObjectWithTag(v19, 'bJsP');
  }
}
