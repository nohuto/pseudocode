/*
 * XREFs of EdpEnforcementLog_AutomaticEncryption
 * Callers:
 *     EfspPostCreate
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     EEL_FreeProcessInfo
 *     EEL_GetProcessInfo
 */

void __fastcall EdpEnforcementLog_AutomaticEncryption(unsigned __int16 *a1, __int64 a2, unsigned int a3)
{
  _QWORD *ProcessInfo; // rax
  _EVENT_DATA_DESCRIPTOR v7; // xmm2
  __int128 v8; // xmm1
  const WCHAR *v9; // xmm0_8
  __int128 v10; // xmm3
  unsigned __int16 *v11; // rdx
  int v12; // ecx
  unsigned __int16 *Ptr; // rax
  int v14; // ecx
  __int64 v15; // rax
  const WCHAR *v16; // rcx
  unsigned __int16 Size; // ax
  __int64 v18; // rax
  int v19; // eax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  int v22; // ecx
  const WCHAR *v23; // xmm1_8
  __m128i v24; // xmm2
  unsigned __int16 *v25; // rax
  int v26; // ecx
  __int64 v27; // rax
  int v28; // eax
  _QWORD *v29; // rax
  unsigned __int16 *v30; // rax
  int v31; // ecx
  __int64 v32; // rax
  const WCHAR *v33; // rcx
  unsigned __int16 v34; // ax
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // r8
  const WCHAR *v38; // rax
  unsigned __int16 epi16; // cx
  const WCHAR *v40; // rcx
  unsigned __int16 v41; // ax
  unsigned int v42; // [rsp+38h] [rbp-D0h] BYREF
  BOOL v43; // [rsp+3Ch] [rbp-CCh] BYREF
  int v44; // [rsp+40h] [rbp-C8h] BYREF
  BOOL v45; // [rsp+44h] [rbp-C4h] BYREF
  int v46; // [rsp+48h] [rbp-C0h] BYREF
  BOOL v47; // [rsp+4Ch] [rbp-BCh] BYREF
  int v48; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v49; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v50; // [rsp+58h] [rbp-B0h] BYREF
  __int64 EventDescriptor; // [rsp+60h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR EventDescriptor_8; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v53; // [rsp+78h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v54; // [rsp+88h] [rbp-80h]
  __int128 v55; // [rsp+98h] [rbp-70h]
  __int128 v56; // [rsp+A8h] [rbp-60h]
  __int128 v57; // [rsp+B8h] [rbp-50h]
  const WCHAR *v58; // [rsp+C8h] [rbp-40h]
  __int128 v59; // [rsp+D8h] [rbp-30h]
  __int128 v60; // [rsp+E8h] [rbp-20h]
  _EVENT_DATA_DESCRIPTOR v61; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v62; // [rsp+108h] [rbp+0h]
  __int128 v63; // [rsp+118h] [rbp+10h]
  __int128 v64; // [rsp+128h] [rbp+20h]
  const WCHAR *v65; // [rsp+138h] [rbp+30h]
  _DWORD v66[2]; // [rsp+140h] [rbp+38h] BYREF
  unsigned int *v67; // [rsp+148h] [rbp+40h]
  __int64 v68; // [rsp+150h] [rbp+48h]
  __int64 *v69; // [rsp+158h] [rbp+50h]
  __int64 v70; // [rsp+160h] [rbp+58h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+168h] [rbp+60h] BYREF
  void *v72; // [rsp+178h] [rbp+70h]
  int v73; // [rsp+180h] [rbp+78h]
  int v74; // [rsp+184h] [rbp+7Ch]
  _DWORD *v75; // [rsp+188h] [rbp+80h]
  __int64 v76; // [rsp+190h] [rbp+88h]
  __int64 v77; // [rsp+198h] [rbp+90h]
  _DWORD v78[2]; // [rsp+1A0h] [rbp+98h] BYREF
  _DWORD *v79; // [rsp+1A8h] [rbp+A0h]
  __int64 v80; // [rsp+1B0h] [rbp+A8h]
  __int64 v81; // [rsp+1B8h] [rbp+B0h]
  _DWORD v82[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  _DWORD *v83; // [rsp+1C8h] [rbp+C0h]
  __int64 v84; // [rsp+1D0h] [rbp+C8h]
  const WCHAR *v85; // [rsp+1D8h] [rbp+D0h]
  _DWORD v86[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  BOOL *v87; // [rsp+1E8h] [rbp+E0h]
  __int64 v88; // [rsp+1F0h] [rbp+E8h]
  __int128 *v89; // [rsp+1F8h] [rbp+F0h]
  __int64 v90; // [rsp+200h] [rbp+F8h]
  int *v91; // [rsp+208h] [rbp+100h]
  __int64 v92; // [rsp+210h] [rbp+108h]
  _DWORD *v93; // [rsp+218h] [rbp+110h]
  __int64 v94; // [rsp+220h] [rbp+118h]
  __int64 v95; // [rsp+228h] [rbp+120h]
  _DWORD v96[2]; // [rsp+230h] [rbp+128h] BYREF
  BOOL *v97; // [rsp+238h] [rbp+130h]
  __int64 v98; // [rsp+240h] [rbp+138h]
  __int64 *v99; // [rsp+248h] [rbp+140h]
  __int64 v100; // [rsp+250h] [rbp+148h]
  int *v101; // [rsp+258h] [rbp+150h]
  __int64 v102; // [rsp+260h] [rbp+158h]
  _DWORD *v103; // [rsp+268h] [rbp+160h]
  __int64 v104; // [rsp+270h] [rbp+168h]
  __int64 v105; // [rsp+278h] [rbp+170h]
  _DWORD v106[2]; // [rsp+280h] [rbp+178h] BYREF
  _DWORD *v107; // [rsp+288h] [rbp+180h]
  __int64 v108; // [rsp+290h] [rbp+188h]
  const WCHAR *v109; // [rsp+298h] [rbp+190h]
  _DWORD v110[2]; // [rsp+2A0h] [rbp+198h] BYREF
  _DWORD *v111; // [rsp+2A8h] [rbp+1A0h]
  __int64 v112; // [rsp+2B0h] [rbp+1A8h]
  const WCHAR *v113; // [rsp+2B8h] [rbp+1B0h]
  _DWORD v114[2]; // [rsp+2C0h] [rbp+1B8h] BYREF
  BOOL *v115; // [rsp+2C8h] [rbp+1C0h]
  __int64 v116; // [rsp+2D0h] [rbp+1C8h]
  __int64 *p_EventDescriptor; // [rsp+2D8h] [rbp+1D0h]
  __int64 v118; // [rsp+2E0h] [rbp+1D8h]
  int *v119; // [rsp+2E8h] [rbp+1E0h]
  __int64 v120; // [rsp+2F0h] [rbp+1E8h]
  _DWORD *v121; // [rsp+2F8h] [rbp+1F0h]
  __int64 v122; // [rsp+300h] [rbp+1F8h]
  __int64 v123; // [rsp+308h] [rbp+200h]
  _DWORD v124[2]; // [rsp+310h] [rbp+208h] BYREF
  unsigned int *v125; // [rsp+318h] [rbp+210h]
  __int64 v126; // [rsp+320h] [rbp+218h]

  if ( dword_1400962F8 )
  {
    ProcessInfo = EEL_GetProcessInfo(&v61);
    v7 = *(_EVENT_DATA_DESCRIPTOR *)ProcessInfo;
    v8 = *((_OWORD *)ProcessInfo + 1);
    v9 = (const WCHAR *)ProcessInfo[8];
    v59 = *((_OWORD *)ProcessInfo + 2);
    v56 = v59;
    v10 = *((_OWORD *)ProcessInfo + 3);
    v54 = v7;
    v57 = v10;
    v55 = v8;
    v58 = v9;
    v60 = v10;
    EventDescriptor_8 = v7;
    v53 = v8;
    if ( (unsigned int)dword_1400962F8 <= 5 )
    {
LABEL_21:
      v61 = EventDescriptor_8;
      v63 = v59;
      v62 = v53;
      v65 = v58;
      v64 = v60;
      EEL_FreeProcessInfo((__int64)&v61);
      return;
    }
    v11 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    if ( !a1 || !*((_QWORD *)a1 + 1) )
    {
      a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    }
    v12 = *a1;
    v77 = *((_QWORD *)a1 + 1);
    Ptr = (unsigned __int16 *)v54.Ptr;
    v75 = v78;
    v76 = 2LL;
    v78[0] = v12;
    v78[1] = 0;
    if ( !v54.Ptr || !*(_QWORD *)(v54.Ptr + 8) )
    {
      Ptr = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    }
    v14 = *Ptr;
    v15 = *((_QWORD *)Ptr + 1);
    v82[0] = v14;
    v16 = (const WCHAR *)v55;
    v79 = v82;
    v80 = 2LL;
    v81 = v15;
    v82[1] = 0;
    if ( (_QWORD)v55 )
    {
      Size = v54.Size;
    }
    else
    {
      Size = 0;
      v16 = &word_140067C40;
    }
    v86[0] = Size;
    v85 = v16;
    v83 = v86;
    v84 = 2LL;
    v86[1] = 0;
    v43 = *((_QWORD *)&v55 + 1) != 0LL;
    v87 = &v43;
    v88 = 4LL;
    if ( *((_QWORD *)&v55 + 1) )
    {
      v18 = *(_QWORD *)(*((_QWORD *)&v55 + 1) + 8LL);
    }
    else
    {
      v18 = 0LL;
    }
    *(_QWORD *)&v53 = v18;
    v89 = &v53;
    v90 = 8LL;
    if ( *((_QWORD *)&v55 + 1) )
    {
      v19 = *(_DWORD *)(*((_QWORD *)&v55 + 1) + 4LL);
    }
    else
    {
      v19 = 0;
    }
    v44 = v19;
    v91 = &v44;
    v92 = 4LL;
    if ( !*((_QWORD *)&v55 + 1) )
    {
      goto LABEL_59;
    }
    if ( *(_DWORD *)(*((_QWORD *)&v55 + 1) + 4LL) && *((_QWORD *)&v55 + 1) == -16LL )
    {
      goto LABEL_28;
    }
    v20 = (_QWORD *)(*((_QWORD *)&v55 + 1) + 16LL);
    if ( !*(_DWORD *)(*((_QWORD *)&v55 + 1) + 4LL) )
    {
LABEL_59:
      v20 = &EEL_EmptyUnicodeString;
    }
    if ( v20[1] )
    {
      if ( *((_QWORD *)&v55 + 1) )
      {
        v25 = (unsigned __int16 *)(*((_QWORD *)&v55 + 1) + 16LL);
        if ( *(_DWORD *)(*((_QWORD *)&v55 + 1) + 4LL) )
        {
LABEL_29:
          v26 = *v25;
          v95 = *((_QWORD *)v25 + 1);
          v96[0] = v26;
          v93 = v96;
          v94 = 2LL;
          v96[1] = 0;
          v45 = (_QWORD)v56 != 0LL;
          v97 = &v45;
          v98 = 4LL;
          if ( (_QWORD)v56 )
          {
            v27 = *(_QWORD *)(v56 + 8);
          }
          else
          {
            v27 = 0LL;
          }
          v50 = v27;
          v99 = &v50;
          v100 = 8LL;
          if ( (_QWORD)v56 )
          {
            v28 = *(_DWORD *)(v56 + 4);
          }
          else
          {
            v28 = 0;
          }
          v46 = v28;
          v101 = &v46;
          v102 = 4LL;
          if ( !(_QWORD)v56 )
          {
            goto LABEL_64;
          }
          if ( *(_DWORD *)(v56 + 4) && (_QWORD)v56 == -16LL )
          {
LABEL_40:
            v30 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_41:
            v31 = *v30;
            v32 = *((_QWORD *)v30 + 1);
            v106[0] = v31;
            v33 = (const WCHAR *)v57;
            v103 = v106;
            v104 = 2LL;
            v105 = v32;
            v106[1] = 0;
            if ( (_QWORD)v57 )
            {
              v34 = WORD4(v56);
            }
            else
            {
              v34 = 0;
              v33 = &word_140067C40;
            }
            v109 = v33;
            v40 = v58;
            v107 = v110;
            v108 = 2LL;
            v110[0] = v34;
            v110[1] = 0;
            if ( v58 )
            {
              v41 = WORD4(v57);
            }
            else
            {
              v41 = 0;
              v40 = &word_140067C40;
            }
            v114[0] = v41;
            v111 = v114;
            v112 = 2LL;
            v47 = a2 != 0;
            v115 = &v47;
            v113 = v40;
            v114[1] = 0;
            v116 = 4LL;
            if ( a2 )
            {
              v35 = *(_QWORD *)(a2 + 8);
            }
            else
            {
              v35 = 0LL;
            }
            EventDescriptor = v35;
            p_EventDescriptor = &EventDescriptor;
            v118 = 8LL;
            if ( a2 )
            {
              v36 = *(_DWORD *)(a2 + 4);
            }
            else
            {
              v36 = 0;
            }
            v48 = v36;
            v119 = &v48;
            v120 = 4LL;
            if ( a2 && *(_DWORD *)(a2 + 4) )
            {
              v21 = (_QWORD *)(a2 + 16);
              if ( a2 == -16 )
              {
LABEL_20:
                v22 = *v11;
                v123 = *((_QWORD *)v11 + 1);
                v124[0] = v22;
                v125 = &v49;
                UserData.Ptr = (ULONGLONG)off_140096300;
                v121 = v124;
                v122 = 2LL;
                v124[1] = 0;
                v49 = a3;
                v126 = 4LL;
                EventDescriptor_8.Ptr = 0x50B000000LL;
                *(_QWORD *)&EventDescriptor_8.Size = 0LL;
                UserData.Size = *(unsigned __int16 *)off_140096300;
                v72 = &unk_140075DA1;
                UserData.Reserved = 2;
                v73 = 357;
                v74 = 1;
                v42 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                EtwWriteTransfer(qword_140096318, (PCEVENT_DESCRIPTOR)&EventDescriptor_8, 0LL, 0LL, 0x1Cu, &UserData);
                v23 = (const WCHAR *)v55;
                v24 = (__m128i)v54;
                v60 = v57;
                v59 = v56;
                v53 = v55;
                EventDescriptor_8 = v54;
                if ( (unsigned int)dword_1400962F8 > 5 && tlgKeywordOn((__int64)&dword_1400962F8, 0x400000000000LL) )
                {
                  EventDescriptor = 1LL;
                  *(_QWORD *)&v63 = &EventDescriptor;
                  v38 = v23;
                  *((_QWORD *)&v63 + 1) = 8LL;
                  if ( v23 )
                  {
                    epi16 = _mm_extract_epi16(v24, 4);
                  }
                  else
                  {
                    v38 = &word_140067C40;
                    epi16 = 0;
                  }
                  v65 = v38;
                  v66[0] = epi16;
                  *(_QWORD *)&v64 = v66;
                  v67 = &v42;
                  *((_QWORD *)&v64 + 1) = 2LL;
                  v69 = &v50;
                  v66[1] = 0;
                  v42 = a3;
                  v68 = 4LL;
                  v50 = 0x1000000LL;
                  v70 = 8LL;
                  tlgWriteAgg((__int64)&dword_1400962F8, (unsigned __int8 *)dword_140076261, v37, 7u, &v61);
                }
                goto LABEL_21;
              }
            }
            else
            {
              v21 = (_QWORD *)(a2 + 16);
            }
            if ( !a2 || !*(_DWORD *)(a2 + 4) )
            {
              v21 = &EEL_EmptyUnicodeString;
            }
            if ( v21[1] && a2 && *(_DWORD *)(a2 + 4) )
            {
              v11 = (unsigned __int16 *)(a2 + 16);
            }
            goto LABEL_20;
          }
          v29 = (_QWORD *)(v56 + 16);
          if ( !*(_DWORD *)(v56 + 4) )
          {
LABEL_64:
            v29 = &EEL_EmptyUnicodeString;
          }
          if ( v29[1] )
          {
            if ( (_QWORD)v56 )
            {
              v30 = (unsigned __int16 *)(v56 + 16);
              if ( *(_DWORD *)(v56 + 4) )
              {
                goto LABEL_41;
              }
            }
          }
          goto LABEL_40;
        }
      }
    }
LABEL_28:
    v25 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    goto LABEL_29;
  }
}
