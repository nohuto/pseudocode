/*
 * XREFs of EdpEnforcementLog_AutomaticEncryption @ 0x14026AF40
 * Callers:
 *     EfspPostCreate @ 0x14014BA1C (EfspPostCreate.c)
 * Callees:
 *     _tlgWriteAgg @ 0x1400323B4 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     EEL_FreeProcessInfo @ 0x14026B55C (EEL_FreeProcessInfo.c)
 *     EEL_GetProcessInfo @ 0x14026B5E0 (EEL_GetProcessInfo.c)
 */

_UNKNOWN **__fastcall EdpEnforcementLog_AutomaticEncryption(unsigned __int16 *a1, __int64 a2, unsigned int a3)
{
  _UNKNOWN **result; // rax
  __int64 ProcessInfo; // rax
  EVENT_DESCRIPTOR v8; // xmm2
  __int128 v9; // xmm1
  const WCHAR *v10; // xmm0_8
  __int128 v11; // xmm3
  unsigned __int16 *v12; // rdx
  int v13; // ecx
  unsigned __int16 *v14; // rax
  int v15; // ecx
  __int64 v16; // rax
  const WCHAR *v17; // rcx
  unsigned __int16 Keyword; // ax
  __int64 v19; // rax
  int v20; // eax
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  int v23; // ecx
  const WCHAR *v24; // xmm1_8
  __m128i v25; // xmm2
  unsigned __int16 *v26; // rax
  int v27; // ecx
  __int64 v28; // rax
  int v29; // eax
  _QWORD *v30; // rax
  unsigned __int16 *v31; // rax
  int v32; // ecx
  __int64 v33; // rax
  const WCHAR *v34; // rcx
  unsigned __int16 v35; // ax
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // r8
  const WCHAR *v39; // rax
  unsigned __int16 epi16; // cx
  const WCHAR *v41; // rcx
  unsigned __int16 v42; // ax
  unsigned int v43; // [rsp+38h] [rbp-D0h] BYREF
  BOOL v44; // [rsp+3Ch] [rbp-CCh] BYREF
  int v45; // [rsp+40h] [rbp-C8h] BYREF
  BOOL v46; // [rsp+44h] [rbp-C4h] BYREF
  int v47; // [rsp+48h] [rbp-C0h] BYREF
  BOOL v48; // [rsp+4Ch] [rbp-BCh] BYREF
  int v49; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v50; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v51; // [rsp+58h] [rbp-B0h] BYREF
  __int64 EventDescriptor; // [rsp+60h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor_8; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v54; // [rsp+78h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR v55; // [rsp+88h] [rbp-80h]
  __int128 v56; // [rsp+98h] [rbp-70h]
  __int128 v57; // [rsp+A8h] [rbp-60h]
  __int128 v58; // [rsp+B8h] [rbp-50h]
  const WCHAR *v59; // [rsp+C8h] [rbp-40h]
  __int128 v60; // [rsp+D8h] [rbp-30h]
  __int128 v61; // [rsp+E8h] [rbp-20h]
  _OWORD v62[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v63; // [rsp+118h] [rbp+10h]
  __int128 v64; // [rsp+128h] [rbp+20h]
  const WCHAR *v65; // [rsp+138h] [rbp+30h]
  _DWORD v66[2]; // [rsp+140h] [rbp+38h] BYREF
  unsigned int *v67; // [rsp+148h] [rbp+40h]
  __int64 v68; // [rsp+150h] [rbp+48h]
  __int64 *v69; // [rsp+158h] [rbp+50h]
  __int64 v70; // [rsp+160h] [rbp+58h]
  void *UserData; // [rsp+168h] [rbp+60h] BYREF
  int v72; // [rsp+170h] [rbp+68h]
  int v73; // [rsp+174h] [rbp+6Ch]
  void *v74; // [rsp+178h] [rbp+70h]
  int v75; // [rsp+180h] [rbp+78h]
  int v76; // [rsp+184h] [rbp+7Ch]
  _DWORD *v77; // [rsp+188h] [rbp+80h]
  __int64 v78; // [rsp+190h] [rbp+88h]
  __int64 v79; // [rsp+198h] [rbp+90h]
  _DWORD v80[2]; // [rsp+1A0h] [rbp+98h] BYREF
  _DWORD *v81; // [rsp+1A8h] [rbp+A0h]
  __int64 v82; // [rsp+1B0h] [rbp+A8h]
  __int64 v83; // [rsp+1B8h] [rbp+B0h]
  _DWORD v84[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  _DWORD *v85; // [rsp+1C8h] [rbp+C0h]
  __int64 v86; // [rsp+1D0h] [rbp+C8h]
  const WCHAR *v87; // [rsp+1D8h] [rbp+D0h]
  _DWORD v88[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  BOOL *v89; // [rsp+1E8h] [rbp+E0h]
  __int64 v90; // [rsp+1F0h] [rbp+E8h]
  __int128 *v91; // [rsp+1F8h] [rbp+F0h]
  __int64 v92; // [rsp+200h] [rbp+F8h]
  int *v93; // [rsp+208h] [rbp+100h]
  __int64 v94; // [rsp+210h] [rbp+108h]
  _DWORD *v95; // [rsp+218h] [rbp+110h]
  __int64 v96; // [rsp+220h] [rbp+118h]
  __int64 v97; // [rsp+228h] [rbp+120h]
  _DWORD v98[2]; // [rsp+230h] [rbp+128h] BYREF
  BOOL *v99; // [rsp+238h] [rbp+130h]
  __int64 v100; // [rsp+240h] [rbp+138h]
  __int64 *v101; // [rsp+248h] [rbp+140h]
  __int64 v102; // [rsp+250h] [rbp+148h]
  int *v103; // [rsp+258h] [rbp+150h]
  __int64 v104; // [rsp+260h] [rbp+158h]
  _DWORD *v105; // [rsp+268h] [rbp+160h]
  __int64 v106; // [rsp+270h] [rbp+168h]
  __int64 v107; // [rsp+278h] [rbp+170h]
  _DWORD v108[2]; // [rsp+280h] [rbp+178h] BYREF
  _DWORD *v109; // [rsp+288h] [rbp+180h]
  __int64 v110; // [rsp+290h] [rbp+188h]
  const WCHAR *v111; // [rsp+298h] [rbp+190h]
  _DWORD v112[2]; // [rsp+2A0h] [rbp+198h] BYREF
  _DWORD *v113; // [rsp+2A8h] [rbp+1A0h]
  __int64 v114; // [rsp+2B0h] [rbp+1A8h]
  const WCHAR *v115; // [rsp+2B8h] [rbp+1B0h]
  _DWORD v116[2]; // [rsp+2C0h] [rbp+1B8h] BYREF
  BOOL *v117; // [rsp+2C8h] [rbp+1C0h]
  __int64 v118; // [rsp+2D0h] [rbp+1C8h]
  __int64 *p_EventDescriptor; // [rsp+2D8h] [rbp+1D0h]
  __int64 v120; // [rsp+2E0h] [rbp+1D8h]
  int *v121; // [rsp+2E8h] [rbp+1E0h]
  __int64 v122; // [rsp+2F0h] [rbp+1E8h]
  _DWORD *v123; // [rsp+2F8h] [rbp+1F0h]
  __int64 v124; // [rsp+300h] [rbp+1F8h]
  __int64 v125; // [rsp+308h] [rbp+200h]
  _DWORD v126[2]; // [rsp+310h] [rbp+208h] BYREF
  unsigned int *v127; // [rsp+318h] [rbp+210h]
  __int64 v128; // [rsp+320h] [rbp+218h]
  _UNKNOWN *retaddr; // [rsp+360h] [rbp+258h] BYREF

  result = &retaddr;
  if ( dword_1400962F8 )
  {
    ProcessInfo = EEL_GetProcessInfo(v62);
    v8 = *(EVENT_DESCRIPTOR *)ProcessInfo;
    v9 = *(_OWORD *)(ProcessInfo + 16);
    v10 = *(const WCHAR **)(ProcessInfo + 64);
    v60 = *(_OWORD *)(ProcessInfo + 32);
    v57 = v60;
    v11 = *(_OWORD *)(ProcessInfo + 48);
    v55 = v8;
    v58 = v11;
    v56 = v9;
    v59 = v10;
    v61 = v11;
    EventDescriptor_8 = v8;
    v54 = v9;
    if ( (unsigned int)dword_1400962F8 <= 5 )
    {
LABEL_21:
      v62[0] = EventDescriptor_8;
      v63 = v60;
      v62[1] = v54;
      v65 = v59;
      v64 = v61;
      return (_UNKNOWN **)EEL_FreeProcessInfo(v62);
    }
    v12 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    if ( !a1 || !*((_QWORD *)a1 + 1) )
      a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v13 = *a1;
    v79 = *((_QWORD *)a1 + 1);
    v14 = *(unsigned __int16 **)&v55.Id;
    v77 = v80;
    v78 = 2LL;
    v80[0] = v13;
    v80[1] = 0;
    if ( !*(_QWORD *)&v55.Id || !*(_QWORD *)(*(_QWORD *)&v55.Id + 8LL) )
      v14 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v15 = *v14;
    v16 = *((_QWORD *)v14 + 1);
    v84[0] = v15;
    v17 = (const WCHAR *)v56;
    v81 = v84;
    v82 = 2LL;
    v83 = v16;
    v84[1] = 0;
    if ( (_QWORD)v56 )
    {
      Keyword = v55.Keyword;
    }
    else
    {
      Keyword = 0;
      v17 = &word_140067C40;
    }
    v88[0] = Keyword;
    v87 = v17;
    v85 = v88;
    v86 = 2LL;
    v88[1] = 0;
    v44 = *((_QWORD *)&v56 + 1) != 0LL;
    v89 = &v44;
    v90 = 4LL;
    if ( *((_QWORD *)&v56 + 1) )
      v19 = *(_QWORD *)(*((_QWORD *)&v56 + 1) + 8LL);
    else
      v19 = 0LL;
    *(_QWORD *)&v54 = v19;
    v91 = &v54;
    v92 = 8LL;
    if ( *((_QWORD *)&v56 + 1) )
      v20 = *(_DWORD *)(*((_QWORD *)&v56 + 1) + 4LL);
    else
      v20 = 0;
    v45 = v20;
    v93 = &v45;
    v94 = 4LL;
    if ( !*((_QWORD *)&v56 + 1) )
      goto LABEL_59;
    if ( *(_DWORD *)(*((_QWORD *)&v56 + 1) + 4LL) && *((_QWORD *)&v56 + 1) == -16LL )
      goto LABEL_28;
    v21 = (_QWORD *)(*((_QWORD *)&v56 + 1) + 16LL);
    if ( !*(_DWORD *)(*((_QWORD *)&v56 + 1) + 4LL) )
LABEL_59:
      v21 = &EEL_EmptyUnicodeString;
    if ( v21[1] )
    {
      if ( *((_QWORD *)&v56 + 1) )
      {
        v26 = (unsigned __int16 *)(*((_QWORD *)&v56 + 1) + 16LL);
        if ( *(_DWORD *)(*((_QWORD *)&v56 + 1) + 4LL) )
        {
LABEL_29:
          v27 = *v26;
          v97 = *((_QWORD *)v26 + 1);
          v98[0] = v27;
          v95 = v98;
          v96 = 2LL;
          v98[1] = 0;
          v46 = (_QWORD)v57 != 0LL;
          v99 = &v46;
          v100 = 4LL;
          if ( (_QWORD)v57 )
            v28 = *(_QWORD *)(v57 + 8);
          else
            v28 = 0LL;
          v51 = v28;
          v101 = &v51;
          v102 = 8LL;
          if ( (_QWORD)v57 )
            v29 = *(_DWORD *)(v57 + 4);
          else
            v29 = 0;
          v47 = v29;
          v103 = &v47;
          v104 = 4LL;
          if ( !(_QWORD)v57 )
            goto LABEL_64;
          if ( *(_DWORD *)(v57 + 4) && (_QWORD)v57 == -16LL )
          {
LABEL_40:
            v31 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_41:
            v32 = *v31;
            v33 = *((_QWORD *)v31 + 1);
            v108[0] = v32;
            v34 = (const WCHAR *)v58;
            v105 = v108;
            v106 = 2LL;
            v107 = v33;
            v108[1] = 0;
            if ( (_QWORD)v58 )
            {
              v35 = WORD4(v57);
            }
            else
            {
              v35 = 0;
              v34 = &word_140067C40;
            }
            v111 = v34;
            v41 = v59;
            v109 = v112;
            v110 = 2LL;
            v112[0] = v35;
            v112[1] = 0;
            if ( v59 )
            {
              v42 = WORD4(v58);
            }
            else
            {
              v42 = 0;
              v41 = &word_140067C40;
            }
            v116[0] = v42;
            v113 = v116;
            v114 = 2LL;
            v48 = a2 != 0;
            v117 = &v48;
            v115 = v41;
            v116[1] = 0;
            v118 = 4LL;
            if ( a2 )
              v36 = *(_QWORD *)(a2 + 8);
            else
              v36 = 0LL;
            EventDescriptor = v36;
            p_EventDescriptor = &EventDescriptor;
            v120 = 8LL;
            if ( a2 )
              v37 = *(_DWORD *)(a2 + 4);
            else
              v37 = 0;
            v49 = v37;
            v121 = &v49;
            v122 = 4LL;
            if ( a2 && *(_DWORD *)(a2 + 4) )
            {
              v22 = (_QWORD *)(a2 + 16);
              if ( a2 == -16 )
              {
LABEL_20:
                v23 = *v12;
                v125 = *((_QWORD *)v12 + 1);
                v126[0] = v23;
                v127 = &v50;
                UserData = off_140096300;
                v123 = v126;
                v124 = 2LL;
                v126[1] = 0;
                v50 = a3;
                v128 = 4LL;
                *(_QWORD *)&EventDescriptor_8.Id = 0x50B000000LL;
                EventDescriptor_8.Keyword = 0LL;
                v72 = *(unsigned __int16 *)off_140096300;
                v74 = &unk_140075DA1;
                v73 = 2;
                v75 = 357;
                v76 = 1;
                v43 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                EtwWriteTransfer(
                  qword_140096318,
                  &EventDescriptor_8,
                  0LL,
                  0LL,
                  0x1Cu,
                  (PEVENT_DATA_DESCRIPTOR)&UserData);
                v24 = (const WCHAR *)v56;
                v25 = (__m128i)v55;
                v61 = v58;
                v60 = v57;
                v54 = v56;
                EventDescriptor_8 = v55;
                if ( (unsigned int)dword_1400962F8 > 5 && tlgKeywordOn((__int64)&dword_1400962F8, 0x400000000000LL) )
                {
                  EventDescriptor = 1LL;
                  *(_QWORD *)&v63 = &EventDescriptor;
                  v39 = v24;
                  *((_QWORD *)&v63 + 1) = 8LL;
                  if ( v24 )
                  {
                    epi16 = _mm_extract_epi16(v25, 4);
                  }
                  else
                  {
                    v39 = &word_140067C40;
                    epi16 = 0;
                  }
                  v65 = v39;
                  v66[0] = epi16;
                  *(_QWORD *)&v64 = v66;
                  v67 = &v43;
                  *((_QWORD *)&v64 + 1) = 2LL;
                  v69 = &v51;
                  v66[1] = 0;
                  v43 = a3;
                  v68 = 4LL;
                  v51 = 0x1000000LL;
                  v70 = 8LL;
                  tlgWriteAgg(
                    (__int64)&dword_1400962F8,
                    (unsigned __int8 *)dword_140076261,
                    v38,
                    7u,
                    (PEVENT_DATA_DESCRIPTOR)v62);
                }
                goto LABEL_21;
              }
            }
            else
            {
              v22 = (_QWORD *)(a2 + 16);
            }
            if ( !a2 || !*(_DWORD *)(a2 + 4) )
              v22 = &EEL_EmptyUnicodeString;
            if ( v22[1] && a2 && *(_DWORD *)(a2 + 4) )
              v12 = (unsigned __int16 *)(a2 + 16);
            goto LABEL_20;
          }
          v30 = (_QWORD *)(v57 + 16);
          if ( !*(_DWORD *)(v57 + 4) )
LABEL_64:
            v30 = &EEL_EmptyUnicodeString;
          if ( v30[1] )
          {
            if ( (_QWORD)v57 )
            {
              v31 = (unsigned __int16 *)(v57 + 16);
              if ( *(_DWORD *)(v57 + 4) )
                goto LABEL_41;
            }
          }
          goto LABEL_40;
        }
      }
    }
LABEL_28:
    v26 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    goto LABEL_29;
  }
  return result;
}
