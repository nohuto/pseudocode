/*
 * XREFs of CmpReplicateKeyToVirtual
 * Callers:
 *     CmKeyBodyReplicateToVirtual
 *     CmpVEExecuteCreateLogic
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmpBuildVirtualReplicationStack
 *     CmpDereferenceKeyControlBlock
 *     CmpDoBuildVirtualStack
 *     CmpGetVirtualStoreRoot
 *     CmpLockKcbExclusive
 *     CmpUnlockKcb
 *     CmRealKCBToVirtualPath
 *     EtwGetKernelTraceTimestamp
 *     ExConvertExclusiveToSharedLite
 *     ExFreePoolWithTag
 *     ExTryConvertSharedToExclusiveLite
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpReplicateKeyToVirtual(ULONG_PTR BugCheckParameter2, __int64 a2, char a3, ULONG_PTR *a4)
{
  ULONG_PTR v8; // r13
  int VirtualStoreRoot; // ebx
  UNICODE_STRING *v10; // rcx
  unsigned int v11; // edi
  char *v12; // rsi
  ULONG_PTR v13; // rcx
  ULONG_PTR v14; // r8
  unsigned int v15; // r14d
  unsigned int v16; // eax
  ULONG_PTR *v17; // r12
  ULONG_PTR v18; // rcx
  UNICODE_STRING *p_DestinationString; // rcx
  char v21; // [rsp+40h] [rbp-39h]
  unsigned int v22; // [rsp+44h] [rbp-35h] BYREF
  int v23; // [rsp+48h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-29h] BYREF
  PVOID P; // [rsp+60h] [rbp-19h] BYREF
  ULONG_PTR v26; // [rsp+68h] [rbp-11h] BYREF
  ULONG_PTR v27; // [rsp+70h] [rbp-9h] BYREF
  _OWORD v28[2]; // [rsp+78h] [rbp-1h] BYREF

  v23 = 0;
  DestinationString = 0LL;
  v8 = 0LL;
  memset(v28, 0, sizeof(v28));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v28, 0x20000u);
  }
  v26 = 0LL;
  P = 0LL;
  v22 = 0;
  v21 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v27 = 0LL;
  if ( CmpTraceRoutine && BugCheckParameter2 )
  {
    v8 = BugCheckParameter2;
  }
  if ( !a3 && (dword_140EF7328 || (v21 = ExTryConvertSharedToExclusiveLite()) == 0) )
  {
    VirtualStoreRoot = -1073741739;
LABEL_32:
    if ( CmpTraceRoutine )
    {
      p_DestinationString = &DestinationString;
      LOBYTE(p_DestinationString) = 26;
      guard_dispatch_icall_no_overrides(
        (__int64)p_DestinationString,
        v28,
        (unsigned int)VirtualStoreRoot,
        0LL,
        v8,
        &DestinationString);
    }
    if ( DestinationString.Buffer )
    {
      RtlFreeAnsiString(&DestinationString);
    }
    return (unsigned int)VirtualStoreRoot;
  }
  CmpUnlockKcb(BugCheckParameter2);
  VirtualStoreRoot = CmRealKCBToVirtualPath(BugCheckParameter2, 0LL, a2, &DestinationString);
  if ( VirtualStoreRoot >= 0 )
  {
    if ( (int)CmpBuildVirtualReplicationStack(BugCheckParameter2, (__int64)&DestinationString, &v22, &P) >= 0 )
    {
      v11 = v22;
      v12 = (char *)P;
      if ( v22 )
      {
        VirtualStoreRoot = CmpGetVirtualStoreRoot(a2, (__int64 *)&v26, &v23, &v27);
        if ( VirtualStoreRoot >= 0 )
        {
          v13 = v27;
          v14 = v26;
          *a4 = v26;
          *((_DWORD *)v12 + 8) = *(_DWORD *)(v13 + 40);
          *((_QWORD *)v12 + 2) = v13;
          VirtualStoreRoot = CmpDoBuildVirtualStack((__int64)v12, v11, v14, BugCheckParameter2, a2);
        }
      }
      else
      {
        VirtualStoreRoot = -1073741811;
      }
      if ( v12 )
      {
        v15 = 0;
        if ( v11 )
        {
          v16 = v11 - 1;
          v17 = (ULONG_PTR *)(v12 + 24);
          do
          {
            v18 = *(v17 - 1);
            if ( v18 )
            {
              CmpDereferenceKeyControlBlock(v18);
              v16 = v11 - 1;
            }
            if ( v15 == v16 && *v17 )
            {
              CmpDereferenceKeyControlBlock(*v17);
              v16 = v11 - 1;
            }
            ++v15;
            v17 += 6;
          }
          while ( v15 < v11 );
        }
        ExFreePoolWithTag(v12, 0);
      }
    }
    else
    {
      VirtualStoreRoot = -1073741670;
    }
    CmpLockKcbExclusive(BugCheckParameter2);
    if ( v21 && !dword_140EF7328 )
    {
      ExConvertExclusiveToSharedLite(CmpRegistryLock);
    }
    goto LABEL_32;
  }
  if ( CmpTraceRoutine )
  {
    v10 = &DestinationString;
    LOBYTE(v10) = 26;
    guard_dispatch_icall_no_overrides((__int64)v10, v28, (unsigned int)VirtualStoreRoot, 0LL, v8, &DestinationString);
  }
  return (unsigned int)VirtualStoreRoot;
}
