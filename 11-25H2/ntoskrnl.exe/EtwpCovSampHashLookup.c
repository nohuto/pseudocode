/*
 * XREFs of EtwpCovSampHashLookup
 * Callers:
 *     EtwpCovSampContextAddSamples
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpCovSampHashLookup(__int64 a1, unsigned __int8 *a2, __int64 **a3, _QWORD *a4)
{
  __int64 *v4; // rbx
  __int64 *v6; // r10
  int v8; // r8d
  __int64 *v9; // rsi
  int v10; // ebp
  __int64 i; // rcx
  _QWORD *v12; // rdx
  __int64 result; // rax

  v4 = (__int64 *)(a1 + 1680);
  v6 = *(__int64 **)(a1 + 1680);
  do
  {
    v8 = 0;
    v9 = v6;
    v10 = a2[7]
        + 37
        * (a2[6] + 37 * (a2[5] + 37 * (a2[4] + 37 * (a2[3] + 37 * (a2[2] + 37 * (a2[1] + 37 * (*a2 + 11623883)))))));
    for ( i = v10 & (unsigned int)(*((_DWORD *)v6 + 5) - 1); ; i = (*((_DWORD *)v6 + 5) - 1) & (unsigned int)(v8 + i) )
    {
      v12 = (_QWORD *)(v6[3] + 8 * i);
      if ( *v12 == *(_QWORD *)a2 )
      {
        *a4 = v12;
        result = 1LL;
        *a3 = v6;
        return result;
      }
      if ( !*v12 )
      {
        break;
      }
      if ( !v8 )
      {
        v8 = -1640531535 * v10 + 1;
        if ( ((-79
             * (a2[7]
              + 37
              * (a2[6] + 37 * (a2[5] + 37 * (a2[4] + 37 * (a2[3] + 37 * (a2[2] + 37 * (a2[1] + 37 * (*a2 - 53))))))))) & 1) != 0 )
        {
          v8 = -1640531535 * v10;
        }
      }
    }
    *a4 = v12;
    v6 = (__int64 *)*v6;
  }
  while ( v6 != v4 );
  *a3 = v9;
  return 0LL;
}
