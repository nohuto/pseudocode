/*
 * XREFs of ExPoolQueryLimits
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpPlFindLimitEntry
 *     ExSystemExceptionFilter
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     memmove
 *     RtlULongLongMult
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall ExPoolQueryLimits(void *Src, size_t Size, void *a3, size_t a4, KPROCESSOR_MODE PreviousMode)
{
  _DWORD *v9; // rdi
  NTSTATUS v10; // ebx
  _DWORD *Pool2; // rax
  int v12; // eax
  __int64 i; // r14
  __int64 v14; // rbx
  __int64 LimitEntry; // rax
  _QWORD *v16; // rcx
  _QWORD *v17; // rdx
  __int64 v18; // r9
  ULONGLONG pullResult[2]; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  pullResult[0] = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = 0LL;
  if ( PreviousMode && !SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, PreviousMode) )
  {
    v10 = STATUS_PRIVILEGE_NOT_HELD;
    goto LABEL_24;
  }
  if ( Size < 0x38 )
  {
    goto LABEL_5;
  }
  if ( Size > a4 )
  {
    goto LABEL_7;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, Size, 'looP');
  v9 = Pool2;
  pullResult[1] = (ULONGLONG)Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, Src, Size);
    if ( *v9 != 1 || (v12 = v9[1]) == 0 )
    {
LABEL_7:
      v10 = STATUS_INVALID_PARAMETER;
      goto LABEL_24;
    }
    v10 = RtlULongLongMult((unsigned int)(v12 - 1), 0x30uLL, pullResult);
    if ( v10 >= 0 )
    {
      if ( pullResult[0] < 0xFFFFFFFFFFFFFFC8uLL )
      {
        if ( pullResult[0] + 56 > Size )
        {
LABEL_5:
          v10 = STATUS_INFO_LENGTH_MISMATCH;
          goto LABEL_24;
        }
        KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
        for ( i = 0LL; (unsigned int)i < v9[1]; i = (unsigned int)(i + 1) )
        {
          v14 = 12 * i;
          LimitEntry = ExpPlFindLimitEntry(v9[12 * i + 2]);
          if ( LimitEntry )
          {
            v16 = &v9[v14 + 6];
            v17 = (_QWORD *)(LimitEntry + 24);
            v18 = 2LL;
            do
            {
              *(v16 - 1) = *(v17 - 1);
              *v16 = *v17;
              v17 += 3;
              v16 += 2;
              --v18;
            }
            while ( v18 );
            LimitEntry = *(_QWORD *)(LimitEntry + 64);
          }
          else
          {
            *(_OWORD *)&v9[v14 + 4] = 0LL;
            *(_OWORD *)&v9[v14 + 8] = 0LL;
          }
          *(_QWORD *)&v9[v14 + 12] = LimitEntry;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        memmove(a3, v9, Size);
        v10 = 0;
      }
      else
      {
        v10 = STATUS_INTEGER_OVERFLOW;
      }
    }
  }
  else
  {
    v10 = STATUS_INSUFFICIENT_RESOURCES;
  }
LABEL_24:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  return (unsigned int)v10;
}
