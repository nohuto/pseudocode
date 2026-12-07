/*
 * XREFs of SeCreateClientSecurityEx
 * Callers:
 *     AlpcpImpersonateMessage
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

__int64 __fastcall SeCreateClientSecurityEx(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  PEPROCESS *v4; // rdi
  unsigned int v5; // ebp
  struct _KTHREAD *CurrentThread; // rax
  PEPROCESS Process; // r15
  PSID *v10; // r14
  int v11; // r13d
  char v12; // r12
  __int64 result; // rax
  unsigned int v14; // ebx
  struct _KTHREAD *v15; // r13
  PEPROCESS v16; // r12
  unsigned __int8 v17; // al
  _EJOB *CurrentServerSilo; // rdi
  char v19[8]; // [rsp+60h] [rbp-48h] BYREF
  PSID SourceSid; // [rsp+68h] [rbp-40h] BYREF
  unsigned __int8 v21; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+10h]
  char v23; // [rsp+C0h] [rbp+18h]

  v23 = a3;
  v22 = a2;
  v4 = (PEPROCESS *)(a1 + 544);
  v5 = 0;
  v19[0] = 0;
  SourceSid = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( (struct _KTHREAD *)a1 == CurrentThread )
  {
    Process = CurrentThread->ApcState.Process;
  }
  else
  {
    Process = *v4;
  }
  if ( (*(_DWORD *)(a1 + 1440) & 8) == 0 )
  {
    goto LABEL_4;
  }
  v15 = KeGetCurrentThread();
  v16 = *v4;
  PspLockThreadSecurityShared(a1, (__int64)v15);
  if ( (*(_DWORD *)(a1 + 1440) & 8) == 0 )
  {
    PspUnlockThreadSecurityShared(a1, (__int64)v15);
    goto LABEL_4;
  }
  v10 = (PSID *)(*(_QWORD *)(a1 + 1336) & 0xFFFFFFFFFFFFFFF8uLL);
  ObfReferenceObjectWithTag(v10, 'cCeS');
  v17 = BYTE2(v16[3].ActiveGroupsMask.Masks[1]);
  v5 = *(_DWORD *)(a1 + 1336) & 3;
  v12 = (*(_BYTE *)(a1 + 1336) & 4) != 0;
  v21 = v17;
  PspUnlockThreadSecurityShared(a1, (__int64)v15);
  if ( !v10 )
  {
LABEL_4:
    v10 = (PSID *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x63436553u);
    v21 = BYTE2(Process[3].ActiveGroupsMask.Masks[1]);
    v11 = 1;
    v12 = 0;
    goto LABEL_5;
  }
  v11 = 2;
LABEL_5:
  SepReconcileTrustSidWithProcessProtection(v10[138], &v21, v19, &SourceSid);
  result = SepCreateClientSecurityEx(
             (__int64)v10,
             v22,
             v23,
             v11,
             v12,
             v5,
             1,
             a1,
             v19[0],
             (unsigned __int8 *)SourceSid,
             a4);
  v14 = result;
  if ( (int)result < 0 || !*(_BYTE *)(a4 + 8) )
  {
    goto LABEL_13;
  }
  if ( *v4 != PsInitialSystemProcess )
  {
    return result;
  }
  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( PsIsHostSilo(CurrentServerSilo) )
  {
    return v14;
  }
  result = SepUpdateSiloInClientSecurity(a4, CurrentServerSilo);
  v14 = result;
  if ( (int)result < 0 )
  {
LABEL_13:
    ObfDereferenceObjectWithTag(v10, 'cCeS');
    return v14;
  }
  return result;
}
