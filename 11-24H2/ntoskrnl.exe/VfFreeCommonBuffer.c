/*
 * XREFs of VfFreeCommonBuffer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DECREMENT_COMMON_BUFFERS
 *     VF_ASSERT_MAX_IRQL
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViHalFreeDomainCommonBuffer
 *     ViSpecialFreeCommonBuffer
 */

void __fastcall VfFreeCommonBuffer(ULONG_PTR a1, __int64 a2, __int64 a3, void *a4, char a5)
{
  char v7; // si
  __int64 RealDmaAdapter; // rbp
  struct _LIST_ENTRY *AdapterInformationInternal; // rax
  char v10; // r15
  __int64 v11; // rdi
  __int64 v12; // r9
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF

  v13 = a3;
  v7 = 0;
  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  v10 = a5;
  v11 = (__int64)AdapterInformationInternal;
  if ( !AdapterInformationInternal
    || (VF_ASSERT_MAX_IRQL(), (v7 = ViHalFreeDomainCommonBuffer(&v13)) != 0)
    || (LOBYTE(v12) = v10,
        !(unsigned int)ViSpecialFreeCommonBuffer(*(_QWORD *)(*(_QWORD *)(RealDmaAdapter + 8) + 24LL), v11, a4, v12)) )
  {
    guard_dispatch_icall_no_overrides(RealDmaAdapter);
    if ( v11 )
    {
      if ( !v7 )
      {
        DECREMENT_COMMON_BUFFERS(v11);
      }
    }
  }
}
