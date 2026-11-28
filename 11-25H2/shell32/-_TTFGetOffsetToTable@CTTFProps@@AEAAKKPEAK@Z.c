/*
 * XREFs of ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x18013B458
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x18013B300 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 *     ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x1803FE800 (-_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z.c)
 * Callees:
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x18013B2C0 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x18013B8D8 (-_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z.c)
 */

__int64 __fastcall CTTFProps::_TTFGetOffsetToTable(CTTFProps *this, __int64 a2, unsigned int *a3)
{
  _WORD *v5; // rax
  _WORD *v6; // r14
  unsigned __int16 v7; // si
  unsigned __int16 i; // r10
  _WORD *v9; // rdi
  __int16 v10; // r10
  int v11; // r11d

  v5 = CTTFProps::_TTFGetSfntFragment(this, 0, 0x1Cu);
  v6 = v5;
  if ( v5 )
  {
    v7 = HIBYTE(v5[2]) | ((unsigned __int8)v5[2] << 8);
    if ( CTTFProps::_TTFGetSfntFragment(this, 0, 16 * (unsigned int)v7 + 12) )
    {
      for ( i = 0; i < v7; i = v10 + 1 )
      {
        v9 = &v6[8 * i];
        if ( (unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v9 + 12, 16)
          && *((_DWORD *)v9 + 3) == v11 )
        {
          if ( a3 )
            *a3 = HIBYTE(*((_DWORD *)v9 + 6)) | (((unsigned __int8)BYTE2(*((_DWORD *)v9 + 6)) | ((((unsigned __int8)*((_DWORD *)v9 + 6) << 8) | (unsigned __int8)BYTE1(*((_DWORD *)v9 + 6))) << 8)) << 8);
          return HIBYTE(*((_DWORD *)v9 + 5)) | (((unsigned __int8)BYTE2(*((_DWORD *)v9 + 5)) | ((((unsigned __int8)*((_DWORD *)v9 + 5) << 8) | (unsigned int)(unsigned __int8)BYTE1(*((_DWORD *)v9 + 5))) << 8)) << 8);
        }
      }
    }
  }
  if ( a3 )
    *a3 = 0;
  return 0LL;
}
