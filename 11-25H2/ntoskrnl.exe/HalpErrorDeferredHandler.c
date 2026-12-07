/*
 * XREFs of HalpErrorDeferredHandler
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpFreeDrsPool
 *     HalpMemoryErrorDeferredHandler
 *     HalpPmemErrorDeferredHandler
 *     memmove
 */

void __fastcall HalpErrorDeferredHandler(__int64 a1, const void *a2)
{
  _DWORD *v3; // rdi
  PVOID Pool2; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx
  int v7; // eax

  v3 = (_DWORD *)(a1 - 8);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1828uLL, 'aehW');
  v5 = (__int64)Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, a2, 0x1828uLL);
    HalpFreeDrsPool(v3);
    v7 = *(_DWORD *)(v5 + 28);
    if ( v7 == 1 )
    {
      HalpMemoryErrorDeferredHandler(v5);
    }
    else if ( v7 == 2 )
    {
      HalpPmemErrorDeferredHandler((_QWORD *)v5, v6);
    }
    ExFreePoolWithTag((PVOID)v5, 'aehW');
  }
  else
  {
    HalpFreeDrsPool(v3);
  }
}
