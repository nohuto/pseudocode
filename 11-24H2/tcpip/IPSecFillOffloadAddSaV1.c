/*
 * XREFs of IPSecFillOffloadAddSaV1 @ 0x1402645D4
 * Callers:
 *     IPSecPlumbSa @ 0x14026E18C (IPSecPlumbSa.c)
 * Callees:
 *     IPSecFillSecAssocAndKeyV1 @ 0x140271000 (IPSecFillSecAssocAndKeyV1.c)
 *     IPSecIsSaUDPESP @ 0x1402755AC (IPSecIsSaUDPESP.c)
 */

__int64 __fastcall IPSecFillOffloadAddSaV1(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 result; // rax
  unsigned __int32 v4; // edx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int16 v8; // r10
  char v9; // si
  unsigned int v10; // eax
  __int64 v11; // r9

  v1 = 0LL;
  v2 = 0LL;
  result = IPSecIsSaUDPESP(a1);
  if ( (_DWORD)result )
  {
    if ( v4 < 0xC8 )
      return result;
    v9 = 1;
    *(_DWORD *)v6 = _byteswap_ulong(*(_DWORD *)(v5 + 1068));
    v2 = v6;
    v10 = *(_DWORD *)(v7 + v5);
    v11 = 196LL;
    *(_DWORD *)(v6 + 8) = _byteswap_ulong(v10);
    *(_DWORD *)(v6 + 176) = 1;
    *(_WORD *)(v6 + 180) = -27631;
    *(_QWORD *)(v6 + 184) = 0LL;
  }
  else
  {
    if ( v4 < 0xB8 )
      return result;
    v1 = v6;
    v4 = _byteswap_ulong(*(_DWORD *)(v5 + 1068));
    if ( (*(_DWORD *)(v5 + 504) & 0x100) != 0 )
    {
      *(_DWORD *)(v6 + 24) = v4;
      *(_DWORD *)(v6 + 28) = _byteswap_ulong(*(_DWORD *)(v7 + v5));
    }
    else
    {
      *(_DWORD *)v6 = v4;
      *(_DWORD *)(v6 + 8) = _byteswap_ulong(*(_DWORD *)(v7 + v5));
    }
    v9 = 0;
    v11 = 180LL;
  }
  *(_QWORD *)(v6 + 16) = 0LL;
  *(_DWORD *)(v6 + 4) = -1;
  *(_DWORD *)(v6 + 12) = -1;
  LOWORD(v4) = *(_WORD *)(v6 + 32) | (2 - ((*(_DWORD *)(v5 + 504) & 2) != 0));
  *(_WORD *)(v6 + 32) = v4;
  *(_WORD *)(v6 + 34) = v8;
  result = IPSecFillSecAssocAndKeyV1(v5, v4, v8, (int)v6 + 36, v6 + v11);
  if ( v9 )
    *(_DWORD *)(v2 + 192) = result;
  else
    *(_DWORD *)(v1 + 176) = result;
  return result;
}
