/*
 * XREFs of EdpEnforcementLog_FileAccessDenied @ 0x140130428
 * Callers:
 *     EfspPostCreate @ 0x14014BA1C (EfspPostCreate.c)
 * Callees:
 *     _tlgWriteAgg @ 0x1400323B4 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     EEL_GetExtension @ 0x14013109C (EEL_GetExtension.c)
 *     EEL_FreeProcessInfo @ 0x14026B55C (EEL_FreeProcessInfo.c)
 *     EEL_GetProcessInfo @ 0x14026B5E0 (EEL_GetProcessInfo.c)
 */

_UNKNOWN **__fastcall EdpEnforcementLog_FileAccessDenied(unsigned __int16 *a1, __int64 a2, int a3)
{
  _UNKNOWN **result; // rax
  __int64 ProcessInfo; // rax
  __int128 v8; // xmm5
  __m128i v9; // xmm3
  __m128i v10; // xmm2
  WCHAR *v11; // xmm0_8
  __m128i v12; // xmm4
  __m128i v13; // xmm5
  unsigned int v14; // eax
  const WCHAR *v15; // rsi
  const WCHAR *v16; // r14
  unsigned __int16 v17; // r15
  unsigned __int16 epi16; // r12
  unsigned __int16 *v19; // rdx
  unsigned int v20; // eax
  unsigned __int16 v21; // cx
  const WCHAR *v22; // rax
  unsigned __int16 *v23; // rax
  unsigned int v24; // ecx
  unsigned __int16 v25; // cx
  const WCHAR *v26; // rax
  unsigned __int64 v27; // xmm0_8
  __int64 v28; // rax
  int v29; // eax
  _QWORD *v30; // rax
  unsigned __int16 *v31; // rax
  int v32; // ecx
  __int64 v33; // rax
  int v34; // eax
  _QWORD *v35; // rax
  unsigned __int16 *v36; // rax
  int v37; // ecx
  const WCHAR *v38; // rax
  unsigned __int16 v39; // cx
  const WCHAR *v40; // rax
  unsigned __int16 v41; // cx
  __int64 v42; // rax
  int v43; // eax
  _QWORD *v44; // rax
  __int64 v45; // r8
  int v46; // [rsp+38h] [rbp-D0h] BYREF
  BOOL v47; // [rsp+3Ch] [rbp-CCh] BYREF
  int v48; // [rsp+40h] [rbp-C8h] BYREF
  BOOL v49; // [rsp+44h] [rbp-C4h] BYREF
  int v50; // [rsp+48h] [rbp-C0h] BYREF
  BOOL v51; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v52; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v53; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v54; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v55; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v56; // [rsp+70h] [rbp-98h] BYREF
  __int128 v57; // [rsp+80h] [rbp-88h]
  __int128 v58; // [rsp+90h] [rbp-78h]
  __m128i v59; // [rsp+A0h] [rbp-68h]
  __m128i v60; // [rsp+B0h] [rbp-58h]
  WCHAR *v61; // [rsp+108h] [rbp+0h]
  _OWORD v62[2]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v63; // [rsp+138h] [rbp+30h]
  __m128i v64; // [rsp+148h] [rbp+40h] BYREF
  __int64 *v65; // [rsp+158h] [rbp+50h]
  __int64 v66; // [rsp+160h] [rbp+58h] BYREF
  __int64 *v67; // [rsp+168h] [rbp+60h]
  __int64 v68; // [rsp+170h] [rbp+68h] BYREF
  __int64 *v69; // [rsp+178h] [rbp+70h]
  __int64 v70; // [rsp+180h] [rbp+78h] BYREF
  int *v71; // [rsp+188h] [rbp+80h]
  __int64 v72; // [rsp+190h] [rbp+88h] BYREF
  __int64 *v73; // [rsp+198h] [rbp+90h]
  __int64 v74; // [rsp+1A0h] [rbp+98h]
  const WCHAR *v75; // [rsp+1A8h] [rbp+A0h]
  _DWORD v76[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  BOOL *v77; // [rsp+1B8h] [rbp+B0h]
  __int64 v78; // [rsp+1C0h] [rbp+B8h]
  __int64 *v79; // [rsp+1C8h] [rbp+C0h]
  __int64 v80; // [rsp+1D0h] [rbp+C8h]
  int *v81; // [rsp+1D8h] [rbp+D0h]
  __int64 v82; // [rsp+1E0h] [rbp+D8h]
  _DWORD *v83; // [rsp+1E8h] [rbp+E0h]
  __int64 v84; // [rsp+1F0h] [rbp+E8h]
  __int64 v85; // [rsp+1F8h] [rbp+F0h]
  _DWORD v86[2]; // [rsp+200h] [rbp+F8h] BYREF
  BOOL *v87; // [rsp+208h] [rbp+100h]
  __int64 v88; // [rsp+210h] [rbp+108h]
  __int64 *v89; // [rsp+218h] [rbp+110h]
  __int64 v90; // [rsp+220h] [rbp+118h]
  int *v91; // [rsp+228h] [rbp+120h]
  __int64 v92; // [rsp+230h] [rbp+128h]
  _DWORD *v93; // [rsp+238h] [rbp+130h]
  __int64 v94; // [rsp+240h] [rbp+138h]
  __int64 v95; // [rsp+248h] [rbp+140h]
  _DWORD v96[2]; // [rsp+250h] [rbp+148h] BYREF
  _DWORD *v97; // [rsp+258h] [rbp+150h]
  __int64 v98; // [rsp+260h] [rbp+158h]
  const WCHAR *v99; // [rsp+268h] [rbp+160h]
  _DWORD v100[2]; // [rsp+270h] [rbp+168h] BYREF
  _DWORD *v101; // [rsp+278h] [rbp+170h]
  __int64 v102; // [rsp+280h] [rbp+178h]
  const WCHAR *v103; // [rsp+288h] [rbp+180h]
  _DWORD v104[2]; // [rsp+290h] [rbp+188h] BYREF
  BOOL *v105; // [rsp+298h] [rbp+190h]
  __int64 v106; // [rsp+2A0h] [rbp+198h]
  __int64 *v107; // [rsp+2A8h] [rbp+1A0h]
  __int64 v108; // [rsp+2B0h] [rbp+1A8h]
  __int64 *v109; // [rsp+2B8h] [rbp+1B0h]
  __int64 v110; // [rsp+2C0h] [rbp+1B8h]
  _DWORD *v111; // [rsp+2C8h] [rbp+1C0h]
  __int64 v112; // [rsp+2D0h] [rbp+1C8h]
  __int64 v113; // [rsp+2D8h] [rbp+1D0h]
  _DWORD v114[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  int *v115; // [rsp+2E8h] [rbp+1E0h]
  __int64 v116; // [rsp+2F0h] [rbp+1E8h]
  _UNKNOWN *retaddr; // [rsp+330h] [rbp+228h] BYREF

  result = &retaddr;
  if ( !dword_1400962F8 )
    return result;
  ProcessInfo = EEL_GetProcessInfo(v62);
  v56 = 0LL;
  v8 = *(_OWORD *)(ProcessInfo + 16);
  v9 = *(__m128i *)(ProcessInfo + 32);
  v10 = *(__m128i *)(ProcessInfo + 48);
  v11 = *(WCHAR **)(ProcessInfo + 64);
  v57 = *(_OWORD *)ProcessInfo;
  v58 = v8;
  v59 = v9;
  v60 = v10;
  v61 = v11;
  EEL_GetExtension(a1, &v56);
  v14 = dword_1400962F8;
  v15 = (const WCHAR *)*((_QWORD *)&v56 + 1);
  v16 = (const WCHAR *)v13.m128i_i64[0];
  v17 = v56;
  epi16 = _mm_extract_epi16(v12, 4);
  if ( (unsigned int)dword_1400962F8 > 5 )
  {
    v19 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    if ( !a1 || !*((_QWORD *)a1 + 1) )
      a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v63.m128i_i64[0] = (__int64)&v64.m128i_i64[1];
    v64.m128i_i64[0] = *((_QWORD *)a1 + 1);
    v20 = *a1;
    v63.m128i_i64[1] = 2LL;
    v64.m128i_i64[1] = v20;
    if ( *((_QWORD *)&v56 + 1) )
    {
      v21 = v56;
      v22 = (const WCHAR *)*((_QWORD *)&v56 + 1);
    }
    else
    {
      v21 = 0;
      v22 = &word_140067C40;
    }
    v67 = (__int64 *)v22;
    v68 = v21;
    v23 = (unsigned __int16 *)v12.m128i_i64[0];
    v65 = &v68;
    v66 = 2LL;
    if ( !v12.m128i_i64[0] || !*(_QWORD *)(v12.m128i_i64[0] + 8) )
      v23 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v24 = *v23;
    v71 = (int *)*((_QWORD *)v23 + 1);
    v69 = &v72;
    v70 = 2LL;
    v72 = v24;
    if ( v13.m128i_i64[0] )
    {
      v25 = epi16;
      v26 = (const WCHAR *)v13.m128i_i64[0];
    }
    else
    {
      v25 = 0;
      v26 = &word_140067C40;
    }
    v75 = v26;
    v76[0] = v25;
    v27 = _mm_srli_si128(v13, 8).m128i_u64[0];
    v73 = (__int64 *)v76;
    v74 = 2LL;
    v76[1] = 0;
    v78 = 4LL;
    v47 = v27 != 0;
    v77 = &v47;
    if ( v27 )
      v28 = *(_QWORD *)(v27 + 8);
    else
      v28 = 0LL;
    v55 = v28;
    v79 = &v55;
    v80 = 8LL;
    if ( v27 )
      v29 = *(_DWORD *)(v27 + 4);
    else
      v29 = 0;
    v48 = v29;
    v81 = &v48;
    v82 = 4LL;
    if ( !v27 )
      goto LABEL_25;
    if ( *(_DWORD *)(v27 + 4) && v27 == -16LL )
      goto LABEL_29;
    v30 = (_QWORD *)(v27 + 16);
    if ( !*(_DWORD *)(v27 + 4) )
LABEL_25:
      v30 = &EEL_EmptyUnicodeString;
    if ( v30[1] )
    {
      if ( v27 )
      {
        v31 = (unsigned __int16 *)(v27 + 16);
        if ( *(_DWORD *)(v27 + 4) )
        {
LABEL_30:
          v32 = *v31;
          v85 = *((_QWORD *)v31 + 1);
          v86[0] = v32;
          v83 = v86;
          v84 = 2LL;
          v86[1] = 0;
          v49 = v9.m128i_i64[0] != 0;
          v87 = &v49;
          v88 = 4LL;
          if ( v9.m128i_i64[0] )
            v33 = *(_QWORD *)(v9.m128i_i64[0] + 8);
          else
            v33 = 0LL;
          v53 = v33;
          v89 = &v53;
          v90 = 8LL;
          if ( v9.m128i_i64[0] )
            v34 = *(_DWORD *)(v9.m128i_i64[0] + 4);
          else
            v34 = 0;
          v50 = v34;
          v91 = &v50;
          v92 = 4LL;
          if ( !v9.m128i_i64[0] )
            goto LABEL_40;
          if ( *(_DWORD *)(v9.m128i_i64[0] + 4) && v9.m128i_i64[0] == -16 )
          {
LABEL_44:
            v36 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_45:
            v37 = *v36;
            v95 = *((_QWORD *)v36 + 1);
            v38 = (const WCHAR *)v10.m128i_i64[0];
            v93 = v96;
            v94 = 2LL;
            v96[0] = v37;
            v96[1] = 0;
            if ( v10.m128i_i64[0] )
            {
              v39 = _mm_extract_epi16(v9, 4);
            }
            else
            {
              v39 = 0;
              v38 = &word_140067C40;
            }
            v99 = v38;
            v100[0] = v39;
            v40 = v61;
            v97 = v100;
            v98 = 2LL;
            v100[1] = 0;
            if ( v61 )
            {
              v41 = _mm_extract_epi16(v10, 4);
            }
            else
            {
              v41 = 0;
              v40 = &word_140067C40;
            }
            v103 = v40;
            v104[0] = v41;
            v101 = v104;
            v51 = a2 != 0;
            v105 = &v51;
            v102 = 2LL;
            v104[1] = 0;
            v106 = 4LL;
            if ( a2 )
              v42 = *(_QWORD *)(a2 + 8);
            else
              v42 = 0LL;
            v54 = v42;
            v107 = &v54;
            v108 = 8LL;
            if ( a2 )
              v43 = *(_DWORD *)(a2 + 4);
            else
              v43 = 0;
            LODWORD(v52) = v43;
            v109 = &v52;
            v110 = 4LL;
            if ( a2 && *(_DWORD *)(a2 + 4) )
            {
              v44 = (_QWORD *)(a2 + 16);
              if ( a2 == -16 )
              {
LABEL_69:
                v112 = 2LL;
                v111 = v114;
                v113 = *((_QWORD *)v19 + 1);
                v114[0] = *v19;
                v115 = &v46;
                v114[1] = 0;
                v46 = a3;
                v116 = 4LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_1400962F8,
                  byte_1400760DF,
                  0LL,
                  0LL,
                  0x1Eu,
                  (PEVENT_DATA_DESCRIPTOR)v62);
                v14 = dword_1400962F8;
                goto LABEL_70;
              }
            }
            else
            {
              v44 = (_QWORD *)(a2 + 16);
            }
            if ( !a2 || !*(_DWORD *)(a2 + 4) )
              v44 = &EEL_EmptyUnicodeString;
            if ( v44[1] && a2 && *(_DWORD *)(a2 + 4) )
              v19 = (unsigned __int16 *)(a2 + 16);
            goto LABEL_69;
          }
          v35 = (_QWORD *)(v9.m128i_i64[0] + 16);
          if ( !*(_DWORD *)(v9.m128i_i64[0] + 4) )
LABEL_40:
            v35 = &EEL_EmptyUnicodeString;
          if ( v35[1] )
          {
            if ( v9.m128i_i64[0] )
            {
              v36 = (unsigned __int16 *)(v9.m128i_i64[0] + 16);
              if ( *(_DWORD *)(v9.m128i_i64[0] + 4) )
                goto LABEL_45;
            }
          }
          goto LABEL_44;
        }
      }
    }
LABEL_29:
    v31 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    goto LABEL_30;
  }
LABEL_70:
  if ( v14 > 5 && tlgKeywordOn((__int64)&dword_1400962F8, 0x400000000000LL) )
  {
    v63.m128i_i64[0] = (__int64)&v54;
    v54 = 1LL;
    v63.m128i_i64[1] = 8LL;
    if ( !v15 )
    {
      v17 = 0;
      v15 = &word_140067C40;
    }
    v64.m128i_i64[1] = 2LL;
    v64.m128i_i64[0] = (__int64)&v66;
    v66 = v17;
    v65 = (__int64 *)v15;
    if ( !v16 )
    {
      epi16 = 0;
      v16 = &word_140067C40;
    }
    v68 = 2LL;
    v67 = &v70;
    v70 = epi16;
    v69 = (__int64 *)v16;
    v71 = &v46;
    v73 = &v53;
    v46 = a3;
    v72 = 4LL;
    v53 = 0x1000000LL;
    v74 = 8LL;
    tlgWriteAgg((__int64)&dword_1400962F8, (unsigned __int8 *)dword_140075B1F, v45, 9u, (PEVENT_DATA_DESCRIPTOR)v62);
  }
  v62[0] = v57;
  v62[1] = v58;
  v63 = v59;
  v65 = (__int64 *)v61;
  v64 = v60;
  return (_UNKNOWN **)EEL_FreeProcessInfo(v62);
}
