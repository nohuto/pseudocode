/*
 * XREFs of FlpHandlePowerSourceChangeForWol @ 0x1400FD1A4
 * Callers:
 *     FlSetInterface @ 0x14019A770 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     FlpAddWolForTcpSyn @ 0x1400FC088 (FlpAddWolForTcpSyn.c)
 *     FlpDereferenceWolProviderInterface @ 0x1400FE5CC (FlpDereferenceWolProviderInterface.c)
 *     FlpNdisRequest @ 0x1400FED20 (FlpNdisRequest.c)
 */

void __fastcall FlpHandlePowerSourceChangeForWol(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // r8d
  int v4; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 1180) == 9 && RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    if ( v3 )
    {
      if ( *(_DWORD *)(a1 + 916) )
      {
        v4 = *(_DWORD *)(a1 + 916);
        FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v4, 4, 0LL);
        *(_DWORD *)(a1 + 916) = 0;
      }
    }
    else if ( !*(_DWORD *)(a1 + 916) )
    {
      FlpAddWolForTcpSyn(a1, v2);
    }
    FlpDereferenceWolProviderInterface(a1);
  }
}
