/*
 * XREFs of HalFreeCommonBufferDmaThin
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     HalpDmaDereferenceDomainObject
 *     HalpPopCommonBufferEntry
 *     MiFreePagesFromMdl
 *     MmFreeContiguousMemory
 *     MmUnmapLockedPages
 */

unsigned __int64 __fastcall HalFreeCommonBufferDmaThin(__int64 a1, __int64 a2, __int64 a3, _RTL_BALANCED_NODE *a4)
{
  __int64 *v4; // r14
  unsigned __int64 result; // rax
  _BYTE *v7; // rsi
  struct _MDL *v8; // rdi

  v4 = *(__int64 **)(a1 + 512);
  result = HalpPopCommonBufferEntry(a4, (__int64)v4);
  v7 = (_BYTE *)result;
  if ( result )
  {
    v8 = *(struct _MDL **)(result + 48);
    if ( v8 )
    {
      guard_dispatch_icall_no_overrides(v4[5]);
    }
    if ( v7[64] )
    {
      if ( v8 )
      {
        MmUnmapLockedPages(a4, v8);
        MiFreePagesFromMdl((ULONG_PTR)v8, 0, 0, 0LL);
        ExFreePoolWithTag(v8, 0);
      }
      else
      {
        MmFreeContiguousMemory(a4);
      }
    }
    ExFreePoolWithTag(v7, 0);
    return HalpDmaDereferenceDomainObject(v4);
  }
  return result;
}
