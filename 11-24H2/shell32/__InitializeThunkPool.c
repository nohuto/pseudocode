/*
 * XREFs of __InitializeThunkPool @ 0x18054AFD4
 * Callers:
 *     ?__AllocStdCallThunk_cmn@@YAPEAXXZ @ 0x18054AEC0 (-__AllocStdCallThunk_cmn@@YAPEAXXZ.c)
 * Callees:
 *     <none>
 */

signed __int64 _InitializeThunkPool()
{
  struct _PEB *v0; // rbx
  _SLIST_HEADER *AtlThunkSListPtr; // rax
  HANDLE ProcessHeap; // rax
  signed __int64 result; // rax
  void *v4; // rdi
  HANDLE v5; // rax

  v0 = NtCurrentPeb();
  AtlThunkSListPtr = v0->AtlThunkSListPtr;
  if ( !AtlThunkSListPtr )
  {
    ProcessHeap = GetProcessHeap();
    result = (signed __int64)HeapAlloc(ProcessHeap, 8u, 0x10uLL);
    v4 = (void *)result;
    if ( !result )
      return result;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v0->AtlThunkSListPtr, result, 0LL) )
    {
      v5 = GetProcessHeap();
      HeapFree(v5, 0, v4);
    }
    AtlThunkSListPtr = v0->AtlThunkSListPtr;
  }
  __AtlThunkPool = AtlThunkSListPtr;
  return 1LL;
}
