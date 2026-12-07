/*
 * XREFs of RtlpInitializeThreadActivationContextStack
 * Callers:
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     RtlFreeThreadActivationContextStack
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlpInitializeThreadActivationContextStack(__int64 a1)
{
  volatile unsigned __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 712) )
  {
    *(_DWORD *)(a1 + 680) = 0;
    *(_QWORD *)(a1 + 656) = 0LL;
    *(_QWORD *)(a1 + 672) = a1 + 664;
    *(_QWORD *)(a1 + 664) = a1 + 664;
    *(_DWORD *)(a1 + 684) = 1;
    result = SharedUserData.TickCountQuad;
    *(_DWORD *)(a1 + 688) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    *(_DWORD *)(a1 + 680) = 2;
    *(_QWORD *)(a1 + 712) = a1 + 656;
  }
  return result;
}
