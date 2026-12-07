/*
 * XREFs of MiGetSinglePageToZero
 * Callers:
 *     MiGetBackgroundHugePageToZero
 * Callees:
 *     MiAssignDefaultChannel
 *     MiGetBestPageToZero
 *     MiInitializePageColorBase
 */

__int64 __fastcall MiGetSinglePageToZero(__int64 a1, __int64 a2, volatile signed __int32 *a3, int a4)
{
  unsigned int v8; // r8d
  int v9; // ebp
  int i; // esi
  unsigned int v11; // ebx
  unsigned __int8 j; // di
  unsigned __int8 v13; // al
  __int64 result; // rax
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF

  v15 = 0LL;
  MiInitializePageColorBase(
    0LL,
    a4,
    -643764673 * ((a2 - *(_QWORD *)(*(_QWORD *)(a2 + 14984) + 16LL)) >> 7) + 1,
    (__int64)&v15);
  v8 = DWORD2(v15);
  v9 = 3;
  while ( v9 )
  {
    v8 = v8 & 0xFFF3FFFF | ((--v9 & 3) << 18);
    for ( i = 0; i <= 1; ++i )
    {
      DWORD2(v15) = ((unsigned __int16)v8 ^ (unsigned __int16)((_WORD)i << 15)) & 0x8000 ^ v8;
      v11 = DWORD2(v15) ^ (unsigned __int8)(BYTE8(v15) ^ (_InterlockedExchangeAdd(a3, 1u)
                                                        % (unsigned int)dword_140E2DE40[HIWORD(DWORD2(v15)) & 3]));
      for ( j = 0; j < (unsigned __int8)MmNumberOfChannels; ++j )
      {
        v13 = j;
        if ( j == 2 )
        {
          v13 = MiAssignDefaultChannel((v11 >> 9) & 0x3F);
        }
        v11 ^= ((unsigned __int16)v11 ^ (unsigned __int16)(v13 << 8)) & 0x100;
        result = MiGetBestPageToZero(a1, a2, v11);
        if ( result )
        {
          return result;
        }
      }
      v8 = DWORD2(v15);
      if ( a4 == 3 )
      {
        break;
      }
    }
  }
  return 0LL;
}
