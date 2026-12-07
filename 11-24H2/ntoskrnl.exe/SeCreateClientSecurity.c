/*
 * XREFs of SeCreateClientSecurity
 * Callers:
 *     AlpcpCreateClientPort
 *     AlpcpImpersonateMessage
 *     EtwpFixBootLoggers
 *     EtwpStartLogger
 *     EtwpUpdateTrace
 *     NtImpersonateThread
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     SepCreateClientSecurityEx
 *     SepReconcileTrustSidWithProcessProtection
 */

NTSTATUS __stdcall SeCreateClientSecurity(
        PETHREAD ClientThread,
        PSECURITY_QUALITY_OF_SERVICE ClientSecurityQos,
        BOOLEAN RemoteSession,
        PSECURITY_CLIENT_CONTEXT ClientContext)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned int v5; // r15d
  _KPROCESS *Process; // rbp
  PSID *v11; // rsi
  int v12; // ebx
  _BOOL8 v13; // r14
  NTSTATUS result; // eax
  NTSTATUS v15; // ebx
  struct _KTHREAD *v16; // rsi
  _KPROCESS *v17; // r14
  unsigned __int8 v18; // al
  char v19[8]; // [rsp+60h] [rbp-48h] BYREF
  PSID SourceSid; // [rsp+68h] [rbp-40h] BYREF
  struct _KTHREAD *v21; // [rsp+70h] [rbp-38h]
  unsigned __int8 v22; // [rsp+B0h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v5 = 0;
  v19[0] = 0;
  SourceSid = 0LL;
  if ( ClientThread == CurrentThread )
  {
    Process = CurrentThread->ApcState.Process;
  }
  else
  {
    Process = ClientThread->Process;
  }
  if ( (*(_DWORD *)(&ClientThread[1].SwapListEntry + 1) & 8) != 0 )
  {
    v16 = KeGetCurrentThread();
    v17 = ClientThread->Process;
    v21 = v16;
    PspLockThreadSecurityShared((__int64)ClientThread, (__int64)v16);
    if ( (*(_DWORD *)(&ClientThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v11 = (PSID *)(*(_QWORD *)((char *)&ClientThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      ObfReferenceObjectWithTag(v11, 'cCeS');
      v18 = BYTE2(v17[3].ActiveGroupsMask.Masks[1]);
      v5 = *((_DWORD *)&ClientThread[1].0 + 1) & 3;
      v13 = (*(_BYTE *)(&ClientThread[1].MiscFlags + 1) & 4) != 0;
      v22 = v18;
      PspUnlockThreadSecurityShared((__int64)ClientThread, (__int64)v21);
      if ( v11 )
      {
        v12 = 2;
        goto LABEL_5;
      }
    }
    else
    {
      PspUnlockThreadSecurityShared((__int64)ClientThread, (__int64)v16);
    }
  }
  v11 = (PSID *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x63436553u);
  v22 = BYTE2(Process[3].ActiveGroupsMask.Masks[1]);
  v12 = 1;
  LOBYTE(v13) = 0;
LABEL_5:
  SepReconcileTrustSidWithProcessProtection(v11[138], &v22, v19, &SourceSid);
  result = SepCreateClientSecurityEx(
             (__int64)v11,
             (__int64)ClientSecurityQos,
             RemoteSession,
             v12,
             v13,
             v5,
             0,
             0LL,
             v19[0],
             (unsigned __int8 *)SourceSid,
             (__int64)ClientContext);
  v15 = result;
  if ( result < 0 || !ClientSecurityQos->ContextTrackingMode )
  {
    ObfDereferenceObjectWithTag(v11, 'cCeS');
    return v15;
  }
  return result;
}
