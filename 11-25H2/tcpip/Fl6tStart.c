/*
 * XREFs of Fl6tStart @ 0x1401A37D0
 * Callers:
 *     <none>
 * Callees:
 *     FlpAllocateMemory @ 0x14004EBDC (FlpAllocateMemory.c)
 *     FlpInitializeProviderState @ 0x140140064 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x140199B74 (FlpDereferenceDriver.c)
 *     FlEtRegisterCallouts @ 0x1401A3E80 (FlEtRegisterCallouts.c)
 *     FlEtUninitializeCallouts @ 0x1401A3F38 (FlEtUninitializeCallouts.c)
 */

__int64 Fl6tStart()
{
  __int64 result; // rax
  KSPIN_LOCK *Memory; // rax
  KSPIN_LOCK *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  KSPIN_LOCK *v5; // rax
  NTSTATUS v6; // ebx
  PSID Sid; // r14
  __int64 v8; // rsi
  ACL *Pool2; // rax
  ACL *v10; // rbx
  NTSTATUS Acl; // edi
  ACL *v12; // rcx
  NTSTATUS v13; // eax
  _OWORD SecurityDescriptor[2]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v15; // [rsp+58h] [rbp+7h]
  _QWORD v16[2]; // [rsp+60h] [rbp+Fh] BYREF
  int v17; // [rsp+70h] [rbp+1Fh]
  __int64 v18; // [rsp+74h] [rbp+23h]
  int v19; // [rsp+7Ch] [rbp+2Bh]
  _OWORD *v20; // [rsp+80h] [rbp+2Fh]
  int v21; // [rsp+88h] [rbp+37h]
  int v22; // [rsp+8Ch] [rbp+3Bh]

  v16[0] = 0LL;
  v18 = 0LL;
  v19 = 0;
  v22 = 0;
  FlTeredoInterface = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v15 = 0LL;
  result = FlpInitializeProviderState((__int64)&Fl6tpProviderState);
  if ( (int)result >= 0 )
  {
    _InterlockedExchange(&Fl6tIpIdentifier, 0);
    Memory = (KSPIN_LOCK *)FlpAllocateMemory(2112LL);
    TeredoFilterSet = Memory;
    v2 = Memory;
    if ( !Memory )
      goto LABEL_6;
    KeInitializeSpinLock(Memory);
    *((_DWORD *)v2 + 2) = 0;
    v3 = 131LL;
    v4 = 0LL;
    do
    {
      v5 = &v2[v4 + 2];
      v4 += 2LL;
      v5[1] = (KSPIN_LOCK)v5;
      *v5 = (KSPIN_LOCK)v5;
      --v3;
    }
    while ( v3 );
    result = FlEtRegisterCallouts(v4 * 8);
    if ( (int)result >= 0 )
    {
LABEL_6:
      v6 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( v6 < 0 )
      {
LABEL_18:
        FlEtUninitializeCallouts();
        return (unsigned int)v6;
      }
      Sid = SeExports->SeWorldSid;
      v8 = RtlLengthSid(Sid) + 16;
      Pool2 = (ACL *)ExAllocatePool2(64LL, v8, 1735289926LL);
      v10 = Pool2;
      if ( !Pool2 )
      {
        v6 = -1073741670;
        goto LABEL_18;
      }
      Acl = RtlCreateAcl(Pool2, v8, 2u);
      v12 = v10;
      if ( Acl < 0 )
        goto LABEL_10;
      Acl = RtlAddAccessAllowedAceEx(v10, 2u, 3u, 0x2001Fu, Sid);
      if ( Acl < 0 || (Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v10, 0), Acl < 0) )
      {
        v12 = v10;
LABEL_10:
        ExFreePoolWithTag(v12, 0x676E6C46u);
LABEL_11:
        v6 = Acl;
        goto LABEL_18;
      }
      v17 = 0;
      v16[1] = &NPI_MS_FL6T_MODULEID;
      v21 = v8;
      v20 = SecurityDescriptor;
      Acl = NsiSetObjectSecurity(v16);
      ExFreePoolWithTag(v10, 0x676E6C46u);
      if ( Acl )
        goto LABEL_11;
      v13 = NmrRegisterProvider(&stru_140228868, &stru_140228868, &qword_1402288B0);
      if ( v13 < 0 )
      {
        v6 = v13;
        goto LABEL_18;
      }
      _InterlockedIncrement(&FlpReferenceCount);
      v6 = NmrRegisterProvider(&stru_140228668, &stru_140228668, &qword_1402286B0);
      if ( v6 < 0 )
      {
        FlEtUninitializeCallouts();
        NmrDeregisterProvider(qword_1402288B0);
        NmrWaitForProviderDeregisterComplete(qword_1402288B0);
        FlpDereferenceDriver();
        qword_1402288B0 = 0LL;
        return (unsigned int)v6;
      }
      _InterlockedIncrement(&FlpReferenceCount);
      FlStartedModules |= 4uLL;
      return 0LL;
    }
  }
  return result;
}
