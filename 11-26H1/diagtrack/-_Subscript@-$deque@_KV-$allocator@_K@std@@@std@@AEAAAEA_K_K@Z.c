/*
 * XREFs of ?_Subscript@?$deque@_KV?$allocator@_K@std@@@std@@AEAAAEA_K_K@Z @ 0x180236430
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180264254 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::deque<unsigned __int64>::_Subscript(_QWORD *a1, __int64 a2)
{
  return *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & ((unsigned __int64)(a2 + a1[3]) >> 1)))
       + 8LL * (((_DWORD)a2 + *((_DWORD *)a1 + 6)) & 1);
}
