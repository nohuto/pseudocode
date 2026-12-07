/*
 * XREFs of ?GetModeCounts@EDID_MODES@MonDescParser@@QEAAJPEAG00PEAPEBU__EDID_V1_MONDESC_EXTRA_STANDARD_TIMINGS@@00@Z
 * Callers:
 *     ?ObtainSupportedModes@EDID_MODES@MonDescParser@@QEAAJPEAG0PEAU_VideoModeDescriptor@@@Z
 * Callees:
 *     ?ChangeCEABlock@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAAXPEAT_EDID_V1_BLOCK@@@Z
 *     ?DenseOnesBitCount@MonDescParser@@YAEE@Z
 *     ?GetBlockType@EDID_PARSER@MonDescParser@@QEBA?AW4EDID_V1_BLOCK_TYPE@2@I@Z
 *     ?GetDataBlock@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NIPEAPEAU_EDID_V1_CEA_861_DATA_HEADER@@@Z
 *     ?GetIterAtElement@EDID_PARSER@MonDescParser@@AEAAPEAPEAT_EDID_V1_BLOCK@@I@Z
 *     ?GetLocalNumOfDetTim@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAAEXZ
 *     ?Is18ByteDetTim@EDID_PARSER@MonDescParser@@QEBA_NH@Z
 *     ?IsUnused@EDID_PARSER_STANDARD_TIMING@MonDescParser@@QEBA_NXZ
 */

