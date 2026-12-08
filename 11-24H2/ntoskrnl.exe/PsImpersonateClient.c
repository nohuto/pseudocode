/*
 * XREFs of PsImpersonateClient
 * Callers:
 *     AlpcpImpersonateMessage
 *     CmpCmdHiveOpen
 *     CmpOpenHiveFile
 *     NtAlpcImpersonateClientOfPort
 *     NtImpersonateAnonymousToken
 *     NtImpersonateThread
 *     NtSetInformationThread
 *     PsAssignImpersonationToken
 *     PsRevertThreadToSelf
 *     PsRevertToSelf
 *     SeImpersonateClientEx
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwProviderEnabled
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwTiLogImpersonateClient
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObpPushStackInfo
 *     PsIsProcessLoggingEnabled
 *     PspLockThreadSecurityExclusive
 *     PspUnlockThreadSecurityExclusive
 *     PspWriteTebImpersonationInfo
 *     PsReferencePrimaryTokenWithTag
 *     PsReferenceSiloContext
 *     SepAppendAceToTokenObjectAcl
 *     SepDuplicateToken
 *     SepFinalizeTokenAcls
 *     SepSetProcessTrustLabelAceForToken
 *     SeQueryTokenTrustSid
 *     SeSetTokenTrustLink
 *     SeTokenCanImpersonate
 */

