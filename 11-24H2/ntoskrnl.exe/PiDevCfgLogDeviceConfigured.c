/*
 * XREFs of PiDevCfgLogDeviceConfigured
 * Callers:
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgProcessDevice
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     Feature_KernelPnP_LogBlockedDrivers__private_IsEnabledDeviceUsageNoInline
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
        const WCHAR *a6,
        int *a7)
{
  const WCHAR *v7; // rsi
  char v8; // r12
  int v11; // r15d
  char *v12; // r9
  unsigned __int16 *v13; // rdx
  wchar_t *Buffer; // r8
  unsigned __int16 Length; // cx
  unsigned int v16; // r9d
  __int64 v17; // rdx
  int v18; // r13d
  __int64 **v19; // rsi
  int *v20; // rdx
  int v21; // r8d
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned __int16 v24; // ax
  wchar_t *Pool2; // rax
  UNICODE_STRING v26; // xmm0
  __int64 *v27; // rbx
  NTSTATUS v28; // eax
  int *v29; // rdx
  int v30; // r8d
  __int64 v31; // rcx
  __int64 v32; // rax
  unsigned __int16 v33; // ax
  wchar_t *v34; // rax
  UNICODE_STRING v35; // xmm0
  __int64 *v36; // rbx
  NTSTATUS v37; // eax
  char v38; // bl
  const wchar_t *v39; // r14
  __int64 *v40; // rsi
  __int64 v41; // r15
  __int64 v42; // r12
  __int64 v43; // rdx
  int *v44; // rax
  int v45; // r14d
  const wchar_t *v46; // rdx
  const wchar_t *v47; // r8
  const wchar_t *v48; // r9
  const wchar_t *v49; // r10
  const wchar_t *v50; // r11
  char v51; // bl
  const wchar_t *v52; // r14
  __int64 *v53; // rsi
  __int64 v54; // r15
  __int64 v55; // r12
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
  __int64 v67; // r12
  __int64 v68; // rdx
  int *LogString; // rax
  const wchar_t *v70; // rdx
  const wchar_t *v71; // r8
  const wchar_t *v72; // r9
  const wchar_t *v73; // r10
  const wchar_t *v74; // r11
  char v75; // bl
  const wchar_t *v76; // r14
  __int64 *v77; // rsi
  __int64 v78; // r15
  __int64 v79; // r12
  __int64 v80; // rdx
  int *v81; // rax
  const wchar_t *v82; // rdx
  const wchar_t *v83; // r8
  const wchar_t *v84; // r9
  const wchar_t *v85; // r10
  const wchar_t *v86; // r11
  const WCHAR *v87; // r13
  _QWORD *v88; // rax
  unsigned __int16 v89; // bx
  wchar_t *v90; // rax
  __int64 *v91; // rsi
  int v92; // r14d
  int v93; // r9d
  char *v94; // r9
  unsigned __int16 *v95; // rdx
  unsigned __int16 v96; // cx
  unsigned int v97; // r8d
  __int64 v98; // rdx
  UNICODE_STRING *v99; // r8
  UNICODE_STRING *v100; // rdx
  const wchar_t *v101; // rcx
  NTSTATUS v102; // ebx
  __int64 v103; // r15
  __int64 v104; // r12
  __int64 v105; // rax
  __int64 v106; // rax
  __int64 v107; // r12
  wchar_t *v108; // rbx
  unsigned __int16 v109; // dx
  unsigned int v110; // r8d
  unsigned __int64 v111; // rax
  wchar_t *v112; // r9
  __int64 v113; // rcx
  unsigned __int16 v114; // dx
  unsigned int v115; // r8d
  unsigned __int64 v116; // rax
  wchar_t *v117; // r9
  __int64 v118; // rcx
  unsigned __int16 v119; // dx
  unsigned int v120; // r8d
  unsigned __int64 v121; // rax
  wchar_t *v122; // r9
  __int64 v123; // rcx
  unsigned __int16 v124; // dx
  unsigned int v125; // r9d
  unsigned __int64 v126; // rax
  wchar_t *v127; // r8
  __int64 v128; // rcx
  char *v129; // r9
  unsigned __int16 *v130; // rdx
  wchar_t *v131; // r11
  unsigned __int16 v132; // cx
  unsigned int v133; // r8d
  __int64 v134; // rdx
  __int64 v135; // [rsp+20h] [rbp-140h]
  __int64 v136; // [rsp+20h] [rbp-140h]
  __int64 v137; // [rsp+20h] [rbp-140h]
  __int64 v138; // [rsp+20h] [rbp-140h]
  __int64 v139; // [rsp+28h] [rbp-138h]
  __int64 v140; // [rsp+28h] [rbp-138h]
  __int64 v141; // [rsp+30h] [rbp-130h]
  const wchar_t *v142; // [rsp+88h] [rbp-D8h]
  const wchar_t *v143; // [rsp+88h] [rbp-D8h]
  const wchar_t *v144; // [rsp+88h] [rbp-D8h]
  char v145; // [rsp+E0h] [rbp-80h] BYREF
  BOOL v146; // [rsp+E4h] [rbp-7Ch]
  TIME_FIELDS TimeFields; // [rsp+F0h] [rbp-70h] BYREF
  int v148; // [rsp+100h] [rbp-60h]
  int v149; // [rsp+104h] [rbp-5Ch]
  UNICODE_STRING v150; // [rsp+110h] [rbp-50h] BYREF
  __int64 v151; // [rsp+120h] [rbp-40h]
  UNICODE_STRING UnicodeString; // [rsp+128h] [rbp-38h] BYREF
  UNICODE_STRING v153; // [rsp+138h] [rbp-28h] BYREF
  __int64 v154; // [rsp+148h] [rbp-18h]
  UNICODE_STRING v155; // [rsp+150h] [rbp-10h] BYREF
  UNICODE_STRING v156; // [rsp+160h] [rbp+0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+170h] [rbp+10h] BYREF
  UNICODE_STRING v158; // [rsp+180h] [rbp+20h] BYREF
  UNICODE_STRING v159; // [rsp+190h] [rbp+30h] BYREF
  UNICODE_STRING v160; // [rsp+1A0h] [rbp+40h] BYREF
  UNICODE_STRING v161; // [rsp+1B0h] [rbp+50h] BYREF
  UNICODE_STRING GuidString; // [rsp+1C0h] [rbp+60h] BYREF
  UNICODE_STRING v163; // [rsp+1D0h] [rbp+70h] BYREF
  int *v164; // [rsp+1E8h] [rbp+88h]
  UNICODE_STRING v165; // [rsp+1F0h] [rbp+90h] BYREF
  UNICODE_STRING v166; // [rsp+200h] [rbp+A0h] BYREF
  GUID Guid; // [rsp+210h] [rbp+B0h] BYREF
  __int64 *v168; // [rsp+220h] [rbp+C0h] BYREF
  int v169; // [rsp+228h] [rbp+C8h]
  UNICODE_STRING *p_DestinationString; // [rsp+230h] [rbp+D0h]
  int v171; // [rsp+23Ch] [rbp+DCh]
  int v172; // [rsp+240h] [rbp+E0h]
  __int64 *v173; // [rsp+248h] [rbp+E8h]
  int v174; // [rsp+250h] [rbp+F0h]
  void *p_UnicodeString; // [rsp+258h] [rbp+F8h]
  int v176; // [rsp+260h] [rbp+100h]
  int v177; // [rsp+264h] [rbp+104h]
  int v178; // [rsp+268h] [rbp+108h]
  __int64 *v179; // [rsp+270h] [rbp+110h]
  int v180; // [rsp+278h] [rbp+118h]
  UNICODE_STRING *v181; // [rsp+280h] [rbp+120h]
  int v182; // [rsp+28Ch] [rbp+12Ch]
  int v183; // [rsp+290h] [rbp+130h]
  __int64 *v184; // [rsp+298h] [rbp+138h]
  int v185; // [rsp+2A0h] [rbp+140h]
  UNICODE_STRING *v186; // [rsp+2A8h] [rbp+148h]
  int v187; // [rsp+2B0h] [rbp+150h]
  int v188; // [rsp+2B4h] [rbp+154h]
  int v189; // [rsp+2B8h] [rbp+158h]
  wchar_t pszDest[12]; // [rsp+2C0h] [rbp+160h] BYREF
  wchar_t v191[24]; // [rsp+2D8h] [rbp+178h] BYREF

  v7 = 0LL;
  v164 = a7;
  v149 = a4;
  v151 = a2;
  v154 = a1;
  v146 = 1;
  v8 = a4;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  v11 = 0;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&v163.Length = 0LL;
  v163.Buffer = 0LL;
  v145 = 0;
  *(_QWORD *)&v158.Length = 0LL;
  v158.Buffer = 0LL;
  *(_QWORD *)&v159.Length = 0LL;
  v159.Buffer = 0LL;
  *(_QWORD *)&v160.Length = 0LL;
  v160.Buffer = 0LL;
  *(_QWORD *)&v153.Length = 0LL;
  v153.Buffer = 0LL;
  *(_QWORD *)&v161.Length = 0LL;
  v161.Buffer = 0LL;
  *(_QWORD *)&v150.Length = 0LL;
  v150.Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  v148 = 0;
  *(_QWORD *)&v156.Length = 0LL;
  v156.Buffer = 0LL;
  TimeFields = 0LL;
  v165 = 0LL;
  Guid = 0LL;
  v155 = 0LL;
  v166 = 0LL;
  if ( (byte_140EF02C2 & 0x30) != 0x30 )
  {
    goto LABEL_235;
  }
  if ( a3 )
  {
    memset_0(&v168, 0, 0xA0uLL);
    v12 = *(char **)(a3 + 16);
    v171 = 6;
    v177 = 6;
    v168 = (__int64 *)&DEVPKEY_DriverPackage_OriginalInfName;
    v182 = 6;
    v13 = *(unsigned __int16 **)(a3 + 64);
    p_DestinationString = &DestinationString;
    v173 = DEVPKEY_DriverPackage_DriverFlightIds;
    p_UnicodeString = &UnicodeString;
    v179 = DEVPKEY_DriverPackage_SubmissionId;
    v181 = &v163;
    v184 = &DEVPKEY_DriverPackage_Isolated;
    v186 = (UNICODE_STRING *)&v145;
    v169 = 18;
    v174 = 8210;
    v180 = 18;
    v185 = 17;
    v187 = 1;
    if ( (int)PiDevCfgQueryObjectProperties(18LL, v13, 8u, v12, (__int64)&v168, 4u) < 0 )
    {
      goto LABEL_235;
    }
    if ( v172 < 0 )
    {
      RtlInitUnicodeString(&DestinationString, 0LL);
    }
    if ( v178 < 0 )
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
    if ( v183 < 0 )
    {
      RtlInitUnicodeString(&v163, 0LL);
    }
    if ( v189 < 0 )
    {
      v145 = 0;
    }
    if ( DestinationString.Buffer )
    {
      v146 = RtlEqualUnicodeString((PCUNICODE_STRING)(a3 + 40), &DestinationString, 1u) != 0;
    }
    RtlTimeToTimeFields((PLARGE_INTEGER)(a3 + 112), &TimeFields);
    LODWORD(v139) = TimeFields.Year;
    LODWORD(v135) = TimeFields.Day;
    if ( RtlStringCchPrintfW(pszDest, 0xBuLL, L"%02d/%02d/%04d", (unsigned int)TimeFields.Month, v135, v139) < 0 )
    {
      pszDest[0] = 0;
    }
    LODWORD(v140) = *(unsigned __int16 *)(a3 + 122);
    LODWORD(v136) = *(unsigned __int16 *)(a3 + 124);
    if ( RtlStringCchPrintfW(
           v191,
           0x18uLL,
           L"%u.%u.%u.%u",
           (unsigned __int16)HIWORD(*(_DWORD *)(a3 + 124)),
           v136,
           v140,
           *(unsigned __int16 *)(a3 + 120)) < 0 )
    {
      v191[0] = 0;
    }
    v18 = *(_DWORD *)(a3 + 108);
    if ( v18 == -1 )
    {
      LOBYTE(v18) = 0;
    }
    if ( !(unsigned int)Feature_KernelPnP_LogBlockedDrivers__private_IsEnabledDeviceUsageNoInline() )
    {
      v19 = (__int64 **)(a3 + 224);
      v20 = *(int **)(a3 + 224);
      if ( v20 != (int *)(a3 + 224) )
      {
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
          else if ( v20[112] < 0 )
          {
            v21 += 22;
          }
          v20 = *(int **)v20;
        }
        while ( v20 != (int *)v19 );
        v24 = v21 + 2;
        if ( (unsigned int)(v21 + 2) <= 0xFFFE )
        {
          v150.MaximumLength = v21 + 2;
        }
        else
        {
          v24 = -2;
          v150.MaximumLength = -2;
        }
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v24, 'grtS');
        v150.Buffer = Pool2;
        if ( !Pool2 )
        {
          goto LABEL_235;
        }
        v26 = v150;
        *Pool2 = 0;
        v27 = *v19;
        TimeFields = (TIME_FIELDS)v26;
        if ( v27 != (__int64 *)v19 )
        {
          while ( 1 )
          {
            if ( v27 != *v19
              && RtlUnicodeStringCopyStringEx((PUNICODE_STRING)&TimeFields, L" ", (PUNICODE_STRING)&TimeFields, 0x800u) < 0
              || (LODWORD(v141) = *((_DWORD *)v27 + 27),
                  RtlUnicodeStringPrintfEx(
                    (PUNICODE_STRING)&TimeFields,
                    (PUNICODE_STRING)&TimeFields,
                    0x800u,
                    L"%wZ:%wZ:%08X",
                    v27 + 5,
                    v27 + 9,
                    v141) < 0) )
            {
LABEL_54:
              v8 = v149;
              goto LABEL_55;
            }
            if ( v27[22] )
            {
              break;
            }
            if ( *((int *)v27 + 112) < 0 )
            {
              LODWORD(v137) = *((_DWORD *)v27 + 112);
              v28 = RtlUnicodeStringPrintfEx(
                      (PUNICODE_STRING)&TimeFields,
                      (PUNICODE_STRING)&TimeFields,
                      0x800u,
                      L":0x%08X",
                      v137);
LABEL_52:
              if ( v28 < 0 )
              {
                goto LABEL_54;
              }
            }
            v27 = (__int64 *)*v27;
            if ( v27 == (__int64 *)v19 )
            {
              goto LABEL_54;
            }
          }
          v28 = RtlUnicodeStringPrintfEx(
                  (PUNICODE_STRING)&TimeFields,
                  (PUNICODE_STRING)&TimeFields,
                  0x800u,
                  L":%ws",
                  v27[22]);
          goto LABEL_52;
        }
      }
LABEL_55:
      v7 = 0LL;
    }
  }
  else
  {
    pszDest[0] = 0;
    LOBYTE(v18) = 0;
    v191[0] = 0;
    v146 = 0;
  }
  if ( !(unsigned int)Feature_KernelPnP_LogBlockedDrivers__private_IsEnabledDeviceUsageNoInline() )
  {
    goto LABEL_83;
  }
  v29 = *(int **)(a2 + 24);
  if ( v29 == (int *)(a2 + 24) )
  {
    goto LABEL_83;
  }
  v30 = 0;
  do
  {
    v31 = *((_QWORD *)v29 + 22);
    v30 += *((unsigned __int16 *)v29 + 20) + *((unsigned __int16 *)v29 + 36) + 22;
    if ( v31 )
    {
      v32 = -1LL;
      do
      {
        ++v32;
      }
      while ( *(_WORD *)(v31 + 2 * v32) );
      v30 += 2 * v32 + 2;
    }
    else if ( v29[112] < 0 )
    {
      v30 += 22;
    }
    v29 = *(int **)v29;
  }
  while ( v29 != (int *)(a2 + 24) );
  v33 = v30 + 2;
  if ( (unsigned int)(v30 + 2) <= 0xFFFE )
  {
    v150.MaximumLength = v30 + 2;
  }
  else
  {
    v33 = -2;
    v150.MaximumLength = -2;
  }
  v34 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v33, 'grtS');
  v150.Buffer = v34;
  if ( !v34 )
  {
    goto LABEL_235;
  }
  v35 = v150;
  *v34 = 0;
  v36 = *(__int64 **)(a2 + 24);
  TimeFields = (TIME_FIELDS)v35;
  if ( v36 == (__int64 *)(a2 + 24) )
  {
    goto LABEL_82;
  }
  do
  {
    if ( v36 != *(__int64 **)(a2 + 24)
      && RtlUnicodeStringCopyStringEx((PUNICODE_STRING)&TimeFields, L" ", (PUNICODE_STRING)&TimeFields, 0x800u) < 0 )
    {
      break;
    }
    LODWORD(v141) = *((_DWORD *)v36 + 27);
    if ( RtlUnicodeStringPrintfEx(
           (PUNICODE_STRING)&TimeFields,
           (PUNICODE_STRING)&TimeFields,
           0x800u,
           L"%wZ:%wZ:%08X",
           v36 + 5,
           v36 + 9,
           v141) < 0 )
    {
      break;
    }
    if ( v36[22] )
    {
      v37 = RtlUnicodeStringPrintfEx(
              (PUNICODE_STRING)&TimeFields,
              (PUNICODE_STRING)&TimeFields,
              0x800u,
              L":%ws",
              v36[22]);
      goto LABEL_79;
    }
    if ( *((int *)v36 + 112) < 0 )
    {
      LODWORD(v138) = *((_DWORD *)v36 + 112);
      v37 = RtlUnicodeStringPrintfEx(
              (PUNICODE_STRING)&TimeFields,
              (PUNICODE_STRING)&TimeFields,
              0x800u,
              L":0x%08X",
              v138);
LABEL_79:
      if ( v37 < 0 )
      {
        break;
      }
    }
    v36 = (__int64 *)*v36;
  }
  while ( v36 != (__int64 *)(a2 + 24) );
  v8 = v149;
LABEL_82:
  v7 = 0LL;
LABEL_83:
  if ( a5 < 0 )
  {
    if ( a5 == -1073740959 )
    {
      if ( (byte_140EF02C2 & 0x40) == 0 )
      {
        goto LABEL_123;
      }
      v63 = v8 & 1;
      if ( a3 )
      {
        v64 = *(const wchar_t **)(a3 + 64);
        if ( *(_DWORD *)(a3 + 108) != -1 )
        {
          goto LABEL_110;
        }
      }
      else
      {
        v64 = L"null";
      }
      if ( !a3 )
      {
        v65 = PiDevCfgNullGuid;
        v66 = 0LL;
        v67 = 0LL;
        goto LABEL_112;
      }
LABEL_110:
      v65 = (__int64 *)(a3 + 240);
      v66 = a3 + 272;
      v67 = a3 + 88;
LABEL_112:
      PnpGetLogString(*(_QWORD *)(v154 + 16) + 40LL);
      PnpGetLogString((__int64)&v150);
      PnpGetLogString(v68);
      PnpGetLogString(v67);
      LogString = PnpGetLogString(v66);
      McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
        v146,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_Blocked,
        (__int64)v71,
        *(const wchar_t **)(v151 + 8),
        v74,
        (__int64)v65,
        pszDest,
        v191,
        (const wchar_t *)LogString,
        v146,
        v70,
        v18,
        v71,
        v73,
        v63,
        97,
        v72,
        v64);
      v45 = a5;
      goto LABEL_113;
    }
    if ( (byte_140EF02C2 & 0x20) == 0 )
    {
      goto LABEL_123;
    }
    v75 = v8 & 1;
    if ( a3 )
    {
      v76 = *(const wchar_t **)(a3 + 64);
      if ( *(_DWORD *)(a3 + 108) != -1 )
      {
        goto LABEL_120;
      }
    }
    else
    {
      v76 = L"null";
    }
    if ( !a3 )
    {
      v77 = PiDevCfgNullGuid;
      v78 = 0LL;
      v79 = 0LL;
      goto LABEL_122;
    }
LABEL_120:
    v77 = (__int64 *)(a3 + 240);
    v78 = a3 + 272;
    v79 = a3 + 88;
LABEL_122:
    PnpGetLogString(*(_QWORD *)(v154 + 16) + 40LL);
    PnpGetLogString((__int64)&v150);
    PnpGetLogString(v80);
    PnpGetLogString(v79);
    v81 = PnpGetLogString(v78);
    v144 = v76;
    v45 = a5;
    McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
      v146,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_Failure,
      (__int64)v83,
      *(const wchar_t **)(v151 + 8),
      v86,
      (__int64)v77,
      pszDest,
      v191,
      (const wchar_t *)v81,
      v146,
      v82,
      v18,
      v83,
      v85,
      v75,
      a5,
      v84,
      v144);
    goto LABEL_113;
  }
  if ( (v8 & 0x70) != 0 )
  {
    if ( (byte_140EF02C2 & 0x40) == 0 )
    {
      goto LABEL_123;
    }
    v51 = v8 & 1;
    if ( a3 )
    {
      v52 = *(const wchar_t **)(a3 + 64);
      if ( *(_DWORD *)(a3 + 108) != -1 )
      {
        goto LABEL_100;
      }
    }
    else
    {
      v52 = L"null";
    }
    if ( !a3 )
    {
      v53 = PiDevCfgNullGuid;
      v54 = 0LL;
      v55 = 0LL;
      goto LABEL_102;
    }
LABEL_100:
    v53 = (__int64 *)(a3 + 240);
    v54 = a3 + 272;
    v55 = a3 + 88;
LABEL_102:
    PnpGetLogString(*(_QWORD *)(v154 + 16) + 40LL);
    PnpGetLogString((__int64)&v150);
    PnpGetLogString(v56);
    PnpGetLogString(v55);
    v57 = PnpGetLogString(v54);
    v143 = v52;
    v45 = a5;
    McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
      v146,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_RebootRequired,
      (__int64)v59,
      *(const wchar_t **)(v151 + 8),
      v62,
      (__int64)v53,
      pszDest,
      v191,
      (const wchar_t *)v57,
      v146,
      v58,
      v18,
      v59,
      v61,
      v51,
      a5,
      v60,
      v143);
    goto LABEL_113;
  }
  if ( (byte_140EF02C2 & 0x10) == 0 )
  {
LABEL_123:
    v45 = a5;
    goto LABEL_124;
  }
  v38 = v8 & 1;
  if ( a3 )
  {
    v39 = *(const wchar_t **)(a3 + 64);
    if ( *(_DWORD *)(a3 + 108) != -1 )
    {
LABEL_91:
      v40 = (__int64 *)(a3 + 240);
      v41 = a3 + 272;
      v42 = a3 + 88;
      goto LABEL_93;
    }
  }
  else
  {
    v39 = L"null";
  }
  if ( a3 )
  {
    goto LABEL_91;
  }
  v40 = PiDevCfgNullGuid;
  v41 = 0LL;
  v42 = 0LL;
LABEL_93:
  PnpGetLogString(*(_QWORD *)(v154 + 16) + 40LL);
  PnpGetLogString((__int64)&v150);
  PnpGetLogString(v43);
  PnpGetLogString(v42);
  v44 = PnpGetLogString(v41);
  v142 = v39;
  v45 = a5;
  McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
    v146,
    (const EVENT_DESCRIPTOR *)&KMPnPEvt_DeviceConfig_Success,
    (__int64)v47,
    *(const wchar_t **)(v151 + 8),
    v50,
    (__int64)v40,
    pszDest,
    v191,
    (const wchar_t *)v44,
    v146,
    v46,
    v18,
    v47,
    v49,
    v38,
    a5,
    v48,
    v142);
LABEL_113:
  v11 = v148;
  v7 = 0LL;
LABEL_124:
  if ( a3 )
  {
    v87 = a6;
    v88 = *(_QWORD **)(a3 + 208);
    if ( v88 == (_QWORD *)(a3 + 208) )
    {
      goto LABEL_167;
    }
    do
    {
      v88 = (_QWORD *)*v88;
      ++v11;
    }
    while ( v88 != (_QWORD *)(a3 + 208) );
    if ( !v11 )
    {
      goto LABEL_167;
    }
    v89 = 0x7FFF;
    if ( (unsigned int)(1646 * v11 + 2) <= 0x7FFF )
    {
      v89 = 1646 * v11 + 2;
      v156.MaximumLength = v89;
    }
    else
    {
      v156.MaximumLength = 0x7FFF;
    }
    v156.Length = 0;
    v90 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v89, 'grtS');
    v156.Buffer = v90;
    if ( v90 )
    {
      memset_0(v90, 0, v89);
      v91 = *(__int64 **)(a3 + 208);
      v156.MaximumLength = v89 - 2;
      TimeFields = (TIME_FIELDS)v156;
      if ( v91 != (__int64 *)(a3 + 208) )
      {
        v92 = v149 & 1;
        do
        {
          v93 = v92 | 0x10;
          if ( !*((_DWORD *)v91 + 105) )
          {
            v93 = v92;
          }
          PiDevCfgLogDeviceConfigured(v154, v151, (_DWORD)v91, v93, a5, (__int64)v87, (__int64)v164);
          memset_0(&v168, 0, 0xA0uLL);
          v94 = (char *)v91[2];
          v168 = (__int64 *)&DEVPKEY_DriverPackage_OriginalInfName;
          p_DestinationString = &v165;
          v173 = DEVPKEY_DriverPackage_ExtensionId;
          p_UnicodeString = &Guid;
          v171 = 6;
          v179 = DEVPKEY_DriverPackage_DriverFlightIds;
          v182 = 6;
          v181 = &v155;
          v184 = DEVPKEY_DriverPackage_SubmissionId;
          v186 = &v166;
          v188 = 6;
          v95 = (unsigned __int16 *)v91[8];
          v169 = 18;
          v174 = 13;
          v176 = 16;
          v180 = 8210;
          v185 = 18;
          if ( (int)PiDevCfgQueryObjectProperties(18LL, v95, 8u, v94, (__int64)&v168, 4u) >= 0 )
          {
            if ( v172 < 0 && !RtlCreateUnicodeString(&v165, (PCWSTR)v91[6]) )
            {
              RtlInitUnicodeString(&v165, 0LL);
            }
            if ( v178 < 0 || RtlStringFromGUIDEx(&Guid, &GuidString, 1u) < 0 )
            {
              RtlInitUnicodeString(&GuidString, 0LL);
            }
            if ( v183 < 0 )
            {
              RtlInitUnicodeString(&v155, 0LL);
            }
            if ( v155.Buffer && (v96 = v155.Length, v155.Length > 4u) )
            {
              v97 = 0;
              if ( (unsigned __int64)v155.Length >> 1 != 2 )
              {
                v98 = 0LL;
                do
                {
                  if ( !v155.Buffer[v98] )
                  {
                    v155.Buffer[v98] = 59;
                    v96 = v155.Length;
                  }
                  v98 = ++v97;
                }
                while ( v97 < ((unsigned __int64)v96 >> 1) - 2 );
                v87 = a6;
              }
              v155.Length = v96 - 2;
            }
            else
            {
              RtlFreeAnsiString(&v155);
              RtlInitUnicodeString(&v155, 0LL);
            }
            if ( v189 < 0 )
            {
              RtlInitUnicodeString(&v166, 0LL);
            }
            v99 = &v166;
            if ( !v166.Buffer )
            {
              v99 = (UNICODE_STRING *)&PiDevCfgEmptyString;
            }
            v100 = &v155;
            v101 = L",";
            if ( !v155.Buffer )
            {
              v100 = (UNICODE_STRING *)&PiDevCfgEmptyString;
            }
            if ( v91 == *(__int64 **)(a3 + 208) )
            {
              v101 = &word_140B064D0;
            }
            v102 = RtlUnicodeStringPrintfEx(
                     (PUNICODE_STRING)&TimeFields,
                     (PUNICODE_STRING)&TimeFields,
                     0x800u,
                     L"%ws%wZ:%wZ:%wZ:%wZ",
                     v101,
                     &v165,
                     &GuidString,
                     v100,
                     v99);
            RtlFreeAnsiString(&GuidString);
            RtlFreeAnsiString(&v155);
            RtlFreeAnsiString(&v165);
            RtlFreeAnsiString(&v166);
            if ( v102 < 0 )
            {
              break;
            }
          }
          v91 = (__int64 *)*v91;
        }
        while ( v91 != (__int64 *)(a3 + 208) );
        v45 = a5;
      }
      v7 = 0LL;
LABEL_167:
      v103 = v151;
      if ( *(_QWORD *)(v151 + 48) )
      {
        v7 = *(const WCHAR **)(v151 + 48);
      }
      if ( *(_QWORD *)(v151 + 64) && *(_WORD *)(v151 + 56) > 2u )
      {
        v104 = *(_QWORD *)(v151 + 64);
        v105 = -1LL;
        do
        {
          ++v105;
        }
        while ( *(_WORD *)(v104 + 2 * v105) );
        while ( *(_WORD *)(v104 + 2 * v105 + 2) )
        {
          v106 = -1LL;
          do
          {
            ++v106;
          }
          while ( *(_WORD *)(v104 + 2 * v106) );
          v107 = v104 + 2 * v106;
          v105 = -1LL;
          v104 = v107 + 2;
          do
          {
            ++v105;
          }
          while ( *(_WORD *)(v104 + 2 * v105) );
        }
      }
      else
      {
        v104 = 0LL;
      }
      v108 = DestinationString.Buffer;
      if ( !DestinationString.Buffer )
      {
        v108 = *(wchar_t **)(a3 + 48);
      }
      if ( *(_QWORD *)(a3 + 312) && *(_WORD *)(a3 + 304) > 4u )
      {
        if ( PnpDuplicateUnicodeString((__int64)&v158, a3 + 304) )
        {
          v109 = v158.Length;
          v110 = 0;
          v111 = ((unsigned __int64)v158.Length >> 1) - 2;
          if ( (unsigned __int64)v158.Length >> 1 != 2 )
          {
            v112 = v158.Buffer;
            v113 = 0LL;
            do
            {
              if ( !v112[v113] )
              {
                v112[v113] = 59;
              }
              v113 = ++v110;
            }
            while ( v110 < v111 );
          }
          v158.Length = v109 - 2;
          goto LABEL_192;
        }
      }
      else
      {
LABEL_192:
        if ( *(_QWORD *)(a3 + 328) && *(_WORD *)(a3 + 320) > 4u )
        {
          if ( !PnpDuplicateUnicodeString((__int64)&v159, a3 + 320) )
          {
            goto LABEL_235;
          }
          v114 = v159.Length;
          v115 = 0;
          v116 = ((unsigned __int64)v159.Length >> 1) - 2;
          if ( (unsigned __int64)v159.Length >> 1 != 2 )
          {
            v117 = v159.Buffer;
            v118 = 0LL;
            do
            {
              if ( !v117[v118] )
              {
                v117[v118] = 59;
              }
              v118 = ++v115;
            }
            while ( v115 < v116 );
          }
          v159.Length = v114 - 2;
        }
        if ( *(_QWORD *)(a3 + 344) && *(_WORD *)(a3 + 336) > 4u )
        {
          if ( !PnpDuplicateUnicodeString((__int64)&v160, a3 + 336) )
          {
            goto LABEL_235;
          }
          v119 = v160.Length;
          v120 = 0;
          v121 = ((unsigned __int64)v160.Length >> 1) - 2;
          if ( (unsigned __int64)v160.Length >> 1 != 2 )
          {
            v122 = v160.Buffer;
            v123 = 0LL;
            do
            {
              if ( !v122[v123] )
              {
                v122[v123] = 59;
              }
              v123 = ++v120;
            }
            while ( v120 < v121 );
            v87 = a6;
          }
          v160.Length = v119 - 2;
        }
        if ( *(_QWORD *)(a3 + 408) && *(_WORD *)(a3 + 400) > 4u )
        {
          if ( !PnpDuplicateUnicodeString((__int64)&v161, a3 + 400) )
          {
            goto LABEL_235;
          }
          v124 = v161.Length;
          v125 = 0;
          v126 = ((unsigned __int64)v161.Length >> 1) - 2;
          if ( (unsigned __int64)v161.Length >> 1 != 2 )
          {
            v127 = v161.Buffer;
            v128 = 0LL;
            do
            {
              if ( !v127[v128] )
              {
                v127[v128] = 59;
              }
              v128 = ++v125;
            }
            while ( v125 < v126 );
            v45 = a5;
          }
          v161.Length = v124 - 2;
        }
        memset_0(&v168, 0, 0xA0uLL);
        v129 = *(char **)(v103 + 16);
        v130 = *(unsigned __int16 **)(v103 + 8);
        v168 = DEVPKEY_Device_DriverSoftwareLinks;
        p_DestinationString = &v153;
        v173 = DEVPKEY_Device_PendingSoftwareInstall;
        v169 = 8210;
        v171 = 6;
        v174 = 17;
        p_UnicodeString = 0LL;
        v176 = 0;
        if ( (int)PiDevCfgQueryObjectProperties(0LL, v130, 1u, v129, (__int64)&v168, 2u) >= 0 )
        {
          if ( v172 < 0 )
          {
            RtlInitUnicodeString(&v153, 0LL);
          }
          v131 = v153.Buffer;
          if ( v153.Buffer && (v132 = v153.Length, v153.Length > 4u) )
          {
            v133 = 0;
            if ( (unsigned __int64)v153.Length >> 1 != 2 )
            {
              v134 = 0LL;
              do
              {
                if ( !v131[v134] )
                {
                  v131[v134] = 59;
                  v131 = v153.Buffer;
                  v132 = v153.Length;
                }
                v134 = ++v133;
              }
              while ( v133 < ((unsigned __int64)v132 >> 1) - 2 );
              v87 = a6;
            }
            v153.Length = v132 - 2;
          }
          else
          {
            RtlFreeAnsiString(&v153);
            RtlInitUnicodeString(&v153, 0LL);
            v131 = v153.Buffer;
          }
          PnpTraceDeviceConfig(
            (unsigned __int16 *)(v154 + 40),
            (unsigned __int16 *)(*(_QWORD *)(v154 + 16) + 40LL),
            v7,
            v104,
            *(_QWORD *)(a3 + 264),
            *(const WCHAR **)(a3 + 64),
            v108,
            *(const WCHAR **)(a3 + 280),
            pszDest,
            v191,
            v163.Buffer,
            *(const WCHAR **)(a3 + 80),
            *(const WCHAR **)(a3 + 296),
            v158.Buffer,
            v159.Buffer,
            v160.Buffer,
            v131,
            v178 == -1073741789,
            v156.Buffer,
            v161.Buffer,
            v146,
            v145 != 0,
            &UnicodeString.Length,
            PnpSetupInProgress != 0,
            (v149 & 0x70) != 0,
            v87,
            v45,
            v164);
        }
      }
    }
  }
LABEL_235:
  RtlFreeAnsiString(&DestinationString);
  RtlFreeAnsiString(&v150);
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&v163);
  RtlFreeAnsiString(&v156);
  RtlFreeAnsiString(&v158);
  RtlFreeAnsiString(&v159);
  RtlFreeAnsiString(&v160);
  RtlFreeAnsiString(&v153);
  RtlFreeAnsiString(&v161);
}
