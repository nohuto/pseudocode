/*
 * XREFs of ?ObtainSupportedModes@EDID_MODES@MonDescParser@@QEAAJPEAG0PEAU_VideoModeDescriptor@@@Z
 * Callers:
 *     ?EDID_V1_GetMonitorModes@@YAJW4__WMI_MONITOR_CAPABILITY_ORIGIN_TYPE@@KPEBEPEAKPEAU_VideoModeDescriptor@@2@Z
 * Callees:
 *     ??$IndexOf@PEAU_VideoModeDescriptor@@U1@@MonDescParser@@YA_KPEAU_VideoModeDescriptor@@0AEAU1@@Z
 *     ?ChangeCEABlock@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAAXPEAT_EDID_V1_BLOCK@@@Z
 *     ?GetBlockType@EDID_PARSER@MonDescParser@@QEBA?AW4EDID_V1_BLOCK_TYPE@2@I@Z
 *     ?GetDataBlock@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NIPEAPEAU_EDID_V1_CEA_861_DATA_HEADER@@@Z
 *     ?GetDetTimParser@EDID_PARSER@MonDescParser@@QEAA_NHAEAVEDID_PARSER_DETAILED_TIMING@2@_N@Z
 *     ?GetDetTimParser@EDID_PARSER_CEA_861_EXT@MonDescParser@@QEAA_NHAEAVEDID_PARSER_DETAILED_TIMING@2@@Z
 *     ?GetIterAtElement@EDID_PARSER@MonDescParser@@AEAAPEAPEAT_EDID_V1_BLOCK@@I@Z
 *     ?GetModeCounts@EDID_MODES@MonDescParser@@QEAAJPEAG00PEAPEBU__EDID_V1_MONDESC_EXTRA_STANDARD_TIMINGS@@00@Z
 *     ?ModeFromCeaVideoFormat@EDID_MODES@MonDescParser@@QEAAJPEBU_EDID_V1_CEA_861_SHORT_VIDEO_DESC@@PEAU_VideoModeDescriptor@@@Z
 *     ?ModeFromDetailedTimingBlock@EDID_MODES@MonDescParser@@QEAAJAEAVEDID_PARSER_DETAILED_TIMING@2@PEAU_VideoModeDescriptor@@@Z
 *     ?ModeFromStandardTimingBlock@EDID_MODES@MonDescParser@@QEAAJAEAVEDID_PARSER_STANDARD_TIMING@2@EPEAU_VideoModeDescriptor@@@Z
 *     ?ModesFromEstablishedTimings@EDID_MODES@MonDescParser@@QEAAJ_KPEAU_VideoModeDescriptor@@@Z
 *     memset
 */

