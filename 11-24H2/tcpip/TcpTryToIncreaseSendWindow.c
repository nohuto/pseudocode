/*
 * XREFs of TcpTryToIncreaseSendWindow @ 0x1400A1710
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpTryToIncreaseSendWindow(__int64 a1, unsigned int a2, int a3, char a4)
{
  int v7; // ecx
  bool v8; // r8
  unsigned int v9; // edx
  unsigned int v10; // ecx
  bool v11; // zf
  bool result; // al
  unsigned int v13; // edx
  unsigned int *v14; // rcx

  if ( a4 || (v7 = *(_DWORD *)(a1 + 152), a3 - v7 > 0) )
  {
    v8 = 1;
  }
  else
  {
    if ( a3 != v7 )
      return 0;
    v13 = *(_DWORD *)(a1 + 160);
    if ( a2 == v13 )
    {
      v8 = a2 == 0;
    }
    else
    {
      *(_DWORD *)(a1 + 152) = v7 - 1;
      v8 = a2 > v13;
    }
    if ( !v8 )
      return v8;
  }
  v9 = *(_DWORD *)(a1 + 164);
  v10 = a2;
  *(_DWORD *)(a1 + 160) = a2;
  *(_DWORD *)(a1 + 152) = a3;
  if ( a2 <= v9 )
    v10 = v9;
  v11 = (*(_BYTE *)(a1 + 776) & 0x10) == 0;
  *(_DWORD *)(a1 + 164) = v10;
  if ( v11 )
    return v8;
  v14 = *(unsigned int **)(*(_QWORD *)(a1 + 928) + 32LL);
  result = v8;
  if ( *v14 > a2 )
    *v14 = a2;
  return result;
}
