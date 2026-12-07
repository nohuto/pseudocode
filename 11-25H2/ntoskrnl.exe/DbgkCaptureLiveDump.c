/*
 * XREFs of DbgkCaptureLiveDump
 * Callers:
 *     NtSystemDebugControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     DbgkpLkmdFireCallbacks
 *     DbgkpLkmdSnapData
 *     DbgkpLkmdSnapDataEx
 *     DbgkpLkmdSnapGlobals
 *     DbgkpLkmdSnapThread
 *     DbgkpLkmdSqmIncrementDword
 *     DbgkpLkmdSqmIsOptedIn
 *     DbgkpLkmdSqmStatus
 *     DbgkpTriageDumpInitialize
 *     EtwRegister
 *     EtwUnregister
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     IoThreadToProcess
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall DbgkCaptureLiveDump(__int64 a1, void *a2, unsigned int a3, __int64 a4)
{
  REGHANDLE v4; // r15
  PVOID v5; // r13
  PEPROCESS v6; // r12
  _DWORD *v7; // rsi
  _QWORD *PoolWithTag; // rax
  _QWORD *v11; // rbx
  int v12; // r14d
  _DWORD *v13; // rax
  __int64 i; // rcx
  unsigned int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rcx
  NTSTATUS v18; // eax
  char v19; // cl
  PEPROCESS v20; // rax
  int v21; // eax
  char v22; // al
  void *v23; // rcx
  char v25; // [rsp+40h] [rbp-39h]
  char AccessMode; // [rsp+41h] [rbp-38h]
  unsigned int v27; // [rsp+44h] [rbp-35h]
  ULONGLONG RegHandle; // [rsp+48h] [rbp-31h] BYREF
  PVOID Object; // [rsp+50h] [rbp-29h] BYREF
  __int64 v30; // [rsp+58h] [rbp-21h] BYREF
  _DWORD *v31; // [rsp+60h] [rbp-19h]
  _QWORD *v32; // [rsp+68h] [rbp-11h] BYREF
  __int64 v33; // [rsp+70h] [rbp-9h]
  __int128 v34; // [rsp+78h] [rbp-1h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v33 = a4;
  v6 = 0LL;
  Object = a2;
  v7 = 0LL;
  RegHandle = 0LL;
  AccessMode = KeGetCurrentThread()->PreviousMode;
  v32 = 0LL;
  LODWORD(v31) = 0;
  v34 = 0LL;
  v30 = 0LL;
  if ( !*(_DWORD *)(a1 + 44) || a3 < 0x40000 || (*(_DWORD *)a1 & 0xFFFFFFFE) != 0 )
  {
    return 3221225485LL;
  }
  if ( DbgkpLkmdSqmIsOptedIn() )
  {
    EtwRegister(&ProviderId, 0LL, 0LL, &RegHandle);
    v4 = RegHandle;
    if ( RegHandle )
    {
      DbgkpLkmdSqmIncrementDword(RegHandle, 3292);
    }
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 0x4060uLL, 'PMDL');
  v11 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v12 = -1073741670;
    goto LABEL_53;
  }
  v12 = DbgkpTriageDumpInitialize((__int64)(PoolWithTag + 2048), (__int64)Object, a3, PoolWithTag + 2054);
  if ( v12 < 0 )
  {
    goto LABEL_49;
  }
  v12 = guard_dispatch_icall_no_overrides(
          (__int64)(v11 + 2048),
          *(unsigned int *)(a1 + 4),
          *(_QWORD *)(a1 + 8),
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 32));
  if ( v12 < 0 )
  {
    goto LABEL_49;
  }
  DbgkpLkmdSnapGlobals((__int64)v11);
  LODWORD(RegHandle) = 4 * *(_DWORD *)(a1 + 44) + 4;
  v13 = ExAllocatePoolWithTag((POOL_TYPE)1025, (unsigned int)RegHandle, 'pNSK');
  v7 = v13;
  if ( v13 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 44); i = (unsigned int)(i + 1) )
    {
      v13[i] = -1073741823;
    }
    v13[i] = 1112752980;
  }
  v15 = 0;
  v25 = 1;
  v27 = 0;
  if ( !*(_DWORD *)(a1 + 44) )
  {
    goto LABEL_44;
  }
  while ( 1 )
  {
    v16 = *(_QWORD *)(a1 + 48);
    v17 = *(_DWORD *)(a1 + 40) + v15;
    v34 = 0xC0000001uLL;
    Object = 0LL;
    v18 = ObReferenceObjectByHandle(
            *(HANDLE *)(v16 + 8 * v17),
            0x1FFFFFu,
            (POBJECT_TYPE)PsThreadType,
            AccessMode,
            &Object,
            0LL);
    v5 = Object;
    v19 = 0;
    if ( v18 == STATUS_ACCESS_DENIED )
    {
      v19 = v25;
    }
    v25 = v19;
    if ( v18 >= 0 )
    {
      break;
    }
    if ( v7 )
    {
      v7[v27] = v18;
    }
    if ( v4 )
    {
      LODWORD(v34) = v18;
      DbgkpLkmdSqmStatus(v4, (int *)&v34);
    }
LABEL_33:
    v22 = v25;
    v15 = v27 + 1;
    v27 = v15;
    if ( v15 >= *(_DWORD *)(a1 + 44) )
    {
      goto LABEL_36;
    }
  }
  if ( !v6 )
  {
    v20 = IoThreadToProcess((PETHREAD)Object);
    v6 = v20;
    if ( v20 )
    {
      ObfReferenceObjectWithTag(v20, 'LgbD');
      DbgkpLkmdSnapDataEx((__int64)v11, (__int64)v6, 2112LL, 4LL, 0LL, 0LL);
    }
  }
  v21 = DbgkpLkmdSnapThread((__int64)v11, a1, (__int64)v5, (__int64)&v34);
  if ( !v21 )
  {
    v21 = v34;
  }
  if ( v7 )
  {
    v7[v27] = v21;
  }
  DbgkpLkmdFireCallbacks((__int64)v11, 2, (__int64)v5);
  if ( v4 )
  {
    DbgkpLkmdSqmStatus(v4, (int *)&v34);
  }
  ObfDereferenceObject(v5);
  v5 = 0LL;
  if ( (_DWORD)v34 != -1073741670 )
  {
    goto LABEL_33;
  }
  v22 = v25;
LABEL_36:
  if ( v22 )
  {
LABEL_44:
    v12 = -1073741790;
    goto LABEL_45;
  }
  if ( v6 )
  {
    DbgkpLkmdFireCallbacks((__int64)v11, 1, (__int64)v6);
  }
  LODWORD(v30) = *(_DWORD *)(a1 + 44);
  v31 = v7;
  DbgkpLkmdSnapData((__int64)v11, (__int64)&v30, 16LL);
  if ( v7 )
  {
    DbgkpLkmdSnapData((__int64)v11, (__int64)v7, (unsigned int)RegHandle);
  }
  if ( (int)DbgkpLkmdSnapDataEx(
              (__int64)v11,
              (__int64)&DbgkpLkmdLiveDumpDiagnosticInformation,
              8LL,
              0LL,
              0LL,
              (__int64)&v32) >= 0 )
  {
    *v32 = &v30;
  }
  v12 = guard_dispatch_icall_no_overrides((__int64)(v11 + 2048), v33);
LABEL_45:
  if ( v6 )
  {
    ObfDereferenceObjectWithTag(v6, 'LgbD');
  }
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
LABEL_49:
  v23 = (void *)v11[2052];
  if ( v23 )
  {
    ExFreePoolWithTag(v23, 'MWDT');
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'pNSK');
  }
LABEL_53:
  if ( v4 )
  {
    EtwUnregister(v4);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'PMDL');
  }
  return (unsigned int)v12;
}
