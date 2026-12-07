/*
 * XREFs of HalpDmaConfigureInterrupt
 * Callers:
 *     HalpDmaInitializeControllers
 * Callees:
 *     HalpInterruptConnect
 *     KeBugCheckEx
 */

int __fastcall HalpDmaConfigureInterrupt(unsigned __int64 a1, __int128 *a2)
{
  int result; // eax
  __int64 v3; // [rsp+60h] [rbp-8h]
  PKINTERRUPT v4; // [rsp+70h] [rbp+8h] BYREF

  v4 = 0LL;
  result = HalpInterruptConnect(
             a2,
             *(_DWORD *)(a1 + 180),
             0xCFu,
             0xCu,
             *(_DWORD *)(a1 + 184),
             *(KINTERRUPT_MODE *)(a1 + 188),
             (unsigned __int64)HalpDmaControllerInterruptRoutine,
             a1,
             (KSPIN_LOCK *)(a1 + 168),
             0xCu,
             3,
             &v4,
             v3);
  if ( result < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x400uLL, result, 0LL, 0LL);
  }
  return result;
}