NTSTATUS __stdcall PsImpersonateClient(
        PETHREAD Thread,
        PACCESS_TOKEN Token,
        BOOLEAN CopyOnOpen,
        BOOLEAN EffectiveOnly,
        SECURITY_IMPERSONATION_LEVEL ImpersonationLevel)
{
  _KPROCESS *Process; // rsi
  char v6; // r15
  struct _KTHREAD *v7; // r12
  __int64 v9; // r14
  _DWORD *v11; // rax
  __int64 v12; // r12
  ULONG_PTR v13; // r13
  signed __int64 ActiveProcessors; // rax
  signed __int64 v15; // rtt
  struct _KTHREAD *v16; // r13
  unsigned __int64 v17; // rbx
  void *v18; // r15
  bool v19; // zf
  int v20; // eax
  __int64 v21; // rdx
  struct _KTHREAD *CurrentThread; // rbx
  int v24; // eax
  NTSTATUS v25; // r15d
  struct _FILE_OBJECT *v26; // r14
  signed __int64 v27; // rax
  signed __int64 v28; // rtt
  int inserted; // eax
  struct _KTHREAD *v30; // r9
  _QWORD *v31; // r12
  void *v32; // rcx
  struct _FILE_OBJECT *v33; // rcx
  unsigned int v34; // eax
  _WORD *v35; // r8
  _WORD *v36; // r8
  int appended; // eax
  int v38; // eax
  int v39; // eax
  int v40; // r9d
  char v41; // [rsp+40h] [rbp-C0h] BYREF
  BOOLEAN v42; // [rsp+41h] [rbp-BFh]
  PVOID v43; // [rsp+48h] [rbp-B8h] BYREF
  struct _KTHREAD *Pool2; // [rsp+50h] [rbp-B0h]
  PVOID Object; // [rsp+58h] [rbp-A8h] BYREF
  void *Src; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v47[4]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v48; // [rsp+88h] [rbp-78h]
  _QWORD v49[4]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v50; // [rsp+B8h] [rbp-48h]
  struct _EVENT_DATA_DESCRIPTOR UserData[8]; // [rsp+D0h] [rbp-30h] BYREF

  Process = Thread->Process;
  v6 = 0;
  v7 = 0LL;
  v42 = CopyOnOpen;
  v41 = 0;
  Pool2 = 0LL;
  v9 = (__int64)Token;
  if ( !Token )
  {
    v18 = 0LL;
    if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) == 0 )
    {
      return 0;
    }
    CurrentThread = KeGetCurrentThread();
    PspLockThreadSecurityExclusive((__int64)Thread, CurrentThread);
    if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v7 = Thread[1].WaitBlock[1].Thread;
      v18 = (void *)(*(_QWORD *)((char *)&Thread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      Thread[1].WaitBlock[1].Thread = 0LL;
      _InterlockedAnd((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0xFFFFFFF7);
      LOBYTE(v24) = PsIsProcessLoggingEnabled((__int64)Process, (__int64)Process, 256);
      if ( v24 )
      {
        Src = 0LL;
        if ( EtwEventEnabled(EtwThreatIntProvRegHandle, &THREATINT_PROCESS_IMPERSONATION_REVERT) )
        {
          if ( EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x8000000000uLL) )
          {
            v38 = EtwpTiFillProcessIdentity(UserData, (__int64)Process, (unsigned __int64 *)&Src);
            v39 = EtwpTiFillThreadIdentity((__int64)&UserData[v38], (__int64)Thread);
            EtwWrite(EtwThreatIntProvRegHandle, &THREATINT_PROCESS_IMPERSONATION_REVERT, 0LL, v39 + v40, UserData);
          }
        }
      }
    }
    PspUnlockThreadSecurityExclusive((__int64)Thread, (__int64)CurrentThread);
    v21 = (__int64)CurrentThread;
LABEL_19:
    PspWriteTebImpersonationInfo((__int64)Thread, v21);
    if ( v18 )
    {
      ObfDereferenceObjectWithTag(v18, 'tlfD');
    }
    if ( v7 )
    {
      ObfDereferenceObjectWithTag(v7, 'tlfD');
    }
    return 0;
  }
  v11 = (_DWORD *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x746C6644u);
  LOBYTE(v12) = ImpersonationLevel;
  v13 = (ULONG_PTR)v11;
  if ( !v11 )
  {
LABEL_11:
    PsReferenceSiloContext((PVOID)v9);
LABEL_12:
    v16 = KeGetCurrentThread();
    v17 = v9 & 0xFFFFFFFFFFFFFFF8uLL | v12 & 3 | (4LL * (EffectiveOnly & 1));
    PspLockThreadSecurityExclusive((__int64)Thread, v16);
    if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v7 = Thread[1].WaitBlock[1].Thread;
      v18 = (void *)(*(_QWORD *)((char *)&Thread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      Thread[1].WaitBlock[1].Thread = 0LL;
    }
    else
    {
      v18 = 0LL;
      v7 = 0LL;
      _InterlockedOr((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 8u);
    }
    v19 = v42 == 0;
    Thread[1].WaitBlock[1].Thread = Pool2;
    *($5C317C97467A54311543ACD86ED390B4 *)((char *)&Thread[1].116 + 4) = ($5C317C97467A54311543ACD86ED390B4)v17;
    if ( v19 )
    {
      _InterlockedAnd((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0xFFFFFEFF);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)&Thread[1].SwapListEntry + 2, 0x100u);
    }
    LOBYTE(v20) = PsIsProcessLoggingEnabled((__int64)Process, (__int64)Process, 256);
    if ( v20 )
    {
      EtwTiLogImpersonateClient((__int64)Process, (__int64)Thread, v18, (void *)v9);
    }
    PspUnlockThreadSecurityExclusive((__int64)Thread, (__int64)v16);
    v21 = (__int64)v16;
    goto LABEL_19;
  }
  if ( SeTokenCanImpersonate(v11, (_DWORD *)v9, ImpersonationLevel, &v41) >= 0 )
  {
    if ( !v41 )
    {
LABEL_5:
      _m_prefetchw(&Process[1].ActiveProcessors);
      ActiveProcessors = (signed __int64)Process[1].ActiveProcessors;
      do
      {
        if ( (v13 ^ ActiveProcessors) >= 0xF )
        {
          ObfDereferenceObjectWithTag((PVOID)v13, 'tlfD');
          goto LABEL_10;
        }
        v15 = ActiveProcessors;
        ActiveProcessors = _InterlockedCompareExchange64(
                             (volatile signed __int64 *)&Process[1].ActiveProcessors,
                             ActiveProcessors + 1,
                             ActiveProcessors);
      }
      while ( v15 != ActiveProcessors );
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo((LIST_ENTRY *)(v13 - 48), 0, 1u, 0x746C6644u);
      }
LABEL_10:
      if ( v6 )
      {
        goto LABEL_12;
      }
      goto LABEL_11;
    }
    Src = (void *)SeQueryTokenTrustSid(v13);
    v49[0] = 48LL;
    Object = 0LL;
    memset(&v49[1], 0, 24);
    v50 = 0LL;
    inserted = SepDuplicateToken(v9, (__int64)v49, 0, 2, ImpersonationLevel, 0, 0, (char **)&Object);
    LODWORD(v43) = inserted;
    if ( inserted >= 0 )
    {
      v30 = 0LL;
      v31 = Object;
      Pool2 = 0LL;
      if ( Src )
      {
        LODWORD(v43) = 4 * *((unsigned __int8 *)Src + 1) + 8;
        Pool2 = (struct _KTHREAD *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v43, 'iSeS');
        v30 = Pool2;
        if ( !Pool2 )
        {
          inserted = -1073741670;
          LODWORD(v43) = -1073741670;
          goto LABEL_46;
        }
        v34 = 4 * *((unsigned __int8 *)Src + 1) + 8;
        if ( v34 <= (unsigned int)v43 )
        {
          memmove(Pool2, Src, v34);
          v30 = Pool2;
        }
      }
      v32 = (void *)v31[138];
      if ( v32 )
      {
        ExFreePoolWithTag(v32, 0);
        v30 = Pool2;
      }
      v31[138] = v30;
      inserted = ObInsertObjectEx(Object, 0LL, 0, 0, 0, 0LL, 0LL);
      LODWORD(v43) = inserted;
      if ( inserted >= 0 )
      {
        v33 = (struct _FILE_OBJECT *)Object;
        if ( (*((_DWORD *)Object + 50) & 0x4000) == 0
          || (v36 = (_WORD *)*((_QWORD *)Object + 98)) == 0LL
          || (appended = SepAppendAceToTokenObjectAcl((struct _FILE_OBJECT *)Object, 983551, v36),
              v33 = (struct _FILE_OBJECT *)Object,
              LODWORD(v43) = appended,
              appended >= 0) )
        {
          SepFinalizeTokenAcls(v33);
          v12 = (__int64)Object;
          Pool2 = (struct _KTHREAD *)Object;
          goto LABEL_54;
        }
        ObfDereferenceObject(Object);
        inserted = (int)v43;
      }
    }
LABEL_46:
    v12 = 0LL;
    Pool2 = 0LL;
    if ( inserted < 0 )
    {
      ObFastDereferenceObject((signed __int64 *)&Process[1].ActiveProcessors, v13, 1953261124LL);
      return (int)v43;
    }
LABEL_54:
    if ( v42 )
    {
      SeSetTokenTrustLink(v12, (void *)v9);
      LOBYTE(v12) = ImpersonationLevel;
    }
    else
    {
      v9 = v12;
      Pool2 = 0LL;
      LOBYTE(v12) = ImpersonationLevel;
      v6 = 1;
    }
    goto LABEL_5;
  }
  LODWORD(v12) = 1;
  if ( *(_DWORD *)(v9 + 192) == 2 && *(int *)(v9 + 196) < 1 )
  {
    LODWORD(v12) = *(_DWORD *)(v9 + 196);
  }
  v47[0] = 48LL;
  v43 = 0LL;
  memset(&v47[1], 0, 24);
  v48 = 0LL;
  v25 = SepDuplicateToken(v9, (__int64)v47, 0, 2, v12, 0, 0, (char **)&v43);
  if ( v25 >= 0 )
  {
    v25 = ObInsertObjectEx(v43, 0LL, 0, 0, 0, 0LL, 0LL);
    if ( v25 >= 0 )
    {
      v26 = (struct _FILE_OBJECT *)v43;
      if ( (*((_DWORD *)v43 + 50) & 0x4000) == 0 )
      {
        goto LABEL_35;
      }
      v35 = (_WORD *)*((_QWORD *)v43 + 98);
      if ( !v35 )
      {
        goto LABEL_35;
      }
      v25 = SepAppendAceToTokenObjectAcl((struct _FILE_OBJECT *)v43, 983551, v35);
      if ( v25 >= 0 )
      {
        v26 = (struct _FILE_OBJECT *)v43;
LABEL_35:
        if ( (int)SepAppendAceToTokenObjectAcl(v26, 8, SeAliasAdminsSid) >= 0 )
        {
          SepSetProcessTrustLabelAceForToken(v26);
        }
        v9 = (__int64)v43;
        goto LABEL_38;
      }
      ObfDereferenceObject(v43);
    }
  }
  v9 = 0LL;
LABEL_38:
  if ( v25 >= 0 )
  {
    v6 = 1;
    goto LABEL_5;
  }
  _m_prefetchw(&Process[1].ActiveProcessors);
  v27 = (signed __int64)Process[1].ActiveProcessors;
  do
  {
    if ( (v13 ^ v27) >= 0xF )
    {
      ObfDereferenceObjectWithTag((PVOID)v13, 'tlfD');
      return v25;
    }
    v28 = v27;
    v27 = _InterlockedCompareExchange64((volatile signed __int64 *)&Process[1].ActiveProcessors, v27 + 1, v27);
  }
  while ( v28 != v27 );
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((LIST_ENTRY *)(v13 - 48), 0, 1u, 0x746C6644u);
  }
  return v25;
}
