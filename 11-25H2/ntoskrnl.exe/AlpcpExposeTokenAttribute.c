/*
 * XREFs of AlpcpExposeTokenAttribute
 * Callers:
 *     AlpcpExposeAttributes
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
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

char __fastcall AlpcpExposeTokenAttribute(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  signed int v6; // edi
  PVOID v7; // rsi
  __int64 v8; // rax
  __int64 v9; // r14
  int v10; // ecx
  __int64 v11; // rbx
  struct _KTHREAD *CurrentThread; // rax
  PEPROCESS *v13; // r13
  PEPROCESS Process; // rcx
  PSID *v15; // rcx
  PVOID v16; // rbx
  char v17; // bl
  struct _KTHREAD *v18; // rax
  _EJOB *CurrentServerSilo; // r14
  __int64 v21; // [rsp+38h] [rbp-100h]
  char v22; // [rsp+60h] [rbp-D8h]
  char v23[7]; // [rsp+61h] [rbp-D7h] BYREF
  PVOID v24; // [rsp+68h] [rbp-D0h]
  PEPROCESS v25; // [rsp+70h] [rbp-C8h]
  PEPROCESS v26; // [rsp+78h] [rbp-C0h]
  PSID SourceSid; // [rsp+80h] [rbp-B8h] BYREF
  struct _KTHREAD *v28; // [rsp+88h] [rbp-B0h]
  __int64 v29[2]; // [rsp+90h] [rbp-A8h] BYREF
  PVOID Object[2]; // [rsp+A0h] [rbp-98h]
  __int128 v31; // [rsp+B0h] [rbp-88h]
  __int128 v32; // [rsp+C0h] [rbp-78h]
  int v33; // [rsp+D0h] [rbp-68h]
  __int64 v34; // [rsp+E0h] [rbp-58h]
  __int64 v35; // [rsp+E8h] [rbp-50h]
  __int64 v36; // [rsp+F0h] [rbp-48h]
  unsigned __int8 v37; // [rsp+148h] [rbp+10h] BYREF

  *(_OWORD *)v29 = 0LL;
  *(_OWORD *)Object = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0;
  v6 = 0;
  v7 = 0LL;
  LODWORD(v8) = *(_DWORD *)(a2 + 40);
  if ( (v8 & 0x80u) != 0LL )
  {
    return v8;
  }
  v8 = *(_QWORD *)(a2 + 136);
  if ( v8 )
  {
    if ( *(int *)(v8 + 36) < 1 )
    {
      return v8;
    }
    v7 = *(PVOID *)(v8 + 48);
    v17 = 0;
    goto LABEL_18;
  }
  v9 = *(_QWORD *)(a2 + 24);
  LOBYTE(v8) = *(_DWORD *)(a1 + 416) & 6;
  if ( (_BYTE)v8 != 2 )
  {
    return v8;
  }
  if ( !v9 )
  {
    return v8;
  }
  v10 = *(_DWORD *)(v9 + 416);
  LOBYTE(v8) = v10 & 6;
  if ( (v10 & 6) != 4 )
  {
    return v8;
  }
  if ( (v10 & 0x400) == 0 )
  {
    v7 = *(PVOID *)(v9 + 80);
    if ( !v7 )
    {
      return v8;
    }
LABEL_17:
    v17 = 0;
    if ( v6 < 0 )
    {
      return v8;
    }
    goto LABEL_18;
  }
  v11 = *(_QWORD *)(a2 + 32);
  if ( !v11 )
  {
    return v8;
  }
  v22 = 0;
  v37 = 0;
  v23[0] = 0;
  SourceSid = 0LL;
  CurrentThread = KeGetCurrentThread();
  v13 = (PEPROCESS *)(v11 + 544);
  if ( (struct _KTHREAD *)v11 == CurrentThread )
  {
    Process = CurrentThread->ApcState.Process;
  }
  else
  {
    Process = *v13;
  }
  v26 = Process;
  if ( (*(_DWORD *)(v11 + 1440) & 8) != 0 )
  {
    v25 = *v13;
    v28 = KeGetCurrentThread();
    PspLockThreadSecurityShared(v11, (__int64)v28);
    if ( (*(_DWORD *)(v11 + 1440) & 8) != 0 )
    {
      v24 = (PVOID)(*(_QWORD *)(v11 + 1336) & 0xFFFFFFFFFFFFFFF8uLL);
      ObfReferenceObjectWithTag(v24, 'cCeS');
      v6 = *(_DWORD *)(v11 + 1336) & 3;
      v37 = BYTE2(v25[3].ActiveGroupsMask.Masks[1]);
      v22 = (*(_BYTE *)(v11 + 1336) & 4) != 0;
    }
    else
    {
      v24 = 0LL;
    }
    PspUnlockThreadSecurityShared(v11, (__int64)v28);
    v15 = (PSID *)v24;
    if ( v24 )
    {
      LODWORD(v25) = 2;
      goto LABEL_12;
    }
    Process = v26;
  }
  v24 = (PVOID)PsReferencePrimaryTokenWithTag((__int64)Process, 0x63436553u);
  LODWORD(v25) = 1;
  v22 = 0;
  v37 = BYTE2(v26[3].ActiveGroupsMask.Masks[1]);
  v15 = (PSID *)v24;
LABEL_12:
  SepReconcileTrustSidWithProcessProtection(v15[138], &v37, v23, &SourceSid);
  v21 = v11;
  v16 = v24;
  LODWORD(v8) = SepCreateClientSecurityEx(
                  (__int64)v24,
                  v9 + 260,
                  0,
                  (int)v25,
                  v22,
                  v6,
                  1,
                  v21,
                  v23[0],
                  (unsigned __int8 *)SourceSid,
                  (__int64)v29);
  v6 = v8;
  if ( (int)v8 < 0
    || !LOBYTE(v29[1])
    || *v13 == PsInitialSystemProcess
    && (CurrentServerSilo = PsGetCurrentServerSilo(), LOBYTE(v8) = PsIsHostSilo(CurrentServerSilo), !(_BYTE)v8)
    && (LODWORD(v8) = SepUpdateSiloInClientSecurity((__int64)v29, CurrentServerSilo), v6 = v8, (int)v8 < 0) )
  {
    LOBYTE(v8) = ObfDereferenceObjectWithTag(v16, 'cCeS');
  }
  if ( v6 < 0 )
  {
    goto LABEL_17;
  }
  v7 = Object[0];
  v17 = 1;
LABEL_18:
  v35 = *((_QWORD *)v7 + 3);
  v34 = *((_QWORD *)v7 + 2);
  v18 = KeGetCurrentThread();
  --v18->KernelApcDisable;
  ExAcquireResourceSharedLite(*((PERESOURCE *)v7 + 6), 1u);
  v36 = *((_QWORD *)v7 + 7);
  ExReleaseResourceLite(*((PERESOURCE *)v7 + 6));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v17 )
  {
    ObfDereferenceObjectWithTag(Object[0], 'cCeS');
  }
  *a3 = v34;
  a3[1] = v35;
  LOBYTE(v8) = v36;
  a3[2] = v36;
  *a4 |= 0x8000000u;
  return v8;
}
