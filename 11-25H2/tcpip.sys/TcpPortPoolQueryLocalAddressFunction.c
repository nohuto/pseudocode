/*
 * XREFs of TcpPortPoolQueryLocalAddressFunction
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPortPoolQueryLocalAddressFunction(__int64 a1, char a2, _WORD *a3)
{
  __int64 v3; // rax

  if ( a2 == 3 )
  {
    *a3 = *(_WORD *)(a1 - 6);
    if ( (*(_DWORD *)(a1 - 704) & 0x10) != 0 )
    {
      return 0LL;
    }
    return *(_QWORD *)(**(_QWORD **)(a1 - 792) + 16LL);
  }
  else
  {
    *a3 = *(_WORD *)(a1 - 8);
    v3 = *(_QWORD *)(a1 - 24);
    if ( !v3 )
    {
      return 0LL;
    }
    return *(_QWORD *)(v3 + 16);
  }
}
