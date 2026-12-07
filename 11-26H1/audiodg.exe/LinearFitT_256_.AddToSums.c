/*
 * XREFs of ?AddToSums@?$LinearFitT@$0BAA@@@QEAA_NAEBUPoint@1@@Z
 * Callers:
 *     ?UpdateProcessingStart@CAudioPump@@AEAA_JXZ
 * Callees:
 *     <none>
 */

char __fastcall LinearFitT<256>::AddToSums(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r8
  __int128 v4; // rax
  bool v5; // zf
  unsigned __int64 v6; // r11
  __int64 v7; // r10
  __int128 v8; // rax
  unsigned __int64 v10; // r9
  char result; // al

  v3 = *a2 - *(_QWORD *)(a1 + 40);
  v4 = v3 * (__int128)v3;
  if ( (__int64)v4 < 0 )
  {
    v5 = *((_QWORD *)&v4 + 1) == -1LL;
  }
  else
  {
    v5 = *((_QWORD *)&v4 + 1) == 0LL;
  }
  if ( !v5 )
  {
    return 0;
  }
  *((_QWORD *)&v4 + 1) = *(_QWORD *)(a1 + 80);
  v6 = *((_QWORD *)&v4 + 1) + v4;
  *((_QWORD *)&v4 + 1) >>= 63;
  if ( DWORD2(v4) == (unsigned int)((unsigned __int64)(v3 * v3) >> 32) >> 31 && DWORD2(v4) != v6 > 0x7FFFFFFFFFFFFFFFLL )
  {
    return 0;
  }
  v7 = a2[1] - *(_QWORD *)(a1 + 48);
  v8 = v3 * (__int128)v7;
  if ( !((__int64)v8 < 0 ? *((_QWORD *)&v8 + 1) == -1LL : *((_QWORD *)&v8 + 1) == 0LL) )
  {
    return 0;
  }
  *((_QWORD *)&v8 + 1) = *(_QWORD *)(a1 + 72);
  v10 = *((_QWORD *)&v8 + 1) + v8;
  *((_QWORD *)&v8 + 1) >>= 63;
  if ( DWORD2(v8) == (unsigned int)((unsigned __int64)(v3 * v7) >> 32) >> 31 && DWORD2(v8) != v10 > 0x7FFFFFFFFFFFFFFFLL )
  {
    return 0;
  }
  *(_QWORD *)(a1 + 56) += v3;
  result = 1;
  *(_QWORD *)(a1 + 64) += v7;
  ++*(_DWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 72) = v10;
  *(_QWORD *)(a1 + 80) = v6;
  return result;
}
