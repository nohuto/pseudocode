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
  void *v12; // r9
  unsigned __int16 *v13; // rdx
  wchar_t *Buffer; // r8
  unsigned __int16 Length; // cx
  unsigned int v16; // r9d
  __int64 v17; // rdx
  int v18; // r13d
  int **v19; // rsi
  int *v20; // rdx
  int v21; // r8d
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned __int16 v24; // ax
  wchar_t *Pool2; // rax
  UNICODE_STRING v26; // xmm0
  int *v27; // rbx
  NTSTATUS v28; // eax
  char v29; // bl
  const wchar_t *v30; // r14
  __int64 *v31; // rsi
  __int64 v32; // r15
  __int64 v33; // rdx
  int *LogString; // rax
  int v35; // r15d
  const wchar_t *v36; // rdx
  const wchar_t *v37; // r8
  const wchar_t *v38; // r9
  const wchar_t *v39; // r10
  const wchar_t *v40; // r11
  char v41; // bl
  const wchar_t *v42; // r14
  __int64 *v43; // rsi
  __int64 v44; // r15
  __int64 v45; // rdx
  int *v46; // rax
  const wchar_t *v47; // rdx
  const wchar_t *v48; // r8
  const wchar_t *v49; // r9
  const wchar_t *v50; // r10
  const wchar_t *v51; // r11
  char v52; // bl
  const wchar_t *v53; // r14
  __int64 *v54; // rsi
  __int64 v55; // r15
  __int64 v56; // rdx
  int *v57; // rax
  const wchar_t *v58; // rdx
  const wchar_t *v59; // r8
  const wchar_t *v60; // r9
  const wchar_t *v61; // r10
  const wchar_t *v62; // r11
  char v63; // bl
  const wchar_t *v64; // r14
  __int64 *v65; // rsi
  __int64 v66; // r15
  __int64 v67; // rdx
  int *v68; // rax
  const wchar_t *v69; // rdx
  const wchar_t *v70; // r8
  const wchar_t *v71; // r9
  const wchar_t *v72; // r10
  const wchar_t *v73; // r11
  const wchar_t *v74; // r13
  _QWORD *v75; // rax
  unsigned __int16 v76; // bx
  wchar_t *v77; // rax
  __int64 *v78; // rsi
  int v79; // r14d
  int v80; // r9d
  void *v81; // r9
  unsigned __int16 *v82; // rdx
  unsigned __int16 v83; // cx
  unsigned int v84; // r8d
  __int64 v85; // rdx
  UNICODE_STRING *v86; // r8
  UNICODE_STRING *v87; // rdx
  const wchar_t *v88; // rcx
  NTSTATUS v89; // ebx
  __int64 v90; // r12
  const wchar_t *v91; // rsi
  __int64 v92; // r14
  __int64 v93; // rax
  __int64 v94; // rax
  __int64 v95; // r14
  wchar_t *v96; // rbx
  unsigned __int16 v97; // dx
  unsigned int v98; // r8d
  unsigned __int64 v99; // rax
  wchar_t *v100; // r9
  __int64 v101; // rcx
  unsigned __int16 v102; // dx
  unsigned int v103; // r8d
  unsigned __int64 v104; // rax
  wchar_t *v105; // r9
  __int64 v106; // rcx
  unsigned __int16 v107; // dx
  unsigned int v108; // r8d
  unsigned __int64 v109; // rax
  wchar_t *v110; // r9
  __int64 v111; // rcx
  unsigned __int16 v112; // dx
  unsigned int v113; // r9d
  unsigned __int64 v114; // rax
  wchar_t *v115; // r8
  __int64 v116; // rcx
  void *v117; // r9
  unsigned __int16 *v118; // rdx
  __int64 v119; // rcx
  wchar_t *v120; // r11
  unsigned __int16 v121; // cx
  unsigned int v122; // r8d
  __int64 v123; // rdx
  __int64 v124; // [rsp+20h] [rbp-140h]
  __int64 v125; // [rsp+20h] [rbp-140h]
  __int64 v126; // [rsp+20h] [rbp-140h]
  __int64 v127; // [rsp+28h] [rbp-138h]
  __int64 v128; // [rsp+28h] [rbp-138h]
  __int64 v129; // [rsp+30h] [rbp-130h]
  char v130; // [rsp+E0h] [rbp-80h] BYREF
  BOOL v131; // [rsp+E4h] [rbp-7Ch]
  int v132; // [rsp+E8h] [rbp-78h]
  int v133; // [rsp+ECh] [rbp-74h]
  TIME_FIELDS TimeFields; // [rsp+F0h] [rbp-70h] BYREF
  __int64 v135; // [rsp+100h] [rbp-60h]
  UNICODE_STRING UnicodeString; // [rsp+108h] [rbp-58h] BYREF
  UNICODE_STRING v137; // [rsp+118h] [rbp-48h] BYREF
  __int64 v138; // [rsp+128h] [rbp-38h]
  UNICODE_STRING v139; // [rsp+130h] [rbp-30h] BYREF
  UNICODE_STRING v140; // [rsp+140h] [rbp-20h] BYREF
  UNICODE_STRING v141; // [rsp+150h] [rbp-10h] BYREF
  UNICODE_STRING DestinationString; // [rsp+160h] [rbp+0h] BYREF
  UNICODE_STRING v143; // [rsp+170h] [rbp+10h] BYREF
  UNICODE_STRING v144; // [rsp+180h] [rbp+20h] BYREF
  UNICODE_STRING v145; // [rsp+190h] [rbp+30h] BYREF
  UNICODE_STRING v146; // [rsp+1A0h] [rbp+40h] BYREF
  UNICODE_STRING GuidString; // [rsp+1B0h] [rbp+50h] BYREF
  UNICODE_STRING v148; // [rsp+1C0h] [rbp+60h] BYREF
  int *v149; // [rsp+1D8h] [rbp+78h]
  UNICODE_STRING v150; // [rsp+1E0h] [rbp+80h] BYREF
  UNICODE_STRING v151; // [rsp+1F0h] [rbp+90h] BYREF
  GUID Guid; // [rsp+200h] [rbp+A0h] BYREF
  __int64 *v153; // [rsp+210h] [rbp+B0h] BYREF
  int v154; // [rsp+218h] [rbp+B8h]
  UNICODE_STRING *p_DestinationString; // [rsp+220h] [rbp+C0h]
  int v156; // [rsp+22Ch] [rbp+CCh]
  int v157; // [rsp+230h] [rbp+D0h]
  __int64 *v158; // [rsp+238h] [rbp+D8h]
  int v159; // [rsp+240h] [rbp+E0h]
  void *p_UnicodeString; // [rsp+248h] [rbp+E8h]
  int v161; // [rsp+250h] [rbp+F0h]
  int v162; // [rsp+254h] [rbp+F4h]
  int v163; // [rsp+258h] [rbp+F8h]
  __int64 *v164; // [rsp+260h] [rbp+100h]
  int v165; // [rsp+268h] [rbp+108h]
  UNICODE_STRING *v166; // [rsp+270h] [rbp+110h]
  int v167; // [rsp+27Ch] [rbp+11Ch]
  int v168; // [rsp+280h] [rbp+120h]
  __int64 *v169; // [rsp+288h] [rbp+128h]
  int v170; // [rsp+290h] [rbp+130h]
  UNICODE_STRING *v171; // [rsp+298h] [rbp+138h]
  int v172; // [rsp+2A0h] [rbp+140h]
  int v173; // [rsp+2A4h] [rbp+144h]
  int v174; // [rsp+2A8h] [rbp+148h]
  wchar_t pszDest[12]; // [rsp+2B0h] [rbp+150h] BYREF
  wchar_t v176[24]; // [rsp+2C8h] [rbp+168h] BYREF

  v7 = 0LL;
  v149 = a7;
  v135 = a2;
  v138 = a1;
  v8 = a4;
  v133 = a4;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  v11 = 0;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&v148.Length = 0LL;
  v148.Buffer = 0LL;
  v130 = 0;
  *(_QWORD *)&v143.Length = 0LL;
  v143.Buffer = 0LL;
  *(_QWORD *)&v144.Length = 0LL;
  v144.Buffer = 0LL;
  *(_QWORD *)&v145.Length = 0LL;
  v145.Buffer = 0LL;
  *(_QWORD *)&v137.Length = 0LL;
  v137.Buffer = 0LL;
  *(_QWORD *)&v146.Length = 0LL;
  v146.Buffer = 0LL;
  v131 = 1;
  *(_QWORD *)&v140.Length = 0LL;
  v140.Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  v132 = 0;
  *(_QWORD *)&v141.Length = 0LL;
  v141.Buffer = 0LL;
  TimeFields = 0LL;
  v150 = 0LL;
  Guid = 0LL;
  v139 = 0LL;
  v151 = 0LL;
  if ( (byte_140EF0312 & 0x30) == 0x30 )
  {
    if ( a3 )
    {
      memset_0(&v153, 0, 0xA0uLL);
      v12 = *(void **)(a3 + 16);
      v153 = (__int64 *)&DEVPKEY_DriverPackage_OriginalInfName;
      v154 = 18;
      v156 = 6;
      p_DestinationString = &DestinationString;
      v158 = DEVPKEY_DriverPackage_DriverFlightIds;
      p_UnicodeString = &UnicodeString;
      v164 = DEVPKEY_DriverPackage_SubmissionId;
      v166 = &v148;
      v169 = &DEVPKEY_DriverPackage_Isolated;
      v171 = (UNICODE_STRING *)&v130;
      v162 = 6;
      v167 = 6;
      v13 = *(unsigned __int16 **)(a3 + 64);
      v159 = 8210;
      v165 = 18;
      v170 = 17;
      v172 = 1;
      if ( (int)PiDevCfgQueryObjectProperties(18LL, v13, 8u, v12, (__int64)&v153, 4u) < 0 )
      {
        goto LABEL_207;
      }
      if ( v157 < 0 )
      {
        RtlInitUnicodeString(&DestinationString, 0LL);
      }
      if ( v163 < 0 )
      {
        RtlInitUnicodeString(&UnicodeString, 0LL);
      }
      Buffer = UnicodeString.Buffer;
      if ( UnicodeString.Buffer && (Length = UnicodeString.Length, UnicodeString.Length > 4u) )
      {
        v16 = 0;
        if ( (unsigned __int64)UnicodeString.Length >> 1 != 2 )
        {
          v17 = 0LL;
          do
          {
            if ( !Buffer[v17] )
            {
              Buffer[v17] = 59;
              Buffer = UnicodeString.Buffer;
              Length = UnicodeString.Length;
            }
            v17 = ++v16;
          }
          while ( v16 < ((unsigned __int64)Length >> 1) - 2 );
          v11 = 0;
        }
        UnicodeString.Length = Length - 2;
      }
      else
      {
        RtlFreeAnsiString(&UnicodeString);
        RtlInitUnicodeString(&UnicodeString, 0LL);
      }
      if ( v168 < 0 )
      {
        RtlInitUnicodeString(&v148, 0LL);
      }
      if ( v174 < 0 )
      {
        v130 = 0;
      }
      if ( DestinationString.Buffer )
      {
        v131 = RtlEqualUnicodeString((PCUNICODE_STRING)(a3 + 40), &DestinationString, 1u) != 0;
      }
      RtlTimeToTimeFields((PLARGE_INTEGER)(a3 + 112), &TimeFields);
      LODWORD(v127) = TimeFields.Year;
      LODWORD(v124) = TimeFields.Day;
      if ( RtlStringCchPrintfW(pszDest, 0xBuLL, L"%02d/%02d/%04d", (unsigned int)TimeFields.Month, v124, v127) < 0 )
      {
        pszDest[0] = 0;
      }
      LODWORD(v128) = *(unsigned __int16 *)(a3 + 122);
      LODWORD(v125) = *(unsigned __int16 *)(a3 + 124);
      if ( RtlStringCchPrintfW(
             v176,
             0x18uLL,
             L"%u.%u.%u.%u",
             (unsigned __int16)HIWORD(*(_DWORD *)(a3 + 124)),
             v125,
             v128,
             *(unsigned __int16 *)(a3 + 120)) < 0 )
      {
        v176[0] = 0;
      }
      v18 = *(_DWORD *)(a3 + 108);
      if ( v18 == -1 )
      {
        LOBYTE(v18) = 0;
      }
    }
    else
    {
      pszDest[0] = 0;
      LOBYTE(v18) = 0;
      v176[0] = 0;
      v131 = 0;
    }
    v19 = (int **)(a2 + 24);
    v20 = *v19;
    if ( *v19 == (int *)v19 )
    {
      goto LABEL_56;
    }
    v21 = 0;
    do
    {
      v22 = *((_QWORD *)v20 + 22);
      v21 += *((unsigned __int16 *)v20 + 20) + *((unsigned __int16 *)v20 + 36) + 22;
      if ( v22 )
      {
        v23 = -1LL;
        do
        {
          ++v23;
        }
        while ( *(_WORD *)(v22 + 2 * v23) );
        v21 += 2 * v23 + 2;
      }
      else if ( v20[108] < 0 )
      {
        v21 += 22;
      }
      v20 = *(int **)v20;
    }
    while ( v20 != (int *)v19 );
    v24 = v21 + 2;
    if ( (unsigned int)(v21 + 2) > 0xFFFE )
    {
      v24 = -2;
    }
    v140.MaximumLength = v24;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v24, 'grtS');
    v140.Buffer = Pool2;
    if ( Pool2 )
    {
      v26 = v140;
      *Pool2 = 0;
      v27 = *v19;
      TimeFields = (TIME_FIELDS)v26;
      while ( 1 )
      {
        if ( v27 == (int *)v19
          || v27 != *v19
          && RtlUnicodeStringCopyStringEx((PUNICODE_STRING)&TimeFields, L" ", (PUNICODE_STRING)&TimeFields, 0x800u) < 0
          || (LODWORD(v129) = v27[27],
              RtlUnicodeStringPrintfEx(
                (PUNICODE_STRING)&TimeFields,
                (PUNICODE_STRING)&TimeFields,
                0x800u,
                L"%wZ:%wZ:%08X",
                v27 + 10,
                v27 + 18,
                v129) < 0) )
        {
LABEL_55:
          v8 = v133;
LABEL_56:
          if ( a5 >= 0 )
          {
            if ( (v8 & 0x70) == 0 )
            {
              if ( (byte_140EF0312 & 0x10) != 0 )
              {
                v29 = v8 & 1;
                if ( a3 )
                {
                  v30 = *(const wchar_t **)(a3 + 64);
                  if ( *(_DWORD *)(a3 + 108) != -1 )
                  {
LABEL_64:
                    v31 = (__int64 *)(a3 + 224);
                    v32 = a3 + 256;
                    v7 = a3 + 88;
                    goto LABEL_66;
                  }
                }
                else
                {
                  v30 = L"null";
                }
                if ( a3 )
                {
                  goto LABEL_64;
                }
                v31 = PiDevCfgNullGuid;
                v32 = 0LL;
LABEL_66:
                PnpGetLogString(*(_QWORD *)(v138 + 16) + 40LL);
                PnpGetLogString((__int64)&v140);
                PnpGetLogString(v33);
                PnpGetLogString(v7);
                LogString = PnpGetLogString(v32);
                v35 = a5;
                McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
                  v131,
                  (const EVENT_DESCRIPTOR *)&KMPnPEvt_DeviceConfig_Success,
                  (__int64)v37,
                  *(const wchar_t **)(v135 + 8),
                  v40,
                  (__int64)v31,
                  pszDest,
                  v176,
                  (const wchar_t *)LogString,
                  v131,
                  v36,
                  v18,
                  v37,
                  v39,
                  v29,
                  a5,
                  v38,
                  v30);
LABEL_86:
                v11 = v132;
LABEL_97:
                if ( a3 )
                {
                  v74 = a6;
                  v75 = *(_QWORD **)(a3 + 208);
                  if ( v75 == (_QWORD *)(a3 + 208) )
                  {
                    goto LABEL_139;
                  }
                  do
                  {
                    v75 = (_QWORD *)*v75;
                    ++v11;
                  }
                  while ( v75 != (_QWORD *)(a3 + 208) );
                  if ( !v11 )
                  {
                    goto LABEL_139;
                  }
                  v76 = 0x7FFF;
                  if ( (unsigned int)(1646 * v11 + 2) <= 0x7FFF )
                  {
                    v76 = 1646 * v11 + 2;
                    v141.MaximumLength = v76;
                  }
                  else
                  {
                    v141.MaximumLength = 0x7FFF;
                  }
                  v141.Length = 0;
                  v77 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v76, 'grtS');
                  v141.Buffer = v77;
                  if ( v77 )
                  {
                    memset_0(v77, 0, v76);
                    v78 = *(__int64 **)(a3 + 208);
                    v141.MaximumLength = v76 - 2;
                    TimeFields = (TIME_FIELDS)v141;
                    if ( v78 != (__int64 *)(a3 + 208) )
                    {
                      v79 = v133 & 1;
                      do
                      {
                        v80 = v79 | 0x10;
                        if ( !*((_DWORD *)v78 + 101) )
                        {
                          v80 = v79;
                        }
                        PiDevCfgLogDeviceConfigured(v138, v135, (_DWORD)v78, v80, a5, (__int64)v74, (__int64)v149);
                        memset_0(&v153, 0, 0xA0uLL);
                        v81 = (void *)v78[2];
                        v153 = (__int64 *)&DEVPKEY_DriverPackage_OriginalInfName;
                        p_DestinationString = &v150;
                        v158 = DEVPKEY_DriverPackage_ExtensionId;
                        p_UnicodeString = &Guid;
                        v156 = 6;
                        v164 = DEVPKEY_DriverPackage_DriverFlightIds;
                        v167 = 6;
                        v166 = &v139;
                        v169 = DEVPKEY_DriverPackage_SubmissionId;
                        v171 = &v151;
                        v173 = 6;
                        v82 = (unsigned __int16 *)v78[8];
                        v154 = 18;
                        v159 = 13;
                        v161 = 16;
                        v165 = 8210;
                        v170 = 18;
                        if ( (int)PiDevCfgQueryObjectProperties(18LL, v82, 8u, v81, (__int64)&v153, 4u) >= 0 )
                        {
                          if ( v157 < 0 && !RtlCreateUnicodeString(&v150, (PCWSTR)v78[6]) )
                          {
                            RtlInitUnicodeString(&v150, 0LL);
                          }
                          if ( v163 < 0 || RtlStringFromGUIDEx(&Guid, &GuidString, 1u) < 0 )
                          {
                            RtlInitUnicodeString(&GuidString, 0LL);
                          }
                          if ( v168 < 0 )
                          {
                            RtlInitUnicodeString(&v139, 0LL);
                          }
                          if ( v139.Buffer && (v83 = v139.Length, v139.Length > 4u) )
                          {
                            v84 = 0;
                            if ( (unsigned __int64)v139.Length >> 1 != 2 )
                            {
                              v85 = 0LL;
                              do
                              {
                                if ( !v139.Buffer[v85] )
                                {
                                  v139.Buffer[v85] = 59;
                                  v83 = v139.Length;
                                }
                                v85 = ++v84;
                              }
                              while ( v84 < ((unsigned __int64)v83 >> 1) - 2 );
                              v74 = a6;
                            }
                            v139.Length = v83 - 2;
                          }
                          else
                          {
                            RtlFreeAnsiString(&v139);
                            RtlInitUnicodeString(&v139, 0LL);
                          }
                          if ( v174 < 0 )
                          {
                            RtlInitUnicodeString(&v151, 0LL);
                          }
                          v86 = &v151;
                          if ( !v151.Buffer )
                          {
                            v86 = (UNICODE_STRING *)&PiDevCfgEmptyString;
                          }
                          v87 = &v139;
                          v88 = L",";
                          if ( !v139.Buffer )
                          {
                            v87 = (UNICODE_STRING *)&PiDevCfgEmptyString;
                          }
                          if ( v78 == *(__int64 **)(a3 + 208) )
                          {
                            v88 = &word_140B02D10;
                          }
                          v89 = RtlUnicodeStringPrintfEx(
                                  (PUNICODE_STRING)&TimeFields,
                                  (PUNICODE_STRING)&TimeFields,
                                  0x800u,
                                  L"%ws%wZ:%wZ:%wZ:%wZ",
                                  v88,
                                  &v150,
                                  &GuidString,
                                  v87,
                                  v86);
                          RtlFreeAnsiString(&GuidString);
                          RtlFreeAnsiString(&v139);
                          RtlFreeAnsiString(&v150);
                          RtlFreeAnsiString(&v151);
                          if ( v89 < 0 )
                          {
                            break;
                          }
                        }
                        v78 = (__int64 *)*v78;
                      }
                      while ( v78 != (__int64 *)(a3 + 208) );
                      v35 = a5;
                    }
LABEL_139:
                    v90 = v135;
                    v91 = 0LL;
                    if ( *(_QWORD *)(v135 + 48) )
                    {
                      v91 = *(const wchar_t **)(v135 + 48);
                    }
                    if ( *(_QWORD *)(v135 + 64) && *(_WORD *)(v135 + 56) > 2u )
                    {
                      v92 = *(_QWORD *)(v135 + 64);
                      v93 = -1LL;
                      do
                      {
                        ++v93;
                      }
                      while ( *(_WORD *)(v92 + 2 * v93) );
                      while ( *(_WORD *)(v92 + 2 * v93 + 2) )
                      {
                        v94 = -1LL;
                        do
                        {
                          ++v94;
                        }
                        while ( *(_WORD *)(v92 + 2 * v94) );
                        v95 = v92 + 2 * v94;
                        v93 = -1LL;
                        v92 = v95 + 2;
                        do
                        {
                          ++v93;
                        }
                        while ( *(_WORD *)(v92 + 2 * v93) );
                      }
                    }
                    else
                    {
                      v92 = 0LL;
                    }
                    v96 = DestinationString.Buffer;
                    if ( !DestinationString.Buffer )
                    {
                      v96 = *(wchar_t **)(a3 + 48);
                    }
                    if ( *(_QWORD *)(a3 + 296) && *(_WORD *)(a3 + 288) > 4u )
                    {
                      if ( PnpDuplicateUnicodeString((__int64)&v143, a3 + 288) )
                      {
                        v97 = v143.Length;
                        v98 = 0;
                        v99 = ((unsigned __int64)v143.Length >> 1) - 2;
                        if ( (unsigned __int64)v143.Length >> 1 != 2 )
                        {
                          v100 = v143.Buffer;
                          v101 = 0LL;
                          do
                          {
                            if ( !v100[v101] )
                            {
                              v100[v101] = 59;
                            }
                            v101 = ++v98;
                          }
                          while ( v98 < v99 );
                        }
                        v143.Length = v97 - 2;
                        goto LABEL_164;
                      }
                    }
                    else
                    {
LABEL_164:
                      if ( *(_QWORD *)(a3 + 312) && *(_WORD *)(a3 + 304) > 4u )
                      {
                        if ( !PnpDuplicateUnicodeString((__int64)&v144, a3 + 304) )
                        {
                          break;
                        }
                        v102 = v144.Length;
                        v103 = 0;
                        v104 = ((unsigned __int64)v144.Length >> 1) - 2;
                        if ( (unsigned __int64)v144.Length >> 1 != 2 )
                        {
                          v105 = v144.Buffer;
                          v106 = 0LL;
                          do
                          {
                            if ( !v105[v106] )
                            {
                              v105[v106] = 59;
                            }
                            v106 = ++v103;
                          }
                          while ( v103 < v104 );
                        }
                        v144.Length = v102 - 2;
                      }
                      if ( *(_QWORD *)(a3 + 328) && *(_WORD *)(a3 + 320) > 4u )
                      {
                        if ( !PnpDuplicateUnicodeString((__int64)&v145, a3 + 320) )
                        {
                          break;
                        }
                        v107 = v145.Length;
                        v108 = 0;
                        v109 = ((unsigned __int64)v145.Length >> 1) - 2;
                        if ( (unsigned __int64)v145.Length >> 1 != 2 )
                        {
                          v110 = v145.Buffer;
                          v111 = 0LL;
                          do
                          {
                            if ( !v110[v111] )
                            {
                              v110[v111] = 59;
                            }
                            v111 = ++v108;
                          }
                          while ( v108 < v109 );
                          v74 = a6;
                        }
                        v145.Length = v107 - 2;
                      }
                      if ( *(_QWORD *)(a3 + 392) && *(_WORD *)(a3 + 384) > 4u )
                      {
                        if ( !PnpDuplicateUnicodeString((__int64)&v146, a3 + 384) )
                        {
                          break;
                        }
                        v112 = v146.Length;
                        v113 = 0;
                        v114 = ((unsigned __int64)v146.Length >> 1) - 2;
                        if ( (unsigned __int64)v146.Length >> 1 != 2 )
                        {
                          v115 = v146.Buffer;
                          v116 = 0LL;
                          do
                          {
                            if ( !v115[v116] )
                            {
                              v115[v116] = 59;
                            }
                            v116 = ++v113;
                          }
                          while ( v113 < v114 );
                          v35 = a5;
                        }
                        v146.Length = v112 - 2;
                      }
                      memset_0(&v153, 0, 0xA0uLL);
                      v117 = *(void **)(v90 + 16);
                      v118 = *(unsigned __int16 **)(v90 + 8);
                      v153 = DEVPKEY_Device_DriverSoftwareLinks;
                      p_DestinationString = &v137;
                      v158 = DEVPKEY_Device_PendingSoftwareInstall;
                      p_UnicodeString = 0LL;
                      v161 = 0;
                      v154 = 8210;
                      v156 = 6;
                      v159 = 17;
                      if ( (int)PiDevCfgQueryObjectProperties(v119, v118, 1u, v117, (__int64)&v153, 2u) >= 0 )
                      {
                        if ( v157 < 0 )
                        {
                          RtlInitUnicodeString(&v137, 0LL);
                        }
                        v120 = v137.Buffer;
                        if ( v137.Buffer && (v121 = v137.Length, v137.Length > 4u) )
                        {
                          v122 = 0;
                          if ( (unsigned __int64)v137.Length >> 1 != 2 )
                          {
                            v123 = 0LL;
                            do
                            {
                              if ( !v120[v123] )
                              {
                                v120[v123] = 59;
                                v120 = v137.Buffer;
                                v121 = v137.Length;
                              }
                              v123 = ++v122;
                            }
                            while ( v122 < ((unsigned __int64)v121 >> 1) - 2 );
                            v74 = a6;
                          }
                          v137.Length = v121 - 2;
                        }
                        else
                        {
                          RtlFreeAnsiString(&v137);
                          RtlInitUnicodeString(&v137, 0LL);
                          v120 = v137.Buffer;
                        }
                        PnpTraceDeviceConfig(
                          (unsigned __int16 *)(v138 + 40),
                          (unsigned __int16 *)(*(_QWORD *)(v138 + 16) + 40LL),
                          v91,
                          v92,
                          *(_QWORD *)(a3 + 248),
                          *(const wchar_t **)(a3 + 64),
                          v96,
                          *(const wchar_t **)(a3 + 264),
                          pszDest,
                          v176,
                          v148.Buffer,
                          *(const wchar_t **)(a3 + 80),
                          *(const wchar_t **)(a3 + 280),
                          v143.Buffer,
                          v144.Buffer,
                          v145.Buffer,
                          v120,
                          v163 == -1073741789,
                          v141.Buffer,
                          v146.Buffer,
                          v131,
                          v130 != 0,
                          &UnicodeString.Length,
                          PnpSetupInProgress != 0,
                          (v133 & 0x70) != 0,
                          v74,
                          v35,
                          v149);
                      }
                    }
                  }
                }
                break;
              }
LABEL_96:
              v35 = a5;
              goto LABEL_97;
            }
            if ( (byte_140EF0312 & 0x40) == 0 )
            {
              goto LABEL_96;
            }
            v41 = v8 & 1;
            if ( a3 )
            {
              v42 = *(const wchar_t **)(a3 + 64);
              if ( *(_DWORD *)(a3 + 108) != -1 )
              {
LABEL_73:
                v43 = (__int64 *)(a3 + 224);
                v44 = a3 + 256;
                v7 = a3 + 88;
                goto LABEL_75;
              }
            }
            else
            {
              v42 = L"null";
            }
            if ( a3 )
            {
              goto LABEL_73;
            }
            v43 = PiDevCfgNullGuid;
            v44 = 0LL;
LABEL_75:
            PnpGetLogString(*(_QWORD *)(v138 + 16) + 40LL);
            PnpGetLogString((__int64)&v140);
            PnpGetLogString(v45);
            PnpGetLogString(v7);
            v46 = PnpGetLogString(v44);
            v35 = a5;
            McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
              v131,
              (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_RebootRequired,
              (__int64)v48,
              *(const wchar_t **)(v135 + 8),
              v51,
              (__int64)v43,
              pszDest,
              v176,
              (const wchar_t *)v46,
              v131,
              v47,
              v18,
              v48,
              v50,
              v41,
              a5,
              v49,
              v42);
            goto LABEL_86;
          }
          if ( a5 == -1073740959 )
          {
            if ( (byte_140EF0312 & 0x40) == 0 )
            {
              goto LABEL_96;
            }
            v52 = v8 & 1;
            if ( a3 )
            {
              v53 = *(const wchar_t **)(a3 + 64);
              if ( *(_DWORD *)(a3 + 108) != -1 )
              {
LABEL_83:
                v54 = (__int64 *)(a3 + 224);
                v55 = a3 + 256;
                v7 = a3 + 88;
                goto LABEL_85;
              }
            }
            else
            {
              v53 = L"null";
            }
            if ( a3 )
            {
              goto LABEL_83;
            }
            v54 = PiDevCfgNullGuid;
            v55 = 0LL;
LABEL_85:
            PnpGetLogString(*(_QWORD *)(v138 + 16) + 40LL);
            PnpGetLogString((__int64)&v140);
            PnpGetLogString(v56);
            PnpGetLogString(v7);
            v57 = PnpGetLogString(v55);
            McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
              v131,
              (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_Blocked,
              (__int64)v59,
              *(const wchar_t **)(v135 + 8),
              v62,
              (__int64)v54,
              pszDest,
              v176,
              (const wchar_t *)v57,
              v131,
              v58,
              v18,
              v59,
              v61,
              v52,
              97,
              v60,
              v53);
            v35 = a5;
            goto LABEL_86;
          }
          if ( (byte_140EF0312 & 0x20) == 0 )
          {
            goto LABEL_96;
          }
          v63 = v8 & 1;
          if ( a3 )
          {
            v64 = *(const wchar_t **)(a3 + 64);
            if ( *(_DWORD *)(a3 + 108) != -1 )
            {
LABEL_93:
              v65 = (__int64 *)(a3 + 224);
              v66 = a3 + 256;
              v7 = a3 + 88;
              goto LABEL_95;
            }
          }
          else
          {
            v64 = L"null";
          }
          if ( a3 )
          {
            goto LABEL_93;
          }
          v65 = PiDevCfgNullGuid;
          v66 = 0LL;
LABEL_95:
          PnpGetLogString(*(_QWORD *)(v138 + 16) + 40LL);
          PnpGetLogString((__int64)&v140);
          PnpGetLogString(v67);
          PnpGetLogString(v7);
          v68 = PnpGetLogString(v66);
          v35 = a5;
          McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
            v131,
            (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_Failure,
            (__int64)v70,
            *(const wchar_t **)(v135 + 8),
            v73,
            (__int64)v65,
            pszDest,
            v176,
            (const wchar_t *)v68,
            v131,
            v69,
            v18,
            v70,
            v72,
            v63,
            a5,
            v71,
            v64);
          goto LABEL_86;
        }
        if ( *((_QWORD *)v27 + 22) )
        {
          v28 = RtlUnicodeStringPrintfEx(
                  (PUNICODE_STRING)&TimeFields,
                  (PUNICODE_STRING)&TimeFields,
                  0x800u,
                  L":%ws",
                  *((_QWORD *)v27 + 22));
        }
        else
        {
          if ( v27[108] >= 0 )
          {
            goto LABEL_54;
          }
          LODWORD(v126) = v27[108];
          v28 = RtlUnicodeStringPrintfEx(
                  (PUNICODE_STRING)&TimeFields,
                  (PUNICODE_STRING)&TimeFields,
                  0x800u,
                  L":0x%08X",
                  v126);
        }
        if ( v28 < 0 )
        {
          goto LABEL_55;
        }
LABEL_54:
        v27 = *(int **)v27;
      }
    }
  }
LABEL_207:
  RtlFreeAnsiString(&DestinationString);
  RtlFreeAnsiString(&v140);
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&v148);
  RtlFreeAnsiString(&v141);
  RtlFreeAnsiString(&v143);
  RtlFreeAnsiString(&v144);
  RtlFreeAnsiString(&v145);
  RtlFreeAnsiString(&v137);
  RtlFreeAnsiString(&v146);
}
