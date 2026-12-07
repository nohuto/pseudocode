/*
 * XREFs of SeCodeIntegritySetInformationProcess
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall SeCodeIntegritySetInformationProcess(__int64 a1, __int64 a2, const void *a3, unsigned int a4)
{
  size_t v4; // r14
  PVOID Pool2; // rax
  void *v9; // rbx
  unsigned int v10; // edi

  v4 = a4;
  if ( !qword_140F050A8 )
  {
    return 3221225659LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a4, '  eS');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  memmove(Pool2, a3, v4);
  v10 = guard_dispatch_icall_no_overrides(a1);
  ExFreePoolWithTag(v9, 0);
  return v10;
}
