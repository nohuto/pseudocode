/*
 * XREFs of IPSecFillConfInfoV2 @ 0x140271504
 * Callers:
 *     IPSecFillSecAssocAndKeyV2 @ 0x140264180 (IPSecFillSecAssocAndKeyV2.c)
 * Callees:
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     IPSecMapEncryptionAlgoToOffloadIdsV2 @ 0x1402715B0 (IPSecMapEncryptionAlgoToOffloadIdsV2.c)
 */

__int64 __fastcall IPSecFillConfInfoV2(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6)
{
  int v6; // eax
  _DWORD *v7; // r8
  __int64 v8; // r9
  unsigned int v9; // ebx

  *(_DWORD *)(a3 + 4) = 2;
  LOBYTE(a1) = *(_BYTE *)(a2 + 1);
  v6 = IPSecMapEncryptionAlgoToOffloadIdsV2(a1);
  v7[7] = v6;
  v9 = *(unsigned __int16 *)(v8 + 8);
  v7[8] = v9;
  if ( v9 )
  {
    v7[9] = a5;
    memmove((void *)(a6 + a5), *(const void **)(v8 + 16), v9);
  }
  return v9 + a5;
}
