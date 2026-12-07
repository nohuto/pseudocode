/*
 * XREFs of LdrQueryNextListEntry
 * Callers:
 *     LdrQueryProcessModuleInformationEx
 *     LdrQueryProcessModuleInformationEx2
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpProtectedCopyMemory
 *     RtlpQueryReadVirtualMemory
 */

__int64 __fastcall LdrQueryNextListEntry(__int64 a1, void *a2, void *a3)
{
  __int64 (__fastcall *v3)(void *, void *, void *, __int64, ULONG_PTR *); // rax
  void *v4; // r10
  __int64 result; // rax
  ULONG_PTR v6; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(__int64 (__fastcall **)(void *, void *, void *, __int64, ULONG_PTR *))(a1 + 8);
  v4 = *(void **)a1;
  v6 = 0LL;
  if ( (char *)v3 == (char *)RtlpQueryReadVirtualMemory )
  {
    result = RtlpQueryReadVirtualMemory(v4, a2, a3, 8uLL, &v6);
  }
  else if ( (char *)v3 == (char *)LdrpProtectedCopyMemory )
  {
    result = LdrpProtectedCopyMemory((__int64)v4, a2, a3, 8uLL, &v6);
  }
  else
  {
    result = v3(v4, a2, a3, 8LL, &v6);
  }
  if ( (int)result >= 0 )
  {
    return v6 != 8 ? 0x8000000D : 0;
  }
  return result;
}
