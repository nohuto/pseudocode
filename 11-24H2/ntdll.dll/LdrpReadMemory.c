/*
 * XREFs of LdrpReadMemory
 * Callers:
 *     LdrQueryInLoadOrderModuleList
 *     LdrQueryModuleInfoFromLdrEntry32
 *     LdrQueryNextListEntry32
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpProtectedCopyMemory
 *     ZwReadVirtualMemory
 */

int __fastcall LdrpReadMemory(__int64 a1, void *a2, void *a3, SIZE_T a4)
{
  __int64 (__fastcall *v4)(__int64, const void *, void *, size_t, size_t *); // rax
  void *v5; // r10
  int v7; // ebx
  int result; // eax
  ULONG_PTR NumberOfBytesRead; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(__int64 (__fastcall **)(__int64, const void *, void *, size_t, size_t *))(a1 + 8);
  v5 = *(void **)a1;
  NumberOfBytesRead = 0LL;
  v7 = -2147483635;
  if ( (char *)v4 == (char *)RtlpQueryReadVirtualMemory )
  {
    result = ZwReadVirtualMemory(v5, a2, a3, a4, &NumberOfBytesRead);
    if ( result < 0 )
    {
      return result;
    }
    result = 0;
    if ( NumberOfBytesRead != a4 )
    {
      result = -2147483635;
    }
  }
  else if ( v4 == LdrpProtectedCopyMemory )
  {
    result = LdrpProtectedCopyMemory((__int64)v5, a2, a3, a4, &NumberOfBytesRead);
  }
  else
  {
    result = ((__int64 (__fastcall *)(void *))v4)(v5);
  }
  if ( result >= 0 )
  {
    if ( NumberOfBytesRead == a4 )
    {
      return 0;
    }
    return v7;
  }
  return result;
}
