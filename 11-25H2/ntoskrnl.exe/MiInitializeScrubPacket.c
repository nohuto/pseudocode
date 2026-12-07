/*
 * XREFs of MiInitializeScrubPacket
 * Callers:
 *     MiScrubMemoryWorker
 * Callees:
 *     ExAllocatePoolMm
 *     MiCreateUltraThreadContext
 *     MiInitializePageColorBase
 *     MiReleaseScrubPacket
 */

__int64 __fastcall MiInitializeScrubPacket(__int64 a1)
{
  int v2; // r8d
  unsigned int v3; // edi
  ULONG_PTR v5; // r9
  __int64 v6; // rsi
  unsigned __int64 PoolMm; // rax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a1 + 8) + 1;
  v8 = 0LL;
  MiInitializePageColorBase(
    (__int64)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink,
    3,
    v2,
    (__int64)&v8);
  v3 = 0;
  if ( !(unsigned int)MiCreateUltraThreadContext(a1 + 48, (__int64)&v8, 15, 0) )
  {
    return 3221225626LL;
  }
  v5 = *(unsigned int *)(a1 + 8);
  v6 = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  PoolMm = ExAllocatePoolMm(0x40uLL, 0x1000uLL, 1667450189, v5);
  *(_QWORD *)(a1 + 176) = PoolMm;
  if ( PoolMm )
  {
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(57216LL * *(unsigned int *)(a1 + 8)
                                      + *(_QWORD *)(*(_QWORD *)(v6 + 48) + 16LL)
                                      + 15248);
  }
  else
  {
    v3 = -1073741670;
    MiReleaseScrubPacket(a1);
  }
  return v3;
}
