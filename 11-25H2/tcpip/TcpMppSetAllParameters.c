/*
 * XREFs of TcpMppSetAllParameters @ 0x140153868
 * Callers:
 *     TcpSetAllSecurityParameters @ 0x14014BE40 (TcpSetAllSecurityParameters.c)
 *     TcpSecuritySetAllParameters @ 0x14015413C (TcpSecuritySetAllParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpMppSetAllParameters(__int64 a1, char a2)
{
  __int64 result; // rax
  int v3; // r8d
  int v4; // r10d
  bool v5; // r9
  int v6; // ecx

  result = *(unsigned int *)(a1 + 4);
  v3 = 0;
  if ( (_DWORD)result != -1 )
  {
    v4 = 2;
    v5 = (_DWORD)result == 2 || (_DWORD)result == 1;
    _InterlockedExchange(&dword_140232A10, v5);
    if ( v5 || a2 )
      v4 = 0;
    result = v4 | dword_140232A78 & 0xFFFFFFFD;
    dword_140232A78 = v4 | dword_140232A78 & 0xFFFFFFFD;
  }
  v6 = *(_DWORD *)(a1 + 8);
  if ( v6 != -1 )
  {
    _InterlockedExchange(&dword_140232A14, v6 == 1);
    if ( v6 != 1 && !a2 )
      v3 = 8;
    result = v3 | dword_140232A78 & 0xFFFFFFF7;
    dword_140232A78 = v3 | dword_140232A78 & 0xFFFFFFF7;
  }
  return result;
}
