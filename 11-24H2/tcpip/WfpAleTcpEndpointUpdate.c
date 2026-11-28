/*
 * XREFs of WfpAleTcpEndpointUpdate @ 0x14010F52C
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1400A89C0 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall WfpAleTcpEndpointUpdate(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int16 v5; // cx

  if ( *(_DWORD *)(a1 + 40) == 6 )
  {
    result = *(unsigned int *)(a1 + 48);
    if ( (result & 0x10) == 0 )
    {
      *(_QWORD *)(a1 + 352) = a2;
      if ( a2 )
      {
        if ( *(_QWORD *)(a2 + 32) )
        {
          if ( (*(_DWORD *)(a1 + 48) & 0x100000) == 0 && (*(_BYTE *)(a1 + 328) & 1) != 0 )
            IppDereferenceLocalAddress(*(_QWORD *)(a1 + 472));
          if ( (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
            *(_QWORD *)(a1 + 472) = **(_QWORD **)(a2 + 32);
          *(_WORD *)(a1 + 62) = *(_WORD *)(a2 + 116);
          *(_QWORD *)(a1 + 32) = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL);
          *(_WORD *)(a1 + 64) = *(_WORD *)(a2 + 118);
          result = *(_QWORD *)(a2 + 24);
          v5 = *(_WORD *)(result + 24);
          if ( *(_WORD *)(a1 + 60) != v5 )
            *(_WORD *)(a1 + 60) = v5;
        }
      }
    }
  }
  return result;
}
