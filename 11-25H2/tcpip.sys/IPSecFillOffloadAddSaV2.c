/*
 * XREFs of IPSecFillOffloadAddSaV2
 * Callers:
 *     IPSecPlumbSa
 * Callees:
 *     IPSecFillSecAssocAndKeyV2
 *     IPSecIsSaUDPESP
 */

__int64 __fastcall IPSecFillOffloadAddSaV2(_DWORD *a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v4; // r9
  __int128 v5; // xmm1
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int16 v9; // r10

  *(_DWORD *)a3 = 11141504;
  v3 = a1[30] == 4;
  *(_DWORD *)(a3 + 4) = a1[46];
  v4 = 268LL;
  if ( !v3 )
  {
    v4 = 271LL;
  }
  if ( (a1[126] & 2) != 0 )
  {
    *(_DWORD *)(a3 + 8) |= 1u;
  }
  if ( a1[30] == 4 )
  {
    *(_DWORD *)(a3 + 12) = _byteswap_ulong(a1[267]);
    *(_DWORD *)(a3 + 16) = _byteswap_ulong(a1[v4]);
  }
  else
  {
    *(_OWORD *)(a3 + 12) = *(_OWORD *)(a1 + 267);
    v5 = *(_OWORD *)&a1[v4];
    *(_DWORD *)(a3 + 8) |= 0x10u;
    *(_OWORD *)(a3 + 28) = v5;
  }
  if ( (unsigned int)IPSecIsSaUDPESP((__int64)a1) )
  {
    *(_DWORD *)(v8 + 56) = 1;
  }
  *(_QWORD *)(v8 + 48) = 0LL;
  *(_DWORD *)(v8 + 156) = v6 - 176;
  *(_DWORD *)(v8 + 160) = 176;
  return IPSecFillSecAssocAndKeyV2(v7, v6, v9, v8 + 60, v8 + 176);
}
