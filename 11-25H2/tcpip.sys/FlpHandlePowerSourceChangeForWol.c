/*
 * XREFs of FlpHandlePowerSourceChangeForWol
 * Callers:
 *     FlSetInterface
 * Callees:
 *     FlpAddWolForTcpSyn
 *     FlpDereferenceWolProviderInterface
 *     FlpNdisRequest
 *     RoReferenceEx
 */

void __fastcall FlpHandlePowerSourceChangeForWol(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  int v4; // r8d
  int v5; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 1180) == 9 && RoReferenceEx((volatile signed __int32 *)(a1 + 860), a2, (unsigned int)a2) )
  {
    if ( v4 )
    {
      if ( *(_DWORD *)(a1 + 916) )
      {
        v5 = *(_DWORD *)(a1 + 916);
        FlpNdisRequest(a1, 0, 1u, -50265845, (__int64)&v5, 4, 0LL);
        *(_DWORD *)(a1 + 916) = 0;
      }
    }
    else if ( !*(_DWORD *)(a1 + 916) )
    {
      FlpAddWolForTcpSyn(a1, v3);
    }
    FlpDereferenceWolProviderInterface(a1);
  }
}
