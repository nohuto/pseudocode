/*
 * XREFs of EQoSNormalizeCharacteristics @ 0x14016D8D0
 * Callers:
 *     UQoSpParseDescriptor @ 0x140171208 (UQoSpParseDescriptor.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x14025967C (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSNormalizeCharacteristics(__int64 a1, __int64 a2)
{
  int v2; // r10d
  unsigned int v3; // r8d
  __int64 result; // rax
  unsigned int v5; // r8d
  unsigned int v6; // r8d

  v2 = *(_DWORD *)(a1 + 12);
  v3 = *(_DWORD *)a1 & 0xFFFFFFFD;
  *(_DWORD *)a1 = v3;
  switch ( v2 )
  {
    case 1:
      goto LABEL_8;
    case 2:
      *(_DWORD *)(a1 + 36) = 6;
      *(_WORD *)(a1 + 40) = -17396;
      goto LABEL_9;
    case 4:
      *(_DWORD *)(a1 + 36) = 6;
      *(_WORD *)(a1 + 40) = -17151;
      goto LABEL_9;
    case 5:
      *(_DWORD *)(a1 + 36) = 6;
      *(_WORD *)(a1 + 40) = 264;
      goto LABEL_9;
    case 6:
      *(_DWORD *)(a1 + 36) = 6;
      *(_WORD *)(a1 + 40) = -14311;
      goto LABEL_9;
    case 7:
      *(_WORD *)(a1 + 40) = 3853;
LABEL_8:
      *(_DWORD *)(a1 + 36) = 256;
LABEL_9:
      v3 |= 2u;
      *(_DWORD *)a1 = v3;
      break;
  }
  result = *(unsigned __int16 *)(a1 + 16);
  if ( (_WORD)result || v2 == 3 )
    v5 = v3 & 0xFFFFFFFE;
  else
    v5 = v3 | 1;
  v6 = v5 & 0xFFFFFFFB;
  *(_DWORD *)a1 = v6;
  if ( (_WORD)result
    || *(_WORD *)(a1 + 40)
    || v2 == 3
    || *(_DWORD *)(a1 + 36) == 256
    && !*(_WORD *)(a1 + 42)
    && !*(_WORD *)(a1 + 44)
    && !*(_WORD *)(a1 + 46)
    && !*(_WORD *)(a1 + 48)
    && (result = *(unsigned int *)(a1 + 56), (result & 1) != 0)
    && (result = *(unsigned int *)(a1 + 84), (result & 1) != 0) )
  {
    if ( *(_BYTE *)(a2 + 2) != 0xFF
      && *(_BYTE *)(a2 + 1) == 0xFF
      && *(_DWORD *)(a2 + 8) == -1
      && *(_QWORD *)(a2 + 16) == -1LL
      && *(_QWORD *)(a2 + 24) == -1LL
      && *(_QWORD *)(a2 + 32) == -1LL )
    {
      *(_DWORD *)a1 = v6 | 4;
    }
  }
  *(_DWORD *)(a1 + 8) = (unsigned __int8)*(_DWORD *)(a1 + 8);
  if ( *(_DWORD *)(a1 + 20)
    || *(_WORD *)(a1 + 24)
    || *(_WORD *)(a1 + 26)
    || *(_BYTE *)(a1 + 28)
    || *(_BYTE *)(a1 + 29)
    || *(_BYTE *)(a1 + 30)
    || *(_BYTE *)(a1 + 31)
    || *(_BYTE *)(a1 + 32)
    || *(_BYTE *)(a1 + 33)
    || *(_BYTE *)(a1 + 34)
    || *(_BYTE *)(a1 + 35) )
  {
    *(_DWORD *)a1 |= 8u;
  }
  return result;
}
