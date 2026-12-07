/*
 * XREFs of ExEnableHandleTracing
 * Callers:
 *     PsSetProcessHandleTracingInformation
 * Callees:
 *     ExAllocatePool2
 *     ExDereferenceHandleDebugInfo
 *     ExpLockHandleTableExclusive
 *     ExpUnlockHandleTableExclusive
 *     KeInitializeEvent
 *     MmGetMaximumNonPagedPoolInBytes
 *     PsChargeProcessNonPagedPoolQuota
 *     PsReturnProcessNonPagedPoolQuota
 */

__int64 __fastcall ExEnableHandleTracing(__int64 a1, unsigned int a2, int a3)
{
  int v3; // r15d
  unsigned int v4; // ebx
  __int64 result; // rax
  int i; // eax
  unsigned __int64 v8; // r14
  __int64 MaximumNonPagedPoolInBytes; // rax
  __int64 v10; // rdx
  ULONG_PTR v11; // rbp
  char *Pool2; // rax
  char *v13; // rsi
  struct _KTHREAD *CurrentThread; // rbp
  _DWORD *v15; // rbx

  v3 = a3;
  v4 = a2;
  if ( (a3 & 0xFFFFFFF0) != 0 )
  {
    return 3221225485LL;
  }
  if ( !a3 )
  {
    v3 = ExHandleTraceDbDefaultBitMaskFlags;
  }
  if ( a2 )
  {
    if ( a2 >= ExHandleTraceDbMinStacks )
    {
      if ( a2 > ExHandleTraceDbMaxStacks )
      {
        v4 = ExHandleTraceDbMaxStacks;
      }
    }
    else
    {
      v4 = ExHandleTraceDbMinStacks;
    }
    for ( i = v4 - 1; (i & v4) != 0; v4 = i + 1 )
    {
      i = v4 | (v4 - 1);
    }
  }
  else
  {
    v4 = ExHandleTraceDbDefaultStacks;
  }
  v8 = 160LL * v4 + 80;
  _InterlockedExchangeAdd(&ExpTotalTraceBuffers, v4);
  MaximumNonPagedPoolInBytes = MmGetMaximumNonPagedPoolInBytes();
  if ( 160 * v10 > (unsigned __int64)(5 * MaximumNonPagedPoolInBytes) >> 4 )
  {
    result = 3221225626LL;
LABEL_18:
    _InterlockedAdd(&ExpTotalTraceBuffers, -v4);
    return result;
  }
  v11 = *(_QWORD *)(a1 + 16);
  if ( v11 )
  {
    result = PsChargeProcessNonPagedPoolQuota(*(_QWORD *)(a1 + 16), v8);
    if ( (int)result < 0 )
    {
      goto LABEL_18;
    }
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, 'dtbO');
  v13 = Pool2;
  if ( !Pool2 )
  {
    _InterlockedAdd(&ExpTotalTraceBuffers, -v4);
    if ( v11 )
    {
      PsReturnProcessNonPagedPoolQuota(v11, v8);
    }
    return 3221225626LL;
  }
  *((_DWORD *)Pool2 + 1) = v4;
  *((_DWORD *)Pool2 + 2) = v3;
  *(_DWORD *)Pool2 = 1;
  *((_QWORD *)Pool2 + 3) = 0LL;
  *((_DWORD *)Pool2 + 8) = 0;
  *((_DWORD *)Pool2 + 4) = 1;
  KeInitializeEvent((PRKEVENT)(Pool2 + 40), SynchronizationEvent, 0);
  if ( v11 )
  {
    *(_BYTE *)(a1 + 44) |= 1u;
  }
  CurrentThread = KeGetCurrentThread();
  ExpLockHandleTableExclusive(a1, (__int64)CurrentThread);
  v15 = *(_DWORD **)(a1 + 96);
  *(_QWORD *)(a1 + 96) = v13;
  if ( v15 )
  {
    if ( (v15[2] & 8) != 0 )
    {
      goto LABEL_29;
    }
  }
  else if ( (*(_BYTE *)(a1 + 44) & 2) != 0 )
  {
LABEL_29:
    *((_DWORD *)v13 + 2) |= 8u;
  }
  *(_BYTE *)(a1 + 44) |= 2u;
  ExpUnlockHandleTableExclusive(a1, (__int64)CurrentThread);
  if ( v15 )
  {
    ExDereferenceHandleDebugInfo(a1, v15);
  }
  return 0LL;
}
