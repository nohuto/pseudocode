/*
 * XREFs of PiDevCfgLogDeviceConfigured
 * Callers:
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgProcessDevice
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer
 *     memset_0
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgQueryObjectProperties
 *     PnpDuplicateUnicodeString
 *     PnpGetLogString
 *     PnpTraceDeviceConfig
 *     RtlCreateUnicodeString
 *     RtlEqualUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfW
 *     RtlStringFromGUIDEx
 *     RtlTimeToTimeFields
 *     RtlUnicodeStringCopyStringEx
 *     RtlUnicodeStringPrintfEx
 */

void __fastcall PiDevCfgLogDeviceConfigured(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        const wchar_t *a6,
        int *a7)
{
  __int64 v7; // r12
  char v8; // bl
  int v11; // r14d
  __int64 v12; // r9
  void *v13; // r9
  unsigned __int16 *v14; // rdx
  wchar_t *Buffer; // r8
  unsigned __int16 Length; // cx
  unsigned int v17; // r9d
  __int64 v18; // rdx
  int v19; // r13d
  int **v20; // rsi
  int *v21; // rdx
  int v22; // r8d
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int16 v25; // ax
  wchar_t *Pool2; // rax
  UNICODE_STRING v27; // xmm0
  int *v28; // rbx
  NTSTATUS v29; // eax
  char v30; // bl
  const wchar_t *v31; // r14
  __int64 v32; // rdx
  __int64 *v33; // rsi
  __int64 v34; // r15
  int *LogString; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rdx
  int *v39; // rax
  __int64 v40; // rdx
  int *v41; // rax
  int *v42; // rax
  int v43; // r15d
  const wchar_t *v44; // rdx
  const wchar_t *v45; // r8
  const wchar_t *v46; // r9
  const wchar_t *v47; // r10
  const wchar_t *v48; // r11
  char v49; // bl
  const wchar_t *v50; // r14
  __int64 v51; // rdx
  __int64 *v52; // rsi
  __int64 v53; // r15
  int *v54; // rax
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rdx
  int *v58; // rax
  __int64 v59; // rdx
  int *v60; // rax
  int *v61; // rax
  const wchar_t *v62; // rdx
  const wchar_t *v63; // r8
  const wchar_t *v64; // r9
  const wchar_t *v65; // r10
  const wchar_t *v66; // r11
  char v67; // bl
  const wchar_t *v68; // r14
  __int64 v69; // rdx
  __int64 *v70; // rsi
  __int64 v71; // r15
  int *v72; // rax
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // rdx
  int *v76; // rax
  __int64 v77; // rdx
  int *v78; // rax
  int *v79; // rax
  const wchar_t *v80; // rdx
  const wchar_t *v81; // r8
  const wchar_t *v82; // r9
  const wchar_t *v83; // r10
  const wchar_t *v84; // r11
  char v85; // bl
  const wchar_t *v86; // r14
  __int64 v87; // rdx
  __int64 *v88; // rsi
  __int64 v89; // r15
  int *v90; // rax
  __int64 v91; // rdx
  __int64 v92; // r8
  __int64 v93; // rdx
  int *v94; // rax
  __int64 v95; // rdx
  int *v96; // rax
  int *v97; // rax
  const wchar_t *v98; // rdx
  const wchar_t *v99; // r8
  const wchar_t *v100; // r9
  const wchar_t *v101; // r10
  const wchar_t *v102; // r11
  const wchar_t *v103; // r13
  _QWORD *v104; // rax
  unsigned __int16 v105; // bx
  wchar_t *v106; // rax
  __int64 *v107; // rsi
  int v108; // r14d
  int v109; // r9d
  void *v110; // r9
  unsigned __int16 *v111; // rdx
  unsigned __int16 v112; // cx
  unsigned int v113; // r8d
  __int64 v114; // rdx
  UNICODE_STRING *v115; // r8
  UNICODE_STRING *v116; // rdx
  const wchar_t *v117; // rcx
  NTSTATUS v118; // ebx
  __int64 v119; // r12
  const wchar_t *v120; // rsi
  __int64 v121; // r14
  __int64 v122; // rax
  __int64 v123; // rax
  __int64 v124; // r14
  wchar_t *v125; // rbx
  unsigned __int16 v126; // dx
  unsigned int v127; // r8d
  unsigned __int64 v128; // rax
  wchar_t *v129; // r9
  __int64 v130; // rcx
  unsigned __int16 v131; // dx
  unsigned int v132; // r8d
  unsigned __int64 v133; // rax
  wchar_t *v134; // r9
  __int64 v135; // rcx
  unsigned __int16 v136; // dx
  unsigned int v137; // r8d
  unsigned __int64 v138; // rax
  wchar_t *v139; // r9
  __int64 v140; // rcx
  unsigned __int16 v141; // dx
  unsigned int v142; // r9d
  unsigned __int64 v143; // rax
  wchar_t *v144; // r8
  __int64 v145; // rcx
  void *v146; // r9
  unsigned __int16 *v147; // rdx
  __int64 v148; // rcx
  wchar_t *v149; // r11
  unsigned __int16 v150; // cx
  unsigned int v151; // r8d
  __int64 v152; // rdx
  __int64 v153; // [rsp+20h] [rbp-140h]
  __int64 v154; // [rsp+20h] [rbp-140h]
  __int64 v155; // [rsp+20h] [rbp-140h]
  __int64 v156; // [rsp+28h] [rbp-138h]
  __int64 v157; // [rsp+28h] [rbp-138h]
  __int64 v158; // [rsp+30h] [rbp-130h]
  char v159; // [rsp+E0h] [rbp-80h] BYREF
  BOOL v160; // [rsp+E4h] [rbp-7Ch]
  int v161; // [rsp+E8h] [rbp-78h]
  int v162; // [rsp+ECh] [rbp-74h]
  TIME_FIELDS TimeFields; // [rsp+F0h] [rbp-70h] BYREF
  __int64 v164; // [rsp+100h] [rbp-60h]
  UNICODE_STRING UnicodeString; // [rsp+108h] [rbp-58h] BYREF
  UNICODE_STRING v166; // [rsp+118h] [rbp-48h] BYREF
  __int64 v167; // [rsp+128h] [rbp-38h]
  UNICODE_STRING v168; // [rsp+130h] [rbp-30h] BYREF
  UNICODE_STRING v169; // [rsp+140h] [rbp-20h] BYREF
  UNICODE_STRING v170; // [rsp+150h] [rbp-10h] BYREF
  UNICODE_STRING DestinationString; // [rsp+160h] [rbp+0h] BYREF
  UNICODE_STRING v172; // [rsp+170h] [rbp+10h] BYREF
  UNICODE_STRING v173; // [rsp+180h] [rbp+20h] BYREF
  UNICODE_STRING v174; // [rsp+190h] [rbp+30h] BYREF
  UNICODE_STRING v175; // [rsp+1A0h] [rbp+40h] BYREF
  UNICODE_STRING GuidString; // [rsp+1B0h] [rbp+50h] BYREF
  UNICODE_STRING v177; // [rsp+1C0h] [rbp+60h] BYREF
  int *v178; // [rsp+1D8h] [rbp+78h]
  UNICODE_STRING v179; // [rsp+1E0h] [rbp+80h] BYREF
  UNICODE_STRING v180; // [rsp+1F0h] [rbp+90h] BYREF
  GUID Guid; // [rsp+200h] [rbp+A0h] BYREF
  __int64 *v182; // [rsp+210h] [rbp+B0h] BYREF
  int v183; // [rsp+218h] [rbp+B8h]
  UNICODE_STRING *p_DestinationString; // [rsp+220h] [rbp+C0h]
  int v185; // [rsp+22Ch] [rbp+CCh]
  int v186; // [rsp+230h] [rbp+D0h]
  __int64 *v187; // [rsp+238h] [rbp+D8h]
  int v188; // [rsp+240h] [rbp+E0h]
  void *p_UnicodeString; // [rsp+248h] [rbp+E8h]
  int v190; // [rsp+250h] [rbp+F0h]
  int v191; // [rsp+254h] [rbp+F4h]
  int v192; // [rsp+258h] [rbp+F8h]
  __int64 *v193; // [rsp+260h] [rbp+100h]
  int v194; // [rsp+268h] [rbp+108h]
  UNICODE_STRING *v195; // [rsp+270h] [rbp+110h]
  int v196; // [rsp+27Ch] [rbp+11Ch]
  int v197; // [rsp+280h] [rbp+120h]
  __int64 *v198; // [rsp+288h] [rbp+128h]
  int v199; // [rsp+290h] [rbp+130h]
  UNICODE_STRING *v200; // [rsp+298h] [rbp+138h]
  int v201; // [rsp+2A0h] [rbp+140h]
  int v202; // [rsp+2A4h] [rbp+144h]
  int v203; // [rsp+2A8h] [rbp+148h]
  wchar_t pszDest[12]; // [rsp+2B0h] [rbp+150h] BYREF
  wchar_t v205[24]; // [rsp+2C8h] [rbp+168h] BYREF

  v7 = 0LL;
  v178 = a7;
  v164 = a2;
  v167 = a1;
  v8 = a4;
  v162 = a4;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  v11 = 0;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&v177.Length = 0LL;
  v177.Buffer = 0LL;
  v159 = 0;
  *(_QWORD *)&v172.Length = 0LL;
  v172.Buffer = 0LL;
  *(_QWORD *)&v173.Length = 0LL;
  v173.Buffer = 0LL;
  *(_QWORD *)&v174.Length = 0LL;
  v174.Buffer = 0LL;
  *(_QWORD *)&v166.Length = 0LL;
  v166.Buffer = 0LL;
  *(_QWORD *)&v175.Length = 0LL;
  v175.Buffer = 0LL;
  v160 = 1;
  *(_QWORD *)&v169.Length = 0LL;
  v169.Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  v161 = 0;
  *(_QWORD *)&v170.Length = 0LL;
  v170.Buffer = 0LL;
  TimeFields = 0LL;
  v179 = 0LL;
  Guid = 0LL;
  v168 = 0LL;
  v180 = 0LL;
  if ( (byte_140EF0312 & 0x30) == 0x30 )
  {
    v12 = 65534LL;
    if ( a3 )
    {
      memset_0(&v182, 0, 0xA0uLL);
      v13 = *(void **)(a3 + 16);
      v182 = (__int64 *)&DEVPKEY_DriverPackage_OriginalInfName;
      v183 = 18;
      v185 = 6;
      p_DestinationString = &DestinationString;
      v187 = DEVPKEY_DriverPackage_DriverFlightIds;
      p_UnicodeString = &UnicodeString;
      v193 = DEVPKEY_DriverPackage_SubmissionId;
      v195 = &v177;
      v198 = &DEVPKEY_DriverPackage_Isolated;
      v200 = (UNICODE_STRING *)&v159;
      v191 = 6;
      v196 = 6;
      v14 = *(unsigned __int16 **)(a3 + 64);
      v188 = 8210;
      v194 = 18;
      v199 = 17;
      v201 = 1;
      if ( (int)PiDevCfgQueryObjectProperties(18LL, v14, 8u, v13, (__int64)&v182, 4u) < 0 )
      {
        goto LABEL_207;
      }
      if ( v186 < 0 )
      {
        RtlInitUnicodeString(&DestinationString, 0LL);
      }
      if ( v192 < 0 )
      {
        RtlInitUnicodeString(&UnicodeString, 0LL);
      }
      Buffer = UnicodeString.Buffer;
      if ( UnicodeString.Buffer && (Length = UnicodeString.Length, UnicodeString.Length > 4u) )
      {
        v17 = 0;
        if ( (unsigned __int64)UnicodeString.Length >> 1 != 2 )
        {
          v18 = 0LL;
          do
          {
            if ( !Buffer[v18] )
            {
              Buffer[v18] = 59;
              Buffer = UnicodeString.Buffer;
              Length = UnicodeString.Length;
            }
            v18 = ++v17;
          }
          while ( v17 < ((unsigned __int64)Length >> 1) - 2 );
          v11 = 0;
        }
        UnicodeString.Length = Length - 2;
      }
      else
      {
        RtlFreeAnsiString(&UnicodeString);
        RtlInitUnicodeString(&UnicodeString, 0LL);
      }
      if ( v197 < 0 )
      {
        RtlInitUnicodeString(&v177, 0LL);
      }
      if ( v203 < 0 )
      {
        v159 = 0;
      }
      if ( DestinationString.Buffer )
      {
        v160 = RtlEqualUnicodeString((PCUNICODE_STRING)(a3 + 40), &DestinationString, 1u) != 0;
      }
      RtlTimeToTimeFields((PLARGE_INTEGER)(a3 + 112), &TimeFields);
      LODWORD(v156) = TimeFields.Year;
      LODWORD(v153) = TimeFields.Day;
      if ( RtlStringCchPrintfW(pszDest, 0xBuLL, L"%02d/%02d/%04d", (unsigned int)TimeFields.Month, v153, v156) < 0 )
      {
        pszDest[0] = 0;
      }
      LODWORD(v157) = *(unsigned __int16 *)(a3 + 122);
      LODWORD(v154) = *(unsigned __int16 *)(a3 + 124);
      if ( RtlStringCchPrintfW(
             v205,
             0x18uLL,
             L"%u.%u.%u.%u",
             (unsigned __int16)HIWORD(*(_DWORD *)(a3 + 124)),
             v154,
             v157,
             *(unsigned __int16 *)(a3 + 120)) < 0 )
      {
        v205[0] = 0;
      }
      v19 = *(_DWORD *)(a3 + 108);
      v12 = 65534LL;
      if ( v19 == -1 )
      {
        LOBYTE(v19) = 0;
      }
    }
    else
    {
      pszDest[0] = 0;
      LOBYTE(v19) = 0;
      v205[0] = 0;
      v160 = 0;
    }
    v20 = (int **)(a2 + 24);
    v21 = *v20;
    if ( *v20 == (int *)v20 )
    {
      goto LABEL_56;
    }
    v22 = 0;
    do
    {
      v23 = *((_QWORD *)v21 + 22);
      v22 += *((unsigned __int16 *)v21 + 20) + *((unsigned __int16 *)v21 + 36) + 22;
      if ( v23 )
      {
        v24 = -1LL;
        do
        {
          ++v24;
        }
        while ( *(_WORD *)(v23 + 2 * v24) );
        v22 += 2 * v24 + 2;
      }
      else if ( v21[108] < 0 )
      {
        v22 += 22;
      }
      v21 = *(int **)v21;
    }
    while ( v21 != (int *)v20 );
    v25 = v22 + 2;
    if ( (unsigned int)(v22 + 2) > 0xFFFE )
    {
      v25 = -2;
    }
    v169.MaximumLength = v25;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v25, 'grtS');
    v169.Buffer = Pool2;
    if ( Pool2 )
    {
      v27 = v169;
      *Pool2 = 0;
      v28 = *v20;
      TimeFields = (TIME_FIELDS)v27;
      while ( 1 )
      {
        if ( v28 == (int *)v20
          || v28 != *v20
          && RtlUnicodeStringCopyStringEx((PUNICODE_STRING)&TimeFields, L" ", (PUNICODE_STRING)&TimeFields, 0x800u) < 0
          || (LODWORD(v158) = v28[27],
              RtlUnicodeStringPrintfEx(
                (PUNICODE_STRING)&TimeFields,
                (PUNICODE_STRING)&TimeFields,
                0x800u,
                L"%wZ:%wZ:%08X",
                v28 + 10,
                v28 + 18,
                v158) < 0) )
        {
LABEL_55:
          v8 = v162;
LABEL_56:
          if ( a5 >= 0 )
          {
            if ( (v8 & 0x70) == 0 )
            {
              if ( (byte_140EF0312 & 0x10) != 0 )
              {
                v30 = v8 & 1;
                if ( a3 )
                {
                  v31 = *(const wchar_t **)(a3 + 64);
                  if ( *(_DWORD *)(a3 + 108) != -1 )
                  {
                    v32 = a3 + 72;
                    goto LABEL_64;
                  }
                }
                else
                {
                  v31 = L"null";
                }
                v32 = 0LL;
                if ( a3 )
                {
LABEL_64:
                  v33 = (__int64 *)(a3 + 224);
                  v34 = a3 + 256;
                  v7 = a3 + 88;
                }
                else
                {
                  v33 = PiDevCfgNullGuid;
                  v34 = 0LL;
                }
                LogString = PnpGetLogString(*(_QWORD *)(v167 + 16) + 40LL, v32, a3, v12);
                PnpGetLogString((__int64)&v169, v36, v37, LogString);
                v39 = PnpGetLogString(v38);
                v41 = PnpGetLogString(v7, v40, v39);
                v42 = PnpGetLogString(v34, v41);
                v43 = a5;
                McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
                  v160,
                  (const EVENT_DESCRIPTOR *)&KMPnPEvt_DeviceConfig_Success,
                  (__int64)v45,
                  *(const wchar_t **)(v164 + 8),
                  v48,
                  (__int64)v33,
                  pszDest,
                  v205,
                  (const wchar_t *)v42,
                  v160,
                  v44,
                  v19,
                  v45,
                  v47,
                  v30,
                  a5,
                  v46,
                  v31);
LABEL_86:
                v11 = v161;
LABEL_97:
                if ( a3 )
                {
                  v103 = a6;
                  v104 = *(_QWORD **)(a3 + 208);
                  if ( v104 == (_QWORD *)(a3 + 208) )
                  {
                    goto LABEL_139;
                  }
                  do
                  {
                    v104 = (_QWORD *)*v104;
                    ++v11;
                  }
                  while ( v104 != (_QWORD *)(a3 + 208) );
                  if ( !v11 )
                  {
                    goto LABEL_139;
                  }
                  v105 = 0x7FFF;
                  if ( (unsigned int)(1646 * v11 + 2) <= 0x7FFF )
                  {
                    v105 = 1646 * v11 + 2;
                    v170.MaximumLength = v105;
                  }
                  else
                  {
                    v170.MaximumLength = 0x7FFF;
                  }
                  v170.Length = 0;
                  v106 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v105, 'grtS');
                  v170.Buffer = v106;
                  if ( v106 )
                  {
                    memset_0(v106, 0, v105);
                    v107 = *(__int64 **)(a3 + 208);
                    v170.MaximumLength = v105 - 2;
                    TimeFields = (TIME_FIELDS)v170;
                    if ( v107 != (__int64 *)(a3 + 208) )
                    {
                      v108 = v162 & 1;
                      do
                      {
                        v109 = v108 | 0x10;
                        if ( !*((_DWORD *)v107 + 101) )
                        {
                          v109 = v108;
                        }
                        PiDevCfgLogDeviceConfigured(v167, v164, (_DWORD)v107, v109, a5, (__int64)v103, (__int64)v178);
                        memset_0(&v182, 0, 0xA0uLL);
                        v110 = (void *)v107[2];
                        v182 = (__int64 *)&DEVPKEY_DriverPackage_OriginalInfName;
                        p_DestinationString = &v179;
                        v187 = DEVPKEY_DriverPackage_ExtensionId;
                        p_UnicodeString = &Guid;
                        v185 = 6;
                        v193 = DEVPKEY_DriverPackage_DriverFlightIds;
                        v196 = 6;
                        v195 = &v168;
                        v198 = DEVPKEY_DriverPackage_SubmissionId;
                        v200 = &v180;
                        v202 = 6;
                        v111 = (unsigned __int16 *)v107[8];
                        v183 = 18;
                        v188 = 13;
                        v190 = 16;
                        v194 = 8210;
                        v199 = 18;
                        if ( (int)PiDevCfgQueryObjectProperties(18LL, v111, 8u, v110, (__int64)&v182, 4u) >= 0 )
                        {
                          if ( v186 < 0 && !RtlCreateUnicodeString(&v179, (PCWSTR)v107[6]) )
                          {
                            RtlInitUnicodeString(&v179, 0LL);
                          }
                          if ( v192 < 0 || RtlStringFromGUIDEx(&Guid, &GuidString, 1u) < 0 )
                          {
                            RtlInitUnicodeString(&GuidString, 0LL);
                          }
                          if ( v197 < 0 )
                          {
                            RtlInitUnicodeString(&v168, 0LL);
                          }
                          if ( v168.Buffer && (v112 = v168.Length, v168.Length > 4u) )
                          {
                            v113 = 0;
                            if ( (unsigned __int64)v168.Length >> 1 != 2 )
                            {
                              v114 = 0LL;
                              do
                              {
                                if ( !v168.Buffer[v114] )
                                {
                                  v168.Buffer[v114] = 59;
                                  v112 = v168.Length;
                                }
                                v114 = ++v113;
                              }
                              while ( v113 < ((unsigned __int64)v112 >> 1) - 2 );
                              v103 = a6;
                            }
                            v168.Length = v112 - 2;
                          }
                          else
                          {
                            RtlFreeAnsiString(&v168);
                            RtlInitUnicodeString(&v168, 0LL);
                          }
                          if ( v203 < 0 )
                          {
                            RtlInitUnicodeString(&v180, 0LL);
                          }
                          v115 = &v180;
                          if ( !v180.Buffer )
                          {
                            v115 = (UNICODE_STRING *)&PiDevCfgEmptyString;
                          }
                          v116 = &v168;
                          v117 = L",";
                          if ( !v168.Buffer )
                          {
                            v116 = (UNICODE_STRING *)&PiDevCfgEmptyString;
                          }
                          if ( v107 == *(__int64 **)(a3 + 208) )
                          {
                            v117 = &word_140B02D10;
                          }
                          v118 = RtlUnicodeStringPrintfEx(
                                   (PUNICODE_STRING)&TimeFields,
                                   (PUNICODE_STRING)&TimeFields,
                                   0x800u,
                                   L"%ws%wZ:%wZ:%wZ:%wZ",
                                   v117,
                                   &v179,
                                   &GuidString,
                                   v116,
                                   v115);
                          RtlFreeAnsiString(&GuidString);
                          RtlFreeAnsiString(&v168);
                          RtlFreeAnsiString(&v179);
                          RtlFreeAnsiString(&v180);
                          if ( v118 < 0 )
                          {
                            break;
                          }
                        }
                        v107 = (__int64 *)*v107;
                      }
                      while ( v107 != (__int64 *)(a3 + 208) );
                      v43 = a5;
                    }
LABEL_139:
                    v119 = v164;
                    v120 = 0LL;
                    if ( *(_QWORD *)(v164 + 48) )
                    {
                      v120 = *(const wchar_t **)(v164 + 48);
                    }
                    if ( *(_QWORD *)(v164 + 64) && *(_WORD *)(v164 + 56) > 2u )
                    {
                      v121 = *(_QWORD *)(v164 + 64);
                      v122 = -1LL;
                      do
                      {
                        ++v122;
                      }
                      while ( *(_WORD *)(v121 + 2 * v122) );
                      while ( *(_WORD *)(v121 + 2 * v122 + 2) )
                      {
                        v123 = -1LL;
                        do
                        {
                          ++v123;
                        }
                        while ( *(_WORD *)(v121 + 2 * v123) );
                        v124 = v121 + 2 * v123;
                        v122 = -1LL;
                        v121 = v124 + 2;
                        do
                        {
                          ++v122;
                        }
                        while ( *(_WORD *)(v121 + 2 * v122) );
                      }
                    }
                    else
                    {
                      v121 = 0LL;
                    }
                    v125 = DestinationString.Buffer;
                    if ( !DestinationString.Buffer )
                    {
                      v125 = *(wchar_t **)(a3 + 48);
                    }
                    if ( *(_QWORD *)(a3 + 296) && *(_WORD *)(a3 + 288) > 4u )
                    {
                      if ( PnpDuplicateUnicodeString((__int64)&v172, a3 + 288) )
                      {
                        v126 = v172.Length;
                        v127 = 0;
                        v128 = ((unsigned __int64)v172.Length >> 1) - 2;
                        if ( (unsigned __int64)v172.Length >> 1 != 2 )
                        {
                          v129 = v172.Buffer;
                          v130 = 0LL;
                          do
                          {
                            if ( !v129[v130] )
                            {
                              v129[v130] = 59;
                            }
                            v130 = ++v127;
                          }
                          while ( v127 < v128 );
                        }
                        v172.Length = v126 - 2;
                        goto LABEL_164;
                      }
                    }
                    else
                    {
LABEL_164:
                      if ( *(_QWORD *)(a3 + 312) && *(_WORD *)(a3 + 304) > 4u )
                      {
                        if ( !PnpDuplicateUnicodeString((__int64)&v173, a3 + 304) )
                        {
                          break;
                        }
                        v131 = v173.Length;
                        v132 = 0;
                        v133 = ((unsigned __int64)v173.Length >> 1) - 2;
                        if ( (unsigned __int64)v173.Length >> 1 != 2 )
                        {
                          v134 = v173.Buffer;
                          v135 = 0LL;
                          do
                          {
                            if ( !v134[v135] )
                            {
                              v134[v135] = 59;
                            }
                            v135 = ++v132;
                          }
                          while ( v132 < v133 );
                        }
                        v173.Length = v131 - 2;
                      }
                      if ( *(_QWORD *)(a3 + 328) && *(_WORD *)(a3 + 320) > 4u )
                      {
                        if ( !PnpDuplicateUnicodeString((__int64)&v174, a3 + 320) )
                        {
                          break;
                        }
                        v136 = v174.Length;
                        v137 = 0;
                        v138 = ((unsigned __int64)v174.Length >> 1) - 2;
                        if ( (unsigned __int64)v174.Length >> 1 != 2 )
                        {
                          v139 = v174.Buffer;
                          v140 = 0LL;
                          do
                          {
                            if ( !v139[v140] )
                            {
                              v139[v140] = 59;
                            }
                            v140 = ++v137;
                          }
                          while ( v137 < v138 );
                          v103 = a6;
                        }
                        v174.Length = v136 - 2;
                      }
                      if ( *(_QWORD *)(a3 + 392) && *(_WORD *)(a3 + 384) > 4u )
                      {
                        if ( !PnpDuplicateUnicodeString((__int64)&v175, a3 + 384) )
                        {
                          break;
                        }
                        v141 = v175.Length;
                        v142 = 0;
                        v143 = ((unsigned __int64)v175.Length >> 1) - 2;
                        if ( (unsigned __int64)v175.Length >> 1 != 2 )
                        {
                          v144 = v175.Buffer;
                          v145 = 0LL;
                          do
                          {
                            if ( !v144[v145] )
                            {
                              v144[v145] = 59;
                            }
                            v145 = ++v142;
                          }
                          while ( v142 < v143 );
                          v43 = a5;
                        }
                        v175.Length = v141 - 2;
                      }
                      memset_0(&v182, 0, 0xA0uLL);
                      v146 = *(void **)(v119 + 16);
                      v147 = *(unsigned __int16 **)(v119 + 8);
                      v182 = DEVPKEY_Device_DriverSoftwareLinks;
                      p_DestinationString = &v166;
                      v187 = DEVPKEY_Device_PendingSoftwareInstall;
                      p_UnicodeString = 0LL;
                      v190 = 0;
                      v183 = 8210;
                      v185 = 6;
                      v188 = 17;
                      if ( (int)PiDevCfgQueryObjectProperties(v148, v147, 1u, v146, (__int64)&v182, 2u) >= 0 )
                      {
                        if ( v186 < 0 )
                        {
                          RtlInitUnicodeString(&v166, 0LL);
                        }
                        v149 = v166.Buffer;
                        if ( v166.Buffer && (v150 = v166.Length, v166.Length > 4u) )
                        {
                          v151 = 0;
                          if ( (unsigned __int64)v166.Length >> 1 != 2 )
                          {
                            v152 = 0LL;
                            do
                            {
                              if ( !v149[v152] )
                              {
                                v149[v152] = 59;
                                v149 = v166.Buffer;
                                v150 = v166.Length;
                              }
                              v152 = ++v151;
                            }
                            while ( v151 < ((unsigned __int64)v150 >> 1) - 2 );
                            v103 = a6;
                          }
                          v166.Length = v150 - 2;
                        }
                        else
                        {
                          RtlFreeAnsiString(&v166);
                          RtlInitUnicodeString(&v166, 0LL);
                          v149 = v166.Buffer;
                        }
                        PnpTraceDeviceConfig(
                          (unsigned __int16 *)(v167 + 40),
                          (unsigned __int16 *)(*(_QWORD *)(v167 + 16) + 40LL),
                          v120,
                          v121,
                          *(_QWORD *)(a3 + 248),
                          *(const wchar_t **)(a3 + 64),
                          v125,
                          *(const wchar_t **)(a3 + 264),
                          pszDest,
                          v205,
                          v177.Buffer,
                          *(const wchar_t **)(a3 + 80),
                          *(const wchar_t **)(a3 + 280),
                          v172.Buffer,
                          v173.Buffer,
                          v174.Buffer,
                          v149,
                          v192 == -1073741789,
                          v170.Buffer,
                          v175.Buffer,
                          v160,
                          v159 != 0,
                          &UnicodeString.Length,
                          PnpSetupInProgress != 0,
                          (v162 & 0x70) != 0,
                          v103,
                          v43,
                          v178);
                      }
                    }
                  }
                }
                break;
              }
LABEL_96:
              v43 = a5;
              goto LABEL_97;
            }
            if ( (byte_140EF0312 & 0x40) == 0 )
            {
              goto LABEL_96;
            }
            v49 = v8 & 1;
            if ( a3 )
            {
              v50 = *(const wchar_t **)(a3 + 64);
              if ( *(_DWORD *)(a3 + 108) != -1 )
              {
                v51 = a3 + 72;
                goto LABEL_73;
              }
            }
            else
            {
              v50 = L"null";
            }
            v51 = 0LL;
            if ( a3 )
            {
LABEL_73:
              v52 = (__int64 *)(a3 + 224);
              v53 = a3 + 256;
              v7 = a3 + 88;
            }
            else
            {
              v52 = PiDevCfgNullGuid;
              v53 = 0LL;
            }
            v54 = PnpGetLogString(*(_QWORD *)(v167 + 16) + 40LL, v51, a3, v12);
            PnpGetLogString((__int64)&v169, v55, v56, v54);
            v58 = PnpGetLogString(v57);
            v60 = PnpGetLogString(v7, v59, v58);
            v61 = PnpGetLogString(v53, v60);
            v43 = a5;
            McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
              v160,
              (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_RebootRequired,
              (__int64)v63,
              *(const wchar_t **)(v164 + 8),
              v66,
              (__int64)v52,
              pszDest,
              v205,
              (const wchar_t *)v61,
              v160,
              v62,
              v19,
              v63,
              v65,
              v49,
              a5,
              v64,
              v50);
            goto LABEL_86;
          }
          if ( a5 == -1073740959 )
          {
            if ( (byte_140EF0312 & 0x40) == 0 )
            {
              goto LABEL_96;
            }
            v67 = v8 & 1;
            if ( a3 )
            {
              v68 = *(const wchar_t **)(a3 + 64);
              if ( *(_DWORD *)(a3 + 108) != -1 )
              {
                v69 = a3 + 72;
                goto LABEL_83;
              }
            }
            else
            {
              v68 = L"null";
            }
            v69 = 0LL;
            if ( a3 )
            {
LABEL_83:
              v70 = (__int64 *)(a3 + 224);
              v71 = a3 + 256;
              v7 = a3 + 88;
            }
            else
            {
              v70 = PiDevCfgNullGuid;
              v71 = 0LL;
            }
            v72 = PnpGetLogString(*(_QWORD *)(v167 + 16) + 40LL, v69, a3, v12);
            PnpGetLogString((__int64)&v169, v73, v74, v72);
            v76 = PnpGetLogString(v75);
            v78 = PnpGetLogString(v7, v77, v76);
            v79 = PnpGetLogString(v71, v78);
            McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
              v160,
              (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_Blocked,
              (__int64)v81,
              *(const wchar_t **)(v164 + 8),
              v84,
              (__int64)v70,
              pszDest,
              v205,
              (const wchar_t *)v79,
              v160,
              v80,
              v19,
              v81,
              v83,
              v67,
              97,
              v82,
              v68);
            v43 = a5;
            goto LABEL_86;
          }
          if ( (byte_140EF0312 & 0x20) == 0 )
          {
            goto LABEL_96;
          }
          v85 = v8 & 1;
          if ( a3 )
          {
            v86 = *(const wchar_t **)(a3 + 64);
            if ( *(_DWORD *)(a3 + 108) != -1 )
            {
              v87 = a3 + 72;
              goto LABEL_93;
            }
          }
          else
          {
            v86 = L"null";
          }
          v87 = 0LL;
          if ( a3 )
          {
LABEL_93:
            v88 = (__int64 *)(a3 + 224);
            v89 = a3 + 256;
            v7 = a3 + 88;
          }
          else
          {
            v88 = PiDevCfgNullGuid;
            v89 = 0LL;
          }
          v90 = PnpGetLogString(*(_QWORD *)(v167 + 16) + 40LL, v87, a3, v12);
          PnpGetLogString((__int64)&v169, v91, v92, v90);
          v94 = PnpGetLogString(v93);
          v96 = PnpGetLogString(v7, v95, v94);
          v97 = PnpGetLogString(v89, v96);
          v43 = a5;
          McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
            v160,
            (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_Failure,
            (__int64)v99,
            *(const wchar_t **)(v164 + 8),
            v102,
            (__int64)v88,
            pszDest,
            v205,
            (const wchar_t *)v97,
            v160,
            v98,
            v19,
            v99,
            v101,
            v85,
            a5,
            v100,
            v86);
          goto LABEL_86;
        }
        if ( *((_QWORD *)v28 + 22) )
        {
          v29 = RtlUnicodeStringPrintfEx(
                  (PUNICODE_STRING)&TimeFields,
                  (PUNICODE_STRING)&TimeFields,
                  0x800u,
                  L":%ws",
                  *((_QWORD *)v28 + 22));
        }
        else
        {
          if ( v28[108] >= 0 )
          {
            goto LABEL_54;
          }
          LODWORD(v155) = v28[108];
          v29 = RtlUnicodeStringPrintfEx(
                  (PUNICODE_STRING)&TimeFields,
                  (PUNICODE_STRING)&TimeFields,
                  0x800u,
                  L":0x%08X",
                  v155);
        }
        if ( v29 < 0 )
        {
          goto LABEL_55;
        }
LABEL_54:
        v28 = *(int **)v28;
      }
    }
  }
LABEL_207:
  RtlFreeAnsiString(&DestinationString);
  RtlFreeAnsiString(&v169);
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&v177);
  RtlFreeAnsiString(&v170);
  RtlFreeAnsiString(&v172);
  RtlFreeAnsiString(&v173);
  RtlFreeAnsiString(&v174);
  RtlFreeAnsiString(&v166);
  RtlFreeAnsiString(&v175);
}
