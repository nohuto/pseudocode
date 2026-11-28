/*
 * XREFs of NetioHistogramLog @ 0x1400CE7A0
 * Callers:
 *     TcpTraceConnectionEstablishment @ 0x140063B24 (TcpTraceConnectionEstablishment.c)
 *     TcpHistogramIncrement @ 0x14014ED2C (TcpHistogramIncrement.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioHistogramLog(__int64 a1, unsigned int a2)
{
  _DWORD *v2; // rdi
  __int64 v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r9d
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  int i; // r10d
  int v11; // r9d

  v2 = *(_DWORD **)(a1 + 16);
  v3 = a2;
  if ( v2 )
  {
    if ( *(_DWORD *)a1 )
    {
      if ( *(_DWORD *)a1 == 1 )
      {
        v4 = *(_DWORD *)(a1 + 12);
        v5 = *(_DWORD *)(a1 + 8);
        if ( v4 >= v5 )
        {
          if ( a2 < v5 )
          {
            ++*v2;
            return;
          }
          v6 = *(unsigned __int16 *)(a1 + 4);
          if ( a2 >= v4 )
          {
            ++v2[v6 - 1];
            return;
          }
          v7 = v4 - v5;
          v8 = a2 - v5;
          v9 = 0;
          for ( i = 60; i >= 0; i -= 5 )
          {
            v11 = 2 * v9;
            v9 = v11 + 1;
            if ( v9 * v9 * v9 * v9 * (unsigned __int64)(unsigned int)(v11 + 1) > ((v6 - 2)
                                                                                * (v6 - 2)
                                                                                * (v6 - 2)
                                                                                * (v6 - 2)
                                                                                * (v6 - 2)
                                                                                * (unsigned __int64)v8
                                                                                / v7) >> i )
              v9 = v11;
          }
          if ( v9 <= v8 )
            v8 = v9;
          v3 = v8 + 1;
          goto LABEL_14;
        }
      }
    }
    else if ( a2 < *(unsigned __int16 *)(a1 + 4) )
    {
LABEL_14:
      ++v2[v3];
    }
  }
}