__int64 __fastcall MonDescParser::EDID_MODES::GetModeCounts(
        MonDescParser::EDID_PARSER **this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        const struct __EDID_V1_MONDESC_EXTRA_STANDARD_TIMINGS **a5,
        struct _EDID_V1_CEA_861_DATA_HEADER *a6,
        unsigned __int16 *a7)
{
  MonDescParser::EDID_PARSER *v7; // r14
  __int64 v13; // rdx
  union _EDID_V1_BLOCK *v14; // r13
  MonDescParser *v15; // rcx
  unsigned __int8 v16; // al
  unsigned __int8 v17; // r11
  __int16 v18; // r10
  __int64 v19; // r10
  unsigned __int16 v20; // dx
  unsigned int *v21; // r8
  __int64 v22; // r9
  unsigned __int8 *v23; // rcx
  unsigned int v24; // eax
  __int16 v25; // dx
  MonDescParser::EDID_PARSER *v26; // r9
  unsigned __int16 i; // r8
  __int64 v28; // rcx
  __int64 v29; // rax
  const struct __EDID_V1_MONDESC_EXTRA_STANDARD_TIMINGS *v30; // r8
  unsigned __int16 j; // cx
  __int16 v32; // dx
  MonDescParser::EDID_PARSER *v33; // rbx
  int v34; // r10d
  char v35; // al
  unsigned __int8 v36; // r9
  int v37; // r10d
  int v38; // r11d
  unsigned __int8 v39; // dl
  unsigned __int16 *v40; // rbx
  MonDescParser::EDID_PARSER *v41; // r10
  unsigned int v42; // edi
  MonDescParser::EDID_PARSER *v43; // r10
  union _EDID_V1_BLOCK **IterAtElement; // rax
  unsigned __int8 LocalNumOfDetTim; // al
  unsigned int v46; // esi
  unsigned int v47; // r11d
  int v48; // r11d
  __int64 v50; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v51; // [rsp+28h] [rbp-8h] BYREF
  unsigned __int16 v52; // [rsp+80h] [rbp+50h]

  v7 = *this;
  v14 = *MonDescParser::EDID_PARSER::GetIterAtElement(*this, 0);
  if ( a5 )
  {
    *a5 = (const struct __EDID_V1_MONDESC_EXTRA_STANDARD_TIMINGS *)(v13 & (unsigned __int64)*a5);
  }
  if ( a2 )
  {
    v52 = *(_WORD *)(*(_QWORD *)v7 + 35LL);
    MonDescParser::DenseOnesBitCount((MonDescParser *)v52);
    LOBYTE(v15) = HIBYTE(v52);
    v16 = MonDescParser::DenseOnesBitCount(v15);
    *a2 = (v17 >> 7) + v16 + v18;
  }
  if ( a3 )
  {
    v19 = *(_QWORD *)v7;
    v20 = 0;
    *a3 = 0;
    do
    {
      v21 = &v51;
      v22 = 2LL;
      v50 = v19 + 2 * (v20 + 19LL);
      v23 = (unsigned __int8 *)(v19 + 18);
      do
      {
        v24 = *v23++;
        *v21++ = v24;
        --v22;
      }
      while ( v22 );
      if ( MonDescParser::EDID_PARSER_STANDARD_TIMING::IsUnused((MonDescParser::EDID_PARSER_STANDARD_TIMING *)&v50) )
      {
        break;
      }
      ++*a3;
      v20 = v25 + 1;
    }
    while ( v20 < 8u );
  }
  if ( a4 )
  {
    *a4 = 0;
  }
  v26 = *this;
  for ( i = 0; i < 4u; ++i )
  {
    v28 = *(_QWORD *)v26;
    v29 = i + 3LL;
    if ( !*(_WORD *)(*(_QWORD *)v26 + 18 * v29) && !*(_BYTE *)(v28 + 18 * v29 + 2) )
    {
      if ( *(_BYTE *)(v28 + 18 * v29 + 4) )
      {
        if ( *(_BYTE *)(v28 + 18 * v29 + 3) != 0xFD )
        {
          continue;
        }
      }
      else if ( *(_BYTE *)(v28 + 18 * v29 + 3) == 16 )
      {
        continue;
      }
      if ( *(_BYTE *)(v28 + 18LL * i + 57) == 0xFA )
      {
        v30 = (union _EDID_V1_BLOCK *)((char *)v14 + 18 * i + 59);
        if ( a4 )
        {
          for ( j = 0; j < 6u; ++j )
          {
            v32 = *((_WORD *)v30 + j);
            if ( v32 == 257 )
            {
              break;
            }
            if ( !v32 )
            {
              break;
            }
            ++*a4;
          }
        }
        if ( a5 )
        {
          *a5 = v30;
        }
        break;
      }
    }
  }
  if ( a6 )
  {
    v33 = *this;
    v34 = 0;
    do
    {
      v35 = MonDescParser::EDID_PARSER::Is18ByteDetTim(v33, v34);
      v39 = v36 + 1;
      if ( !v35 )
      {
        v39 = v36;
      }
      v34 = v37 + 1;
    }
    while ( v34 < v38 );
    *(_WORD *)a6 = v39;
  }
  v40 = a7;
  if ( a7 )
  {
    v41 = *this;
    v42 = 0;
    *a7 = 0;
    if ( *((_DWORD *)v41 + 20) )
    {
      do
      {
        if ( (unsigned int)MonDescParser::EDID_PARSER::GetBlockType(v41, v42) == 2 )
        {
          IterAtElement = MonDescParser::EDID_PARSER::GetIterAtElement(v43, v42);
          MonDescParser::EDID_PARSER_CEA_861_EXT::ChangeCEABlock(
            (MonDescParser::EDID_PARSER_CEA_861_EXT *)&v50,
            *IterAtElement);
          LocalNumOfDetTim = MonDescParser::EDID_PARSER_CEA_861_EXT::GetLocalNumOfDetTim((MonDescParser::EDID_PARSER_CEA_861_EXT *)&v50);
          v46 = v51;
          v47 = 0;
          *v40 += LocalNumOfDetTim;
          if ( v46 )
          {
            do
            {
              a6 = 0LL;
              if ( MonDescParser::EDID_PARSER_CEA_861_EXT::GetDataBlock(
                     (MonDescParser::EDID_PARSER_CEA_861_EXT *)&v50,
                     v47,
                     &a6)
                && (*(_BYTE *)a6 & 0xE0) == 0x40 )
              {
                *v40 += *(_BYTE *)a6 & 0x1F;
              }
              v47 = v48 + 1;
            }
            while ( v47 < v46 );
          }
        }
        v41 = *this;
        ++v42;
      }
      while ( v42 < *((_DWORD *)*this + 20) );
    }
  }
  return 0LL;
}
