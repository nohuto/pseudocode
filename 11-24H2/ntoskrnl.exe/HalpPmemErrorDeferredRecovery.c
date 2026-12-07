/*
 * XREFs of HalpPmemErrorDeferredRecovery
 * Callers:
 *     HalpGenericErrorSourceRecovery
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpAcquireDrsPool
 *     HalpFreeDrsPool
 *     memmove
 *     WheaRequestDeferredRecovery
 */

__int64 __fastcall HalpPmemErrorDeferredRecovery(_DWORD *Src)
{
  unsigned int v2; // ebx
  volatile signed __int32 *v3; // rdi
  SIZE_T v4; // r14
  PVOID Pool2; // rax
  void *v6; // rsi

  v2 = 0;
  v3 = HalpAcquireDrsPool();
  if ( v3 )
  {
    v4 = (unsigned int)(24 * Src[21] + 88);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v4, 'WlaH');
    v6 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, Src, v4);
      *((_QWORD *)v3 + 6) = v6;
      *((_QWORD *)v3 + 8) = 0LL;
      *((_DWORD *)v3 + 18) = 0;
      *((_DWORD *)v3 + 19) = 2;
      *((_DWORD *)v3 + 20) = 1;
      *((_DWORD *)v3 + 23) = 0;
      *(_QWORD *)(v3 + 25) = 0LL;
      if ( !WheaRequestDeferredRecovery((signed __int64)(v3 + 2), (__int64)(v3 + 12)) )
      {
        HalpFreeDrsPool(v3);
        v2 = -1073741757;
        ExFreePoolWithTag(v6, 'WlaH');
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741757;
  }
  return v2;
}
