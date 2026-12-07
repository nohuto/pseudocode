/*
 * XREFs of NtfsDereferenceQuotaControlBlock
 * Callers:
 *     NtfsClearPerFileQuota
 *     NtfsCommonCleanup
 *     NtfsCreateNewFile
 *     NtfsDeleteFcb
 *     NtfsGetRemainingQuota
 *     NtfsMarkUserLimit
 *     NtfsModifySecurity
 *     NtfsReleaseQuotaControl
 *     NtfsRepairPerFileQuota
 *     NtfsSetLinkInfo
 *     TxfDereferenceTxfQuotaControlBlock
 *     TxfDoModifySecurityWork
 *     TxfPurgeTxfQuotaReferences
 * Callees:
 *     <none>
 */

void __fastcall NtfsDereferenceQuotaControlBlock(__int64 a1, PVOID *a2, char a3)
{
  int v6; // ebx
  _DWORD *v7; // rax
  PVOID v8; // rbx
  __int64 v9; // [rsp+0h] [rbp-58h] BYREF
  PVOID Buffer; // [rsp+20h] [rbp-38h]

  v6 = *(_DWORD *)(a1 + 4516);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)*a2 + 3, 0xFFFFFFFF) != 1 )
  {
    *a2 = 0LL;
    return;
  }
  if ( !a3 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 4624));
  }
  if ( v6 == *(_DWORD *)(a1 + 4516) )
  {
    v7 = *a2;
    Buffer = *a2;
LABEL_9:
    if ( !v7[3] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 4516));
      v8 = Buffer;
      ExFreePoolWithTag(*((PVOID *)Buffer + 5), 0);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 4520), v8);
    }
    goto LABEL_11;
  }
  v7 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 4520), (char *)&v9 + 116);
  Buffer = v7;
  if ( v7 )
  {
    goto LABEL_9;
  }
LABEL_11:
  if ( !a3 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 4624));
  }
  *a2 = 0LL;
}
