/*
 * XREFs of MiInSwapPrefetchWorker
 * Callers:
 *     MiProcessWsInSwapSupportParallel
 * Callees:
 *     __security_check_cookie
 *     KeSetEvent
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiInSwapPrefetchProcessCursor
 */

LONG __fastcall MiInSwapPrefetchWorker(__int64 a1)
{
  __int64 v1; // rdi
  LONG result; // eax
  _OWORD v4[3]; // [rsp+28h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  memset(v4, 0, sizeof(v4));
  KiStackAttachProcess(*(_KPROCESS **)(v1 + 80), 0, (__int64)v4);
  MiInSwapPrefetchProcessCursor((unsigned __int64 *)v1, *(ULONG_PTR **)(a1 + 40));
  MiInSwapPrefetchProcessCursor((unsigned __int64 *)(v1 + 40), *(ULONG_PTR **)(a1 + 40));
  KiUnstackDetachProcess((__int64)v4, 0);
  result = _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 88), 0xFFFFFFFF);
  if ( result == 1 )
  {
    return KeSetEvent((PRKEVENT)(v1 + 96), 0, 0);
  }
  return result;
}
