/*
 * XREFs of ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x1803F63E0
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x180143D90 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 *     ?_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z @ 0x1803F6258 (-_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z.c)
 * Callees:
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x180143D50 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x180143EE8 (-_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z.c)
 */

__int64 __fastcall CTTFProps::_TTFSetTTCIndex(CTTFProps *this)
{
  unsigned int v2; // edi
  __int64 v3; // r10
  unsigned __int8 *v4; // r11
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7; // rdx
  __int64 v8; // r10

  v2 = -2147467259;
  if ( (unsigned int)CTTFProps::_IsValidAddress(this, *((unsigned __int8 **)this + 3), 16) )
  {
    if ( (((v4[7] | ((v4[6] | ((v4[5] | (v4[4] << 8)) << 8)) << 8)) - 0x10000) & 0xFFFEFFFF) == 0
      && (unsigned int)v3 <= (v4[11] | ((v4[10] | ((v4[9] | (v4[8] << 8)) << 8)) << 8)) - 1 )
    {
      *((_DWORD *)this + 10) = v3;
      if ( (unsigned int)v3 < 0x3FFFFFFF )
      {
        if ( (unsigned int)CTTFProps::_IsValidAddress(this, &v4[4 * v3 + 12], 4) )
        {
          v7 = HIBYTE(*(_DWORD *)(v5 + 12)) | (((unsigned __int8)BYTE2(*(_DWORD *)(v5 + 12)) | ((((unsigned __int8)*(_DWORD *)(v5 + 12) << 8) | (unsigned int)(unsigned __int8)BYTE1(*(_DWORD *)(v5 + 12))) << 8)) << 8);
          *((_DWORD *)this + 12) = HIBYTE(*(_DWORD *)(v5 + 12)) | (((unsigned __int8)BYTE2(*(_DWORD *)(v5 + 12)) | ((((unsigned __int8)*(_DWORD *)(v5 + 12) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(v5 + 12))) << 8)) << 8);
          if ( (unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)(v7 + v6 + 4), 2) )
          {
            *((_DWORD *)this + 11) = 16 * (HIBYTE(*(unsigned __int16 *)(v8 + 4)) | (*(unsigned __int8 *)(v8 + 4) << 8))
                                   + 12;
            *((_DWORD *)this + 13) = CTTFProps::_TTFGetOffsetToTable(this, 1330851634LL, 0LL);
            *((_DWORD *)this + 15) = CTTFProps::_TTFGetOffsetToTable(this, 1851878757LL, 0LL);
            return 0;
          }
        }
      }
    }
  }
  return v2;
}
