/*
 * XREFs of ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z
 * Callers:
 *     ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z
 *     ?Load@CTTFProps@@UEAAJPEBG@Z
 * Callees:
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z
 */

__int64 __fastcall CTTFProps::_TTFGetOffsetToTable(CTTFProps *this, __int64 a2, unsigned int *a3)
{
  __int64 v5; // rax
  __int64 v6; // r14
  unsigned __int16 v7; // si
  unsigned __int16 i; // r10
  __int64 v9; // rdi
  __int16 v10; // r10
  int v11; // r11d

  v5 = CTTFProps::_TTFGetSfntFragment(this, 0, 0x1Cu);
  v6 = v5;
  if ( v5 )
  {
    v7 = HIBYTE(*(_WORD *)(v5 + 4)) | ((unsigned __int8)*(_WORD *)(v5 + 4) << 8);
    if ( CTTFProps::_TTFGetSfntFragment(this, 0, 16 * (unsigned int)v7 + 12) )
    {
      for ( i = 0; i < v7; i = v10 + 1 )
      {
        v9 = v6 + 16LL * i;
        if ( (unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)(v9 + 12), 16)
          && *(_DWORD *)(v9 + 12) == v11 )
        {
          if ( a3 )
          {
            *a3 = HIBYTE(*(_DWORD *)(v9 + 24)) | (((unsigned __int8)BYTE2(*(_DWORD *)(v9 + 24)) | ((((unsigned __int8)*(_DWORD *)(v9 + 24) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(v9 + 24))) << 8)) << 8);
          }
          return HIBYTE(*(_DWORD *)(v9 + 20)) | (((unsigned __int8)BYTE2(*(_DWORD *)(v9 + 20)) | ((((unsigned __int8)*(_DWORD *)(v9 + 20) << 8) | (unsigned int)(unsigned __int8)BYTE1(*(_DWORD *)(v9 + 20))) << 8)) << 8);
        }
      }
    }
  }
  if ( a3 )
  {
    *a3 = 0;
  }
  return 0LL;
}
