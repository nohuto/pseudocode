/*
 * XREFs of AlpcpGetEffectiveTokenMessage
 * Callers:
 *     AlpcpQuerySidMessage
 *     AlpcpQueryTokenModifiedIdMessage
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetCurrentServerSilo
 *     PsIsHostSilo
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     SepCreateClientSecurityEx
 *     SepReconcileTrustSidWithProcessProtection
 *     SepUpdateSiloInClientSecurity
 */

__int64 __fastcall AlpcpGetEffectiveTokenMessage(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _SECURITY_CLIENT_CONTEXT *a4,
        _BYTE *a5)
{
  __int64 v7; // rax
  __int64 v8; // rdi
  int v9; // ecx
  __int64 v10; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v12; // ebp
  PEPROCESS *v13; // r14
  PEPROCESS Process; // r12
  PSID *v15; // r13
  int v16; // r12d
  int ClientSecurity; // ebx
  __int64 v19; // rax
  struct _KTHREAD *v20; // r13
  _EJOB *CurrentServerSilo; // rbx
  char v22; // [rsp+60h] [rbp-48h] BYREF
  char v23; // [rsp+61h] [rbp-47h]
  PSID SourceSid; // [rsp+68h] [rbp-40h] BYREF
  struct _KTHREAD *v25; // [rsp+70h] [rbp-38h]
  PEPROCESS v26; // [rsp+B8h] [rbp+10h] BYREF

  if ( (*(_DWORD *)(a2 + 40) & 0x80u) == 0 )
  {
    v7 = *(_QWORD *)(a2 + 136);
    if ( v7 )
    {
      if ( *(int *)(v7 + 36) < 1 )
      {
        return 3221225506LL;
      }
      v19 = *(_QWORD *)(v7 + 48);
    }
    else
    {
      v8 = *(_QWORD *)(a2 + 24);
      if ( (*(_DWORD *)(a1 + 416) & 6) != 2 )
      {
        return 3221225506LL;
      }
      if ( !v8 )
      {
        return 3221225506LL;
      }
      v9 = *(_DWORD *)(v8 + 416);
      if ( (v9 & 6) != 4 )
      {
        return 3221225506LL;
      }
      if ( (v9 & 0x400) != 0 )
      {
        v10 = *(_QWORD *)(a2 + 32);
        if ( v10 )
        {
          CurrentThread = KeGetCurrentThread();
          v12 = 0;
          v13 = (PEPROCESS *)(v10 + 544);
          v22 = 0;
          SourceSid = 0LL;
          if ( (struct _KTHREAD *)v10 == CurrentThread )
          {
            Process = CurrentThread->ApcState.Process;
          }
          else
          {
            Process = *v13;
          }
          if ( (*(_DWORD *)(v10 + 1440) & 8) != 0 )
          {
            v20 = KeGetCurrentThread();
            v26 = *v13;
            v25 = v20;
            PspLockThreadSecurityShared(v10, (__int64)v20);
            if ( (*(_DWORD *)(v10 + 1440) & 8) != 0 )
            {
              v15 = (PSID *)(*(_QWORD *)(v10 + 1336) & 0xFFFFFFFFFFFFFFF8uLL);
              ObfReferenceObjectWithTag(v15, 'cCeS');
              v12 = *(_DWORD *)(v10 + 1336) & 3;
              LOBYTE(v26) = BYTE2(v26[3].ActiveGroupsMask.Masks[1]);
              v23 = (*(_BYTE *)(v10 + 1336) & 4) != 0;
              PspUnlockThreadSecurityShared(v10, (__int64)v25);
              if ( v15 )
              {
                v16 = 2;
                goto LABEL_12;
              }
            }
            else
            {
              PspUnlockThreadSecurityShared(v10, (__int64)v20);
            }
          }
          v15 = (PSID *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x63436553u);
          LOBYTE(v26) = BYTE2(Process[3].ActiveGroupsMask.Masks[1]);
          v16 = 1;
          v23 = 0;
LABEL_12:
          SepReconcileTrustSidWithProcessProtection(v15[138], (unsigned __int8 *)&v26, &v22, &SourceSid);
          ClientSecurity = SepCreateClientSecurityEx(
                             (__int64)v15,
                             v8 + 260,
                             0,
                             v16,
                             v23,
                             v12,
                             1,
                             v10,
                             v22,
                             (unsigned __int8 *)SourceSid,
                             (__int64)a4);
          if ( ClientSecurity >= 0 && a4->SecurityQos.ContextTrackingMode )
          {
            if ( *v13 != PsInitialSystemProcess )
            {
              goto LABEL_15;
            }
            CurrentServerSilo = PsGetCurrentServerSilo();
            if ( PsIsHostSilo(CurrentServerSilo) )
            {
              goto LABEL_15;
            }
            ClientSecurity = SepUpdateSiloInClientSecurity((__int64)a4, CurrentServerSilo);
            if ( ClientSecurity < 0 )
            {
              ObfDereferenceObjectWithTag(v15, 'cCeS');
              return (unsigned int)ClientSecurity;
            }
          }
          else
          {
            ObfDereferenceObjectWithTag(v15, 'cCeS');
          }
          if ( ClientSecurity < 0 )
          {
            return (unsigned int)ClientSecurity;
          }
LABEL_15:
          *a3 = a4->ClientToken;
          *a5 = 1;
          return 0LL;
        }
        return 3221225506LL;
      }
      v19 = *(_QWORD *)(v8 + 80);
      if ( !v19 )
      {
        return 3221225506LL;
      }
    }
    *a3 = v19;
    *a5 = 0;
    return 0LL;
  }
  return 3221227267LL;
}