__int64 __fastcall MonDescParser::EDID_MODES::ObtainSupportedModes(
        MonDescParser::EDID_PARSER **this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct _VideoModeDescriptor *a4)
{
  struct _VideoModeDescriptor *v4; // r14
  __int64 result; // rax
  unsigned __int16 v8; // di
  int v9; // r12d
  int v10; // r15d
  unsigned __int16 v11; // r13
  __int64 v12; // rbx
  __int64 v13; // r11
  unsigned __int16 v14; // si
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // di
  bool DetTimParser; // al
  __int64 v18; // rax
  _WORD *v19; // r10
  unsigned __int16 v20; // di
  unsigned int v21; // r15d
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // r9d
  struct _EDID_V1_CEA_861_DATA_HEADER *v25; // rax
  MonDescParser::EDID_MODES *v26; // r12
  unsigned __int16 v27; // r15
  int v28; // ecx
  MonDescParser::EDID_PARSER *v29; // rax
  unsigned int v30; // eax
  int v31; // r10d
  MonDescParser::EDID_PARSER *v32; // r11
  union _EDID_V1_BLOCK **IterAtElement; // rax
  struct _EDID_V1_CEA_861_DATA_HEADER *v34; // r11
  char i; // di
  unsigned int j; // edi
  struct _EDID_V1_CEA_861_DATA_HEADER *v37; // r12
  const struct _EDID_V1_CEA_861_SHORT_VIDEO_DESC *v38; // r13
  unsigned int k; // r15d
  bool v40; // cf
  unsigned __int8 v41; // [rsp+48h] [rbp-29h]
  unsigned __int16 v42; // [rsp+4Ch] [rbp-25h] BYREF
  int v43; // [rsp+50h] [rbp-21h] BYREF
  unsigned __int16 v44; // [rsp+54h] [rbp-1Dh] BYREF
  unsigned __int16 v45; // [rsp+58h] [rbp-19h] BYREF
  struct _EDID_V1_CEA_861_DATA_HEADER *v46; // [rsp+60h] [rbp-11h] BYREF
  unsigned __int16 v47[4]; // [rsp+68h] [rbp-9h] BYREF
  int v48; // [rsp+70h] [rbp-1h]
  int v49; // [rsp+74h] [rbp+3h]
  __int64 v50; // [rsp+78h] [rbp+7h] BYREF
  unsigned int v51; // [rsp+80h] [rbp+Fh]

  v4 = a4;
  if ( !a2 || (!a4 || !a3) && *a2 )
  {
    return 3221225485LL;
  }
  v46 = 0LL;
  v44 = 0;
  v45 = 0;
  v47[0] = 0;
  LOWORD(v43) = 0;
  v42 = 0;
  v41 = 0;
  result = MonDescParser::EDID_MODES::GetModeCounts(
             this,
             &v44,
             &v45,
             v47,
             &v46,
             (struct _EDID_V1_CEA_861_DATA_HEADER *)&v43,
             &v42);
  if ( (int)result < 0 )
  {
    return result;
  }
  v8 = v44;
  if ( v44 > 0x11u )
  {
    return 3223126018LL;
  }
  v9 = v45;
  if ( v45 > 8u )
  {
    return 3223126018LL;
  }
  v10 = v47[0];
  if ( v47[0] > 6u )
  {
    return 3223126018LL;
  }
  v11 = v43;
  if ( (unsigned __int16)v43 > 4u )
  {
    return 3223126018LL;
  }
  v12 = *a2;
  if ( !(_WORD)v12 )
  {
    *a2 = v44 + v45 + v47[0] + v43 + v42;
    return 3221225507LL;
  }
  memset(v4, 0, 56 * v12);
  *a3 = -1;
  v13 = 0LL;
  v14 = 0;
  if ( (unsigned __int16)v12 < v8 )
  {
    v41 = 1;
    v8 = v12;
  }
  if ( v8 )
  {
    result = MonDescParser::EDID_MODES::ModesFromEstablishedTimings((MonDescParser::EDID_MODES *)this, v8, a4);
    v13 = 0LL;
    if ( (int)result < 0 )
    {
      return result;
    }
    LOWORD(v12) = v12 - v8;
    v4 = &a4[v8];
    v14 = v8;
  }
  if ( (unsigned __int16)v12 < v11 )
  {
    v41 = 1;
    v11 = v12;
  }
  v15 = 0;
  v16 = 0;
  while ( 1 )
  {
    LOWORD(v43) = v15;
    if ( v16 >= v11 || v15 >= 4u )
    {
      break;
    }
    *(_QWORD *)v47 = v13;
    DetTimParser = MonDescParser::EDID_PARSER::GetDetTimParser(
                     *this,
                     v15,
                     (struct MonDescParser::EDID_PARSER_DETAILED_TIMING *)v47);
    v13 = 0LL;
    if ( DetTimParser )
    {
      result = MonDescParser::EDID_MODES::ModeFromDetailedTimingBlock(
                 (MonDescParser::EDID_MODES *)this,
                 (struct MonDescParser::EDID_PARSER_DETAILED_TIMING *)v47,
                 v4);
      v13 = 0LL;
      if ( (_DWORD)result != -1071841271 )
      {
        if ( (int)result < 0 )
        {
          return result;
        }
        if ( !v16 )
        {
          *a3 = v14;
        }
        if ( !v14
          || (v18 = MonDescParser::IndexOf<_VideoModeDescriptor *,_VideoModeDescriptor>(
                      (__int64)a4,
                      (__int64)&a4[v14],
                      (__int64)v4),
              v18 == -1) )
        {
          LOWORD(v12) = v12 - 1;
          ++v16;
          ++v14;
          ++v4;
        }
        else if ( (_WORD)v13 == v16 )
        {
          *v19 = v18;
        }
      }
    }
    v15 = v43 + 1;
  }
  if ( (unsigned __int16)v12 >= (unsigned __int16)v9 )
  {
    if ( (unsigned __int16)v12 >= (unsigned int)(v9 + v10) )
    {
      goto LABEL_37;
    }
    LOWORD(v10) = v12 - v9;
  }
  else
  {
    LOWORD(v9) = v12;
    LOWORD(v10) = v13;
  }
  v41 = 1;
LABEL_37:
  v20 = v13;
  v21 = (unsigned __int16)v9 + (unsigned __int16)v10;
  while ( v20 < v21 )
  {
    v22 = v20;
    v23 = *(_QWORD *)*this;
    v24 = *(unsigned __int8 *)(v23 + 19);
    v48 = *(unsigned __int8 *)(v23 + 18);
    v49 = v24;
    if ( v20 < (unsigned __int16)v9 )
    {
      v25 = (struct _EDID_V1_CEA_861_DATA_HEADER *)(v23 + 38);
    }
    else
    {
      v25 = v46;
      v22 = v20 - (unsigned __int64)(unsigned __int16)v9;
    }
    *(_QWORD *)v47 = (char *)v25 + 2 * v22;
    result = MonDescParser::EDID_MODES::ModeFromStandardTimingBlock(
               (MonDescParser::EDID_MODES *)this,
               (struct MonDescParser::EDID_PARSER_STANDARD_TIMING *)v47,
               v20 >= (unsigned __int16)v9,
               v4);
    v13 = 0LL;
    if ( (_DWORD)result != -1071841276 )
    {
      if ( (int)result < 0 )
      {
        return result;
      }
      if ( !v14
        || MonDescParser::IndexOf<_VideoModeDescriptor *,_VideoModeDescriptor>(
             (__int64)a4,
             (__int64)&a4[v14],
             (__int64)v4) == -1 )
      {
        LOWORD(v12) = v12 - 1;
        ++v14;
        ++v4;
      }
    }
    ++v20;
  }
  v26 = (MonDescParser::EDID_MODES *)this;
  v27 = v13;
  v28 = v41;
  if ( (unsigned __int16)v12 < v42 )
  {
    v28 = 1;
  }
  v50 = v13;
  v29 = *this;
  v43 = v28;
  v51 = v13;
  v30 = *((_DWORD *)v29 + 20);
  *(_DWORD *)v47 = v30;
  while ( 1 )
  {
    v42 = v27;
    if ( v27 >= v30 )
    {
      break;
    }
    if ( (unsigned int)MonDescParser::EDID_PARSER::GetBlockType(*(MonDescParser::EDID_PARSER **)v26, v27) == 2 )
    {
      IterAtElement = MonDescParser::EDID_PARSER::GetIterAtElement(v32, v31);
      MonDescParser::EDID_PARSER_CEA_861_EXT::ChangeCEABlock(
        (MonDescParser::EDID_PARSER_CEA_861_EXT *)&v50,
        *IterAtElement);
      v34 = 0LL;
      v46 = 0LL;
      for ( i = 0;
            (_WORD)v12
         && MonDescParser::EDID_PARSER_CEA_861_EXT::GetDetTimParser(
              (MonDescParser::EDID_PARSER_CEA_861_EXT *)&v50,
              i,
              (struct MonDescParser::EDID_PARSER_DETAILED_TIMING *)&v46);
            ++i )
      {
        result = MonDescParser::EDID_MODES::ModeFromDetailedTimingBlock(
                   v26,
                   (struct MonDescParser::EDID_PARSER_DETAILED_TIMING *)&v46,
                   v4);
        v34 = 0LL;
        if ( (_DWORD)result != -1071841271 )
        {
          if ( (int)result < 0 )
          {
            return result;
          }
          if ( !v14
            || MonDescParser::IndexOf<_VideoModeDescriptor *,_VideoModeDescriptor>(
                 (__int64)a4,
                 (__int64)&a4[v14],
                 (__int64)v4) == -1 )
          {
            ++v14;
            LOWORD(v12) = v12 - 1;
            ++v4;
          }
        }
      }
      for ( j = (unsigned int)v34; (_WORD)v12 && j < v51; ++j )
      {
        v46 = v34;
        if ( MonDescParser::EDID_PARSER_CEA_861_EXT::GetDataBlock(
               (MonDescParser::EDID_PARSER_CEA_861_EXT *)&v50,
               j,
               &v46) )
        {
          v37 = v46;
          if ( (*(_BYTE *)v46 & 0xE0) == 0x40 )
          {
            v38 = (struct _EDID_V1_CEA_861_DATA_HEADER *)((char *)v46 + 1);
            for ( k = (unsigned int)v34; (_WORD)v12 && k < (*(_BYTE *)v37 & 0x1Fu); ++k )
            {
              result = MonDescParser::EDID_MODES::ModeFromCeaVideoFormat((UCHAR *)this, v38, v4);
              v34 = 0LL;
              if ( (_DWORD)result != -1071841278 )
              {
                if ( (int)result < 0 )
                {
                  return result;
                }
                ++v14;
                LOWORD(v12) = v12 - 1;
                ++v4;
              }
              v38 = (const struct _EDID_V1_CEA_861_SHORT_VIDEO_DESC *)((char *)v38 + 1);
            }
          }
        }
      }
      v26 = (MonDescParser::EDID_MODES *)this;
      v27 = v42;
    }
    v30 = *(_DWORD *)v47;
    ++v27;
  }
  *a2 = v14;
  v40 = (_BYTE)v43 != 0;
  LOBYTE(v43) = -(char)v43;
  return v40 ? 0xC0000023 : 0;
}
