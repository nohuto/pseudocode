/*
 * XREFs of ?CompareWaveFormat@@YAHPEBUtWAVEFORMATEX@@0@Z
 * Callers:
 *     ?ConnectToRightSubmix@CSubmixImpl@@UEAAJPEAUISubmix@@W4SUBMIX_CONNECT_OPTIONS@@@Z
 *     ?ResolveFormatConflictsLeftRight@CPipeInstance@@AEAAJXZ
 *     ?ResolveFormatConflictsRightLeft@CPipeInstance@@AEAAJXZ
 * Callees:
 *     memcmp_0
 */

__int64 __fastcall CompareWaveFormat(const struct tWAVEFORMATEX *a1, const struct tWAVEFORMATEX *a2)
{
  unsigned int v2; // edi
  __m128i v3; // xmm2
  __int64 v4; // xmm1_8
  int v5; // r15d
  DWORD nSamplesPerSec; // r13d
  WORD epi16; // r14
  WORD nChannels; // si
  int wFormatTag; // ecx
  __m128i v10; // xmm2
  __int64 v11; // xmm1_8
  int v12; // r11d
  DWORD v13; // r10d
  WORD wBitsPerSample; // r9
  WORD v15; // r8
  __int16 v16; // dx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  _BYTE v22[40]; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v23[3]; // [rsp+48h] [rbp-30h] BYREF
  __int16 v24; // [rsp+C0h] [rbp+48h]

  if ( !a1 && !a2 )
  {
    return 1;
  }
  v2 = 0;
  if ( a1 && a2 )
  {
    memset(v23, 0, 40);
    memset(v22, 0, sizeof(v22));
    if ( a1->wFormatTag == 0xFFFE )
    {
      if ( a1->cbSize != 22 )
      {
        v18 = *(_QWORD *)((char *)&a1[1].nSamplesPerSec + 2)
            - *(_QWORD *)&GUID_00000003_0000_0010_8000_00aa00389b71.Data1;
        if ( !v18 )
        {
          v18 = *(_QWORD *)&a1[1].wBitsPerSample - *(_QWORD *)GUID_00000003_0000_0010_8000_00aa00389b71.Data4;
        }
        if ( v18 )
        {
          v19 = *(_QWORD *)((char *)&a1[1].nSamplesPerSec + 2)
              - *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1;
          if ( !v19 )
          {
            v19 = *(_QWORD *)&a1[1].wBitsPerSample - *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4;
          }
          if ( v19 )
          {
            return v2;
          }
        }
      }
      v3 = *(__m128i *)&a1->wFormatTag;
      v4 = *(_QWORD *)&a1[1].wBitsPerSample;
      v23[1] = *(_OWORD *)&a1->cbSize;
      v5 = DWORD1(v23[1]);
      *(_QWORD *)&v23[2] = v4;
      nSamplesPerSec = _mm_cvtsi128_si32(_mm_srli_si128(v3, 4));
      v23[0] = v3;
      epi16 = _mm_extract_epi16(v3, 7);
      nChannels = _mm_extract_epi16(v3, 1);
      v24 = _mm_cvtsi128_si32(v3);
    }
    else
    {
      if ( a1->cbSize && ((a1->wFormatTag - 1) & 0xFFFD) != 0 )
      {
        return v2;
      }
      nChannels = a1->nChannels;
      if ( (unsigned __int16)(nChannels - 1) > 1u )
      {
        return v2;
      }
      epi16 = a1->wBitsPerSample;
      if ( ((epi16 - 8) & 0xFFE7) != 0 )
      {
        return v2;
      }
      nSamplesPerSec = a1->nSamplesPerSec;
      DWORD2(v23[0]) = a1->nAvgBytesPerSec;
      WORD6(v23[0]) = a1->nBlockAlign;
      v24 = -2;
      LOWORD(v23[0]) = -2;
      DWORD1(v23[2]) = *(_DWORD *)&GUID_00000000_0000_0010_8000_00aa00389b71.Data4[4];
      DWORD2(v23[1]) = a1->wFormatTag;
      WORD1(v23[0]) = nChannels;
      DWORD1(v23[0]) = nSamplesPerSec;
      HIWORD(v23[0]) = epi16;
      WORD1(v23[1]) = epi16;
      v5 = 4 - (nChannels != 1);
      *(_QWORD *)((char *)&v23[1] + 12) = *(_QWORD *)&GUID_00000000_0000_0010_8000_00aa00389b71.Data2;
    }
    LOWORD(v23[1]) = 22;
    wFormatTag = a2->wFormatTag;
    if ( (_WORD)wFormatTag != 0xFFFE )
    {
      if ( a2->cbSize && (((_WORD)wFormatTag - 1) & 0xFFFD) != 0 )
      {
        return v2;
      }
      v15 = a2->nChannels;
      if ( (unsigned __int16)(v15 - 1) > 1u )
      {
        return v2;
      }
      wBitsPerSample = a2->wBitsPerSample;
      if ( ((wBitsPerSample - 8) & 0xFFE7) != 0 )
      {
        return v2;
      }
      v13 = a2->nSamplesPerSec;
      *(_DWORD *)&v22[8] = a2->nAvgBytesPerSec;
      *(_WORD *)&v22[12] = a2->nBlockAlign;
      v16 = -2;
      *(_WORD *)v22 = -2;
      *(_DWORD *)&v22[36] = *(_DWORD *)&GUID_00000000_0000_0010_8000_00aa00389b71.Data4[4];
      *(_WORD *)&v22[16] = 22;
      *(_WORD *)&v22[2] = v15;
      *(_DWORD *)&v22[4] = v13;
      *(_WORD *)&v22[14] = wBitsPerSample;
      v12 = 4 - (v15 != 1);
      *(_WORD *)&v22[18] = wBitsPerSample;
      *(_QWORD *)&v22[28] = *(_QWORD *)&GUID_00000000_0000_0010_8000_00aa00389b71.Data2;
      *(_DWORD *)&v22[24] = wFormatTag;
      goto LABEL_10;
    }
    if ( a2->cbSize == 22 )
    {
      goto LABEL_9;
    }
    v20 = *(_QWORD *)((char *)&a2[1].nSamplesPerSec + 2) - *(_QWORD *)&GUID_00000003_0000_0010_8000_00aa00389b71.Data1;
    if ( !v20 )
    {
      v20 = *(_QWORD *)&a2[1].wBitsPerSample - *(_QWORD *)GUID_00000003_0000_0010_8000_00aa00389b71.Data4;
    }
    if ( !v20 )
    {
      goto LABEL_9;
    }
    v21 = *(_QWORD *)((char *)&a2[1].nSamplesPerSec + 2) - *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1;
    if ( !v21 )
    {
      v21 = *(_QWORD *)&a2[1].wBitsPerSample - *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4;
    }
    if ( !v21 )
    {
LABEL_9:
      v10 = *(__m128i *)&a2->wFormatTag;
      v11 = *(_QWORD *)&a2[1].wBitsPerSample;
      *(_OWORD *)&v22[16] = *(_OWORD *)&a2->cbSize;
      *(_WORD *)&v22[16] = 22;
      v12 = *(_DWORD *)&v22[20];
      v13 = _mm_cvtsi128_si32(_mm_srli_si128(v10, 4));
      *(__m128i *)v22 = v10;
      *(_QWORD *)&v22[32] = v11;
      wBitsPerSample = _mm_extract_epi16(v10, 7);
      v15 = _mm_extract_epi16(v10, 1);
      v16 = _mm_cvtsi128_si32(v10);
LABEL_10:
      if ( !nChannels )
      {
        v15 = 0;
        *(_WORD *)&v22[2] = 0;
        *(_DWORD *)&v22[8] = 0;
        *(_WORD *)&v22[12] = 0;
      }
      if ( !nSamplesPerSec )
      {
        v13 = 0;
        *(_QWORD *)&v22[4] = 0LL;
      }
      if ( !epi16 )
      {
        wBitsPerSample = 0;
        *(_DWORD *)&v22[12] = 0;
      }
      *(_DWORD *)&v22[20] = v5 != 0 ? v12 : 0;
      if ( !v24 )
      {
        v16 = 0;
        *(_WORD *)v22 = 0;
      }
      if ( !v15 )
      {
        WORD1(v23[0]) = 0;
        DWORD2(v23[0]) = 0;
        WORD6(v23[0]) = 0;
      }
      if ( !v13 )
      {
        *(_QWORD *)((char *)v23 + 4) = 0LL;
      }
      if ( !wBitsPerSample )
      {
        HIDWORD(v23[0]) = 0;
      }
      DWORD1(v23[1]) = (v5 != 0 ? v12 : 0) != 0 ? v5 : 0;
      if ( !v16 )
      {
        LOWORD(v23[0]) = 0;
      }
      if ( !memcmp_0((char *)&v23[1] + 8, &v22[24], 0x10uLL) && !memcmp_0(v23, v22, 0x28uLL) )
      {
        return 1;
      }
    }
  }
  return v2;
}
