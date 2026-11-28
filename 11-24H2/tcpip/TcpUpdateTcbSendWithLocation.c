/*
 * XREFs of TcpUpdateTcbSendWithLocation @ 0x1400E9C50
 * Callers:
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpUpdateTcbSendWithLocation(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 140) = *(_DWORD *)a2;
  result = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 472) = result;
  if ( *(_QWORD *)(a2 + 8) )
  {
    *(_QWORD *)(a1 + 480) = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a2 + 24);
    result = *(unsigned int *)(a2 + 32);
    *(_DWORD *)(a1 + 496) = result;
  }
  return result;
}
