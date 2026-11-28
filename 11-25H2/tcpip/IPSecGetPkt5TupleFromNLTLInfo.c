/*
 * XREFs of IPSecGetPkt5TupleFromNLTLInfo @ 0x1400F5F84
 * Callers:
 *     IPSecIsOnlyActiveIPsec @ 0x1400F5A78 (IPSecIsOnlyActiveIPsec.c)
 *     IPSecDetermineSecureFilterMatch @ 0x14027CD3C (IPSecDetermineSecureFilterMatch.c)
 * Callees:
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IPSecGetPkt5TupleFromNLTLInfo(int a1, unsigned int **a2, _WORD *a3, int *a4)
{
  unsigned int *v8; // rcx
  int v9; // eax
  unsigned int *v10; // rax
  __int64 result; // rax
  __int128 v12; // xmm1

  memset(a4, 0, 0x40uLL);
  v8 = (unsigned int *)**((_QWORD **)*a2 + 2);
  if ( a1 )
  {
    v12 = *(_OWORD *)a2[2];
    v9 = 6;
    *(_OWORD *)(a4 + 1) = *(_OWORD *)v8;
    *(_OWORD *)(a4 + 5) = v12;
  }
  else
  {
    a4[1] = _byteswap_ulong(*v8);
    v9 = 4;
    a4[2] = _byteswap_ulong(*a2[2]);
  }
  *a4 = v9;
  *((_WORD *)a4 + 26) = *a3;
  *((_WORD *)a4 + 27) = a3[1];
  v10 = *a2;
  *((_BYTE *)a4 + 56) = 6;
  result = *(_QWORD *)(*((_QWORD *)v10 + 1) + 16LL);
  *((_QWORD *)a4 + 5) = result;
  return result;
}
