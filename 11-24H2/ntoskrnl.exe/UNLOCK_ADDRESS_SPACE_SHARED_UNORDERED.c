/*
 * XREFs of UNLOCK_ADDRESS_SPACE_SHARED_UNORDERED
 * Callers:
 *     MiLockVadRange
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall UNLOCK_ADDRESS_SPACE_SHARED_UNORDERED(__int64 a1, __int64 a2)
{
  int v2; // esi
  ULONG_PTR v3; // rdi
  _QWORD *result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9

  v2 = *(_DWORD *)(a1 + 1448);
  v3 = a2 + 600;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 600), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(a2 + 600);
  }
  result = (_QWORD *)KeAbPostRelease(v3);
  *(_DWORD *)(a1 + 1448) = v2 & 0xFFFFFFFD;
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF )
  {
    result = (_QWORD *)(a1 + 152);
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery(v7, v6, v8, v9);
    }
  }
  return result;
}
