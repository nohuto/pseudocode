/*
 * XREFs of EdpEnforcementLog_FileAccessDenied
 * Callers:
 *     EfspPostCreate
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EEL_FreeProcessInfo
 *     EEL_GetExtension
 *     EEL_GetProcessInfo
 */

void __fastcall EdpEnforcementLog_FileAccessDenied(unsigned __int16 *a1, __int64 a2, int a3)
{
  _QWORD *ProcessInfo; // rax
  __int128 v7; // xmm5
  __m128i v8; // xmm3
  __m128i v9; // xmm2
  WCHAR *v10; // xmm0_8
  __m128i v11; // xmm4
  __m128i v12; // xmm5
  unsigned int v13; // eax
  const WCHAR *v14; // rsi
  const WCHAR *v15; // r14
  unsigned __int16 v16; // r15
  unsigned __int16 epi16; // r12
  unsigned __int16 *v18; // rdx
  unsigned int v19; // eax
  unsigned __int16 v20; // cx
  const WCHAR *v21; // rax
  unsigned __int16 *v22; // rax
  unsigned int v23; // ecx
  unsigned __int16 v24; // cx
  const WCHAR *v25; // rax
  unsigned __int64 v26; // xmm0_8
  __int64 v27; // rax
  int v28; // eax
  _QWORD *v29; // rax
  unsigned __int16 *v30; // rax
  int v31; // ecx
  __int64 v32; // rax
  int v33; // eax
  _QWORD *v34; // rax
  unsigned __int16 *v35; // rax
  int v36; // ecx
  const WCHAR *v37; // rax
  unsigned __int16 v38; // cx
  const WCHAR *v39; // rax
  unsigned __int16 v40; // cx
  __int64 v41; // rax
  int v42; // eax
  _QWORD *v43; // rax
  __int64 v44; // r8
  __int64 v45; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v46; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v47; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v48; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v49; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v50; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v51; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v52; // [rsp+70h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR v53; // [rsp+80h] [rbp-88h]
  __int128 v54; // [rsp+90h] [rbp-78h]
  __m128i v55; // [rsp+A0h] [rbp-68h]
  __m128i v56; // [rsp+B0h] [rbp-58h]
  WCHAR *v57; // [rsp+108h] [rbp+0h]
  _EVENT_DATA_DESCRIPTOR v58; // [rsp+118h] [rbp+10h] BYREF
  __int128 v59; // [rsp+128h] [rbp+20h]
  __m128i v60; // [rsp+138h] [rbp+30h]
  __m128i v61; // [rsp+148h] [rbp+40h] BYREF
  __int64 *v62; // [rsp+158h] [rbp+50h]
  __int64 v63; // [rsp+160h] [rbp+58h] BYREF
  __int64 *v64; // [rsp+168h] [rbp+60h]
  __int64 v65; // [rsp+170h] [rbp+68h] BYREF
  __int64 *v66; // [rsp+178h] [rbp+70h]
  __int64 v67; // [rsp+180h] [rbp+78h] BYREF
  __int64 *v68; // [rsp+188h] [rbp+80h]
  __int64 v69; // [rsp+190h] [rbp+88h] BYREF
  __int64 *v70; // [rsp+198h] [rbp+90h]
  __int64 v71; // [rsp+1A0h] [rbp+98h]
  const WCHAR *v72; // [rsp+1A8h] [rbp+A0h]
  _DWORD v73[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  char *v74; // [rsp+1B8h] [rbp+B0h]
  __int64 v75; // [rsp+1C0h] [rbp+B8h]
  __int64 *v76; // [rsp+1C8h] [rbp+C0h]
  __int64 v77; // [rsp+1D0h] [rbp+C8h]
  __int64 *v78; // [rsp+1D8h] [rbp+D0h]
  __int64 v79; // [rsp+1E0h] [rbp+D8h]
  _DWORD *v80; // [rsp+1E8h] [rbp+E0h]
  __int64 v81; // [rsp+1F0h] [rbp+E8h]
  __int64 v82; // [rsp+1F8h] [rbp+F0h]
  _DWORD v83[2]; // [rsp+200h] [rbp+F8h] BYREF
  char *v84; // [rsp+208h] [rbp+100h]
  __int64 v85; // [rsp+210h] [rbp+108h]
  __int64 *v86; // [rsp+218h] [rbp+110h]
  __int64 v87; // [rsp+220h] [rbp+118h]
  __int64 *v88; // [rsp+228h] [rbp+120h]
  __int64 v89; // [rsp+230h] [rbp+128h]
  _DWORD *v90; // [rsp+238h] [rbp+130h]
  __int64 v91; // [rsp+240h] [rbp+138h]
  __int64 v92; // [rsp+248h] [rbp+140h]
  _DWORD v93[2]; // [rsp+250h] [rbp+148h] BYREF
  _DWORD *v94; // [rsp+258h] [rbp+150h]
  __int64 v95; // [rsp+260h] [rbp+158h]
  const WCHAR *v96; // [rsp+268h] [rbp+160h]
  _DWORD v97[2]; // [rsp+270h] [rbp+168h] BYREF
  _DWORD *v98; // [rsp+278h] [rbp+170h]
  __int64 v99; // [rsp+280h] [rbp+178h]
  const WCHAR *v100; // [rsp+288h] [rbp+180h]
  _DWORD v101[2]; // [rsp+290h] [rbp+188h] BYREF
  char *v102; // [rsp+298h] [rbp+190h]
  __int64 v103; // [rsp+2A0h] [rbp+198h]
  __int64 *v104; // [rsp+2A8h] [rbp+1A0h]
  __int64 v105; // [rsp+2B0h] [rbp+1A8h]
  __int64 *v106; // [rsp+2B8h] [rbp+1B0h]
  __int64 v107; // [rsp+2C0h] [rbp+1B8h]
  _DWORD *v108; // [rsp+2C8h] [rbp+1C0h]
  __int64 v109; // [rsp+2D0h] [rbp+1C8h]
  __int64 v110; // [rsp+2D8h] [rbp+1D0h]
  _DWORD v111[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int64 *v112; // [rsp+2E8h] [rbp+1E0h]
  __int64 v113; // [rsp+2F0h] [rbp+1E8h]

  if ( !dword_1400962F8 )
  {
    return;
  }
  ProcessInfo = EEL_GetProcessInfo(&v58);
  v52 = 0LL;
  v7 = *((_OWORD *)ProcessInfo + 1);
  v8 = *((__m128i *)ProcessInfo + 2);
  v9 = *((__m128i *)ProcessInfo + 3);
  v10 = (WCHAR *)ProcessInfo[8];
  v53 = *(_EVENT_DATA_DESCRIPTOR *)ProcessInfo;
  v54 = v7;
  v55 = v8;
  v56 = v9;
  v57 = v10;
  EEL_GetExtension((__int64)a1, (__int64)&v52);
  v13 = dword_1400962F8;
  v14 = (const WCHAR *)*((_QWORD *)&v52 + 1);
  v15 = (const WCHAR *)v12.m128i_i64[0];
  v16 = v52;
  epi16 = _mm_extract_epi16(v11, 4);
  if ( (unsigned int)dword_1400962F8 > 5 )
  {
    v18 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    if ( !a1 || !*((_QWORD *)a1 + 1) )
    {
      a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    }
    v60.m128i_i64[0] = (__int64)&v61.m128i_i64[1];
    v61.m128i_i64[0] = *((_QWORD *)a1 + 1);
    v19 = *a1;
    v60.m128i_i64[1] = 2LL;
    v61.m128i_i64[1] = v19;
    if ( *((_QWORD *)&v52 + 1) )
    {
      v20 = v52;
      v21 = (const WCHAR *)*((_QWORD *)&v52 + 1);
    }
    else
    {
      v20 = 0;
      v21 = &word_140067C40;
    }
    v64 = (__int64 *)v21;
    v65 = v20;
    v22 = (unsigned __int16 *)v11.m128i_i64[0];
    v62 = &v65;
    v63 = 2LL;
    if ( !v11.m128i_i64[0] || !*(_QWORD *)(v11.m128i_i64[0] + 8) )
    {
      v22 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    }
    v23 = *v22;
    v68 = (__int64 *)*((_QWORD *)v22 + 1);
    v66 = &v69;
    v67 = 2LL;
    v69 = v23;
    if ( v12.m128i_i64[0] )
    {
      v24 = epi16;
      v25 = (const WCHAR *)v12.m128i_i64[0];
    }
    else
    {
      v24 = 0;
      v25 = &word_140067C40;
    }
    v72 = v25;
    v73[0] = v24;
    v26 = _mm_srli_si128(v12, 8).m128i_u64[0];
    v70 = (__int64 *)v73;
    v71 = 2LL;
    v73[1] = 0;
    v75 = 4LL;
    HIDWORD(v45) = v26 != 0;
    v74 = (char *)&v45 + 4;
    if ( v26 )
    {
      v27 = *(_QWORD *)(v26 + 8);
    }
    else
    {
      v27 = 0LL;
    }
    v51 = v27;
    v76 = &v51;
    v77 = 8LL;
    if ( v26 )
    {
      v28 = *(_DWORD *)(v26 + 4);
    }
    else
    {
      v28 = 0;
    }
    LODWORD(v46) = v28;
    v78 = &v46;
    v79 = 4LL;
    if ( !v26 )
    {
      goto LABEL_25;
    }
    if ( *(_DWORD *)(v26 + 4) && v26 == -16LL )
    {
      goto LABEL_29;
    }
    v29 = (_QWORD *)(v26 + 16);
    if ( !*(_DWORD *)(v26 + 4) )
    {
LABEL_25:
      v29 = &EEL_EmptyUnicodeString;
    }
    if ( v29[1] )
    {
      if ( v26 )
      {
        v30 = (unsigned __int16 *)(v26 + 16);
        if ( *(_DWORD *)(v26 + 4) )
        {
LABEL_30:
          v31 = *v30;
          v82 = *((_QWORD *)v30 + 1);
          v83[0] = v31;
          v80 = v83;
          v81 = 2LL;
          v83[1] = 0;
          HIDWORD(v46) = v8.m128i_i64[0] != 0;
          v84 = (char *)&v46 + 4;
          v85 = 4LL;
          if ( v8.m128i_i64[0] )
          {
            v32 = *(_QWORD *)(v8.m128i_i64[0] + 8);
          }
          else
          {
            v32 = 0LL;
          }
          v49 = v32;
          v86 = &v49;
          v87 = 8LL;
          if ( v8.m128i_i64[0] )
          {
            v33 = *(_DWORD *)(v8.m128i_i64[0] + 4);
          }
          else
          {
            v33 = 0;
          }
          LODWORD(v47) = v33;
          v88 = &v47;
          v89 = 4LL;
          if ( !v8.m128i_i64[0] )
          {
            goto LABEL_40;
          }
          if ( *(_DWORD *)(v8.m128i_i64[0] + 4) && v8.m128i_i64[0] == -16 )
          {
LABEL_44:
            v35 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_45:
            v36 = *v35;
            v92 = *((_QWORD *)v35 + 1);
            v37 = (const WCHAR *)v9.m128i_i64[0];
            v90 = v93;
            v91 = 2LL;
            v93[0] = v36;
            v93[1] = 0;
            if ( v9.m128i_i64[0] )
            {
              v38 = _mm_extract_epi16(v8, 4);
            }
            else
            {
              v38 = 0;
              v37 = &word_140067C40;
            }
            v96 = v37;
            v97[0] = v38;
            v39 = v57;
            v94 = v97;
            v95 = 2LL;
            v97[1] = 0;
            if ( v57 )
            {
              v40 = _mm_extract_epi16(v9, 4);
            }
            else
            {
              v40 = 0;
              v39 = &word_140067C40;
            }
            v100 = v39;
            v101[0] = v40;
            v98 = v101;
            HIDWORD(v47) = a2 != 0;
            v102 = (char *)&v47 + 4;
            v99 = 2LL;
            v101[1] = 0;
            v103 = 4LL;
            if ( a2 )
            {
              v41 = *(_QWORD *)(a2 + 8);
            }
            else
            {
              v41 = 0LL;
            }
            v50 = v41;
            v104 = &v50;
            v105 = 8LL;
            if ( a2 )
            {
              v42 = *(_DWORD *)(a2 + 4);
            }
            else
            {
              v42 = 0;
            }
            LODWORD(v48) = v42;
            v106 = &v48;
            v107 = 4LL;
            if ( a2 && *(_DWORD *)(a2 + 4) )
            {
              v43 = (_QWORD *)(a2 + 16);
              if ( a2 == -16 )
              {
LABEL_69:
                v109 = 2LL;
                v108 = v111;
                v110 = *((_QWORD *)v18 + 1);
                v111[0] = *v18;
                v112 = &v45;
                v111[1] = 0;
                LODWORD(v45) = a3;
                v113 = 4LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_1400962F8,
                  byte_1400760DF,
                  0LL,
                  0LL,
                  0x1Eu,
                  &v58,
                  v45,
                  v46,
                  v47,
                  v48,
                  v49,
                  v50,
                  v51);
                v13 = dword_1400962F8;
                goto LABEL_70;
              }
            }
            else
            {
              v43 = (_QWORD *)(a2 + 16);
            }
            if ( !a2 || !*(_DWORD *)(a2 + 4) )
            {
              v43 = &EEL_EmptyUnicodeString;
            }
            if ( v43[1] && a2 && *(_DWORD *)(a2 + 4) )
            {
              v18 = (unsigned __int16 *)(a2 + 16);
            }
            goto LABEL_69;
          }
          v34 = (_QWORD *)(v8.m128i_i64[0] + 16);
          if ( !*(_DWORD *)(v8.m128i_i64[0] + 4) )
          {
LABEL_40:
            v34 = &EEL_EmptyUnicodeString;
          }
          if ( v34[1] )
          {
            if ( v8.m128i_i64[0] )
            {
              v35 = (unsigned __int16 *)(v8.m128i_i64[0] + 16);
              if ( *(_DWORD *)(v8.m128i_i64[0] + 4) )
              {
                goto LABEL_45;
              }
            }
          }
          goto LABEL_44;
        }
      }
    }
LABEL_29:
    v30 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    goto LABEL_30;
  }
LABEL_70:
  if ( v13 > 5 && tlgKeywordOn((__int64)&dword_1400962F8, 0x400000000000LL) )
  {
    v60.m128i_i64[0] = (__int64)&v50;
    v50 = 1LL;
    v60.m128i_i64[1] = 8LL;
    if ( !v14 )
    {
      v16 = 0;
      v14 = &word_140067C40;
    }
    v61.m128i_i64[1] = 2LL;
    v61.m128i_i64[0] = (__int64)&v63;
    v63 = v16;
    v62 = (__int64 *)v14;
    if ( !v15 )
    {
      epi16 = 0;
      v15 = &word_140067C40;
    }
    v65 = 2LL;
    v64 = &v67;
    v67 = epi16;
    v66 = (__int64 *)v15;
    v68 = &v45;
    v70 = &v49;
    LODWORD(v45) = a3;
    v69 = 4LL;
    v49 = 0x1000000LL;
    v71 = 8LL;
    tlgWriteAgg((__int64)&dword_1400962F8, (unsigned __int8 *)dword_140075B1F, v44, 9u, &v58);
  }
  v58 = v53;
  v59 = v54;
  v60 = v55;
  v62 = (__int64 *)v57;
  v61 = v56;
  EEL_FreeProcessInfo((__int64)&v58);
}
