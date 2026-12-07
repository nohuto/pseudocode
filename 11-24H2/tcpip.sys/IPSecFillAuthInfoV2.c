/*
 * XREFs of IPSecFillAuthInfoV2
 * Callers:
 *     IPSecFillSecAssocAndKeyV2
 * Callees:
 *     IPSecIsOperationAesGcm
 *     IPSecMapAuthAlgoToOffloadIdsV2
 *     memmove
 */

__int64 __fastcall IPSecFillAuthInfoV2(int a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6)
{
  int v8; // eax
  _DWORD *v9; // r8
  int v10; // edi
  unsigned int v11; // r14d
  __int64 result; // rax

  *(_DWORD *)(a3 + 4) = a1;
  v8 = IPSecMapAuthAlgoToOffloadIdsV2(*(_BYTE *)(a2 + 1));
  v10 = 0;
  v9[3] = v8;
  v11 = *(unsigned __int16 *)(a2 + 8);
  v9[4] = v11;
  if ( v11 )
  {
    v9[5] = a5;
    memmove((void *)(a6 + a5), *(const void **)(a2 + 16), v11);
  }
  if ( (unsigned int)IPSecIsOperationAesGcm(a2, 0LL) )
  {
    v10 = *((_DWORD *)&unk_140229658 + 48 * *(unsigned __int8 *)(a2 + 1));
  }
  result = v11 + a5;
  *(_DWORD *)(a3 + 24) = v10;
  return result;
}
