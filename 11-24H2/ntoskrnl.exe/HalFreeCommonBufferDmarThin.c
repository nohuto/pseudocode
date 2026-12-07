/*
 * XREFs of HalFreeCommonBufferDmarThin
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     HalpDmaDereferenceDomainObject
 *     HalpPopCommonBufferEntry
 *     MiFreePagesFromMdl
 *     MmUnmapLockedPages
 */

unsigned __int64 __fastcall HalFreeCommonBufferDmarThin(__int64 a1, __int64 a2, __int64 a3, _RTL_BALANCED_NODE *a4)
{
  __int64 *v4; // rbp
  unsigned __int64 result; // rax
  void *v7; // rsi
  struct _MDL *v8; // r14
  char v9; // di

  v4 = *(__int64 **)(a1 + 512);
  result = HalpPopCommonBufferEntry(a4, (__int64)v4);
  v7 = (void *)result;
  if ( result )
  {
    v8 = *(struct _MDL **)(result + 48);
    v9 = *(_BYTE *)(result + 64);
    guard_dispatch_icall_no_overrides(v4[5]);
    if ( v9 )
    {
      MmUnmapLockedPages(a4, v8);
      MiFreePagesFromMdl((ULONG_PTR)v8, 0, 0, 0LL);
      ExFreePoolWithTag(v8, 0);
    }
    ExFreePoolWithTag(v7, 0);
    return HalpDmaDereferenceDomainObject(v4);
  }
  return result;
}
