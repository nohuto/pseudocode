/*
 * XREFs of InetWakeFindPortRange @ 0x1401B50AC
 * Callers:
 *     TcpCreateCompartment @ 0x14014D910 (TcpCreateCompartment.c)
 *     UdpCreateCompartment @ 0x1401573F0 (UdpCreateCompartment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetWakeFindPortRange(__int64 a1, __int64 a2, _WORD *a3)
{
  unsigned int v3; // eax
  int v5; // r10d
  unsigned int v7; // r9d
  unsigned int v8; // r10d
  __int16 v9; // ax
  unsigned int i; // r8d
  __int64 *v11; // rax
  char v12; // cl
  __int64 result; // rax

  v3 = *(_DWORD *)(a2 + 144);
  a3[1] = 256;
  v5 = (unsigned __int16)__ROR2__(v3, 8);
  v7 = v5 + HIWORD(v3) - 1;
  v8 = (v5 & 0xFFFFFF00) + 256;
  v9 = v8;
  for ( i = v8 + 255; i <= v7; i += 256 )
  {
    v11 = *(__int64 **)(a2 + 136);
    v12 = 0;
    if ( !v11 )
      goto LABEL_11;
    do
    {
      if ( *((_WORD *)v11 + 4) <= (unsigned __int16)(v8 + 255) && (unsigned __int16)v8 <= *((_WORD *)v11 + 5) )
        v12 = 1;
      v11 = (__int64 *)*v11;
    }
    while ( v11 );
    if ( !v12 )
      goto LABEL_11;
    v9 = v8;
    LOWORD(v8) = v8 + 256;
  }
  LOWORD(v8) = v9;
LABEL_11:
  *a3 = __ROR2__(v8, 8);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)a3;
  result = (unsigned __int16)(v8 + 256);
  *(_DWORD *)(a2 + 204) = result;
  return result;
}
