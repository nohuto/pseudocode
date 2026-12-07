/*
 * XREFs of AlpcMessageDestroyProcedure
 * Callers:
 *     AlpcMessageDestroyProcedure
 *     AlpcpDereferenceBlobEx
 *     AlpcpUnlockBlob
 *     AlpcpUnlockMessage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AlpcMessageCleanupProcedure
 *     AlpcMessageDestroyProcedure
 *     AlpcpEnterFreeEventMessageLog
 *     AlpcpFreeMessageFunction
 *     AlpcSecurityDestroyProcedure
 *     AlpcViewDestroyProcedure
 *     ExFreePoolWithTag
 *     ExFreeToPagedLookasideList
 *     KeBugCheckEx
 *     ObfDereferenceObjectWithTag
 *     PsReturnProcessPagedPoolQuota
 *     PsReturnSharedPoolQuota
 */

__int64 __fastcall AlpcMessageDestroyProcedure(__int64 a1)
{
  ULONG_PTR v2; // rdi
  volatile signed __int64 *v3; // rcx
  void *v4; // rcx
  signed __int64 v6; // rax
  bool v7; // cc
  ULONG_PTR BugCheckParameter4; // rax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64); // rax
  int v11; // eax
  ULONG_PTR v12; // rdx
  _DWORD *v13; // rcx

  if ( AlpcpMessageLogEnabled )
  {
    AlpcpEnterFreeEventMessageLog(a1);
  }
  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 )
  {
    v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 - 24), 0xFFFFFFFFFFFFFFFFuLL);
    v7 = v6 <= 1;
    BugCheckParameter4 = v6 - 1;
    if ( v7 )
    {
      if ( BugCheckParameter4 )
      {
        KeBugCheckEx(0x18u, 0LL, v2, 0x21uLL, BugCheckParameter4);
      }
      v9 = AlpcpRegisteredTypes[*(unsigned __int8 *)(v2 - 31)];
      if ( *(__int64 (__fastcall **)(__int64))(v9 + 24) == AlpcMessageCleanupProcedure )
      {
        AlpcMessageCleanupProcedure(v2);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v2);
      }
      v10 = *(__int64 (__fastcall **)(__int64))(v9 + 40);
      if ( v10 == AlpcMessageDestroyProcedure )
      {
        v11 = AlpcMessageDestroyProcedure(v2);
      }
      else if ( v10 == AlpcSecurityDestroyProcedure )
      {
        v11 = AlpcSecurityDestroyProcedure(v2);
      }
      else if ( v10 == AlpcViewDestroyProcedure )
      {
        v11 = AlpcViewDestroyProcedure(v2);
      }
      else
      {
        v11 = guard_dispatch_icall_no_overrides(v2);
      }
      if ( v11 >= 0 )
      {
        if ( (*(_BYTE *)(v2 - 32) & 2) != 0 )
        {
          ExFreeToPagedLookasideList(&AlpcpLookasides + *(unsigned int *)(v9 + 8), (PVOID)(v2 - 48));
        }
        else if ( *(_QWORD *)(v9 + 48) )
        {
          v13 = (_DWORD *)(v2 - 48);
          if ( *((void (__fastcall **)(_DWORD *))&AlpcpLookasides.L.FreeEx
               + 16 * (unsigned __int64)*(unsigned int *)(v9 + 8)) == AlpcpFreeMessageFunction )
          {
            AlpcpFreeMessageFunction(v13);
          }
          else
          {
            guard_dispatch_icall_no_overrides((__int64)v13);
          }
        }
        else
        {
          ExFreePoolWithTag((PVOID)(v2 - 48), *(_DWORD *)(v9 + 4));
        }
      }
    }
    return 3221225473LL;
  }
  else
  {
    v3 = *(volatile signed __int64 **)(a1 + 48);
    if ( v3 )
    {
      v12 = 792LL;
      if ( *(_QWORD *)(a1 + 224) )
      {
        v12 = *(_QWORD *)(a1 + 232) + 792LL;
      }
      if ( (*(_DWORD *)(a1 + 40) & 0x400) != 0 )
      {
        PsReturnSharedPoolQuota((PVOID)v3, v12, 0LL);
        *(_QWORD *)(a1 + 48) = 0LL;
      }
      else
      {
        if ( v12 + *((_QWORD *)v3 + 179) >= 0x1000 )
        {
          PsReturnProcessPagedPoolQuota((ULONG_PTR)v3, v12);
        }
        else
        {
          _InterlockedAdd64(v3 + 179, v12);
        }
        ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 48), 'cplA');
        *(_QWORD *)(a1 + 48) = 0LL;
      }
    }
    v4 = *(void **)(a1 + 224);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'BElA');
    }
    return 0LL;
  }
}
