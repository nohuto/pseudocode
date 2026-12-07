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
  __int64 v40; // rdx
  __int64 *v41; // rsi
  __int64 v42; // r15
  __int64 v43; // r12
  int *v44; // rax
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rdx
  int *v48; // rax
  __int64 v49; // rdx
  int *v50; // rax
  int *v51; // rax
  int v52; // r14d
  const wchar_t *v53; // rdx
  const wchar_t *v54; // r8
  const wchar_t *v55; // r9
  const wchar_t *v56; // r10
  const wchar_t *v57; // r11
  char v58; // bl
  const wchar_t *v59; // r14
  __int64 v60; // rdx
  __int64 *v61; // rsi
  __int64 v62; // r15
  __int64 v63; // r12
  int *v64; // rax
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // rdx
  int *v68; // rax
  __int64 v69; // rdx
  int *v70; // rax
  int *v71; // rax
  const wchar_t *v72; // rdx
  const wchar_t *v73; // r8
  const wchar_t *v74; // r9
  const wchar_t *v75; // r10
  const wchar_t *v76; // r11
  char v77; // bl
  const wchar_t *v78; // r14
  __int64 v79; // rdx
  __int64 *v80; // rsi
  __int64 v81; // r15
  __int64 v82; // r12
  int *LogString; // rax
  __int64 v84; // rdx
  __int64 v85; // r8
  __int64 v86; // rdx
  int *v87; // rax
  __int64 v88; // rdx
  int *v89; // rax
  int *v90; // rax
  const wchar_t *v91; // rdx
  const wchar_t *v92; // r8
  const wchar_t *v93; // r9
  const wchar_t *v94; // r10
  const wchar_t *v95; // r11
  char v96; // bl
  const wchar_t *v97; // r14
  __int64 v98; // rdx
  __int64 *v99; // rsi
  __int64 v100; // r15
  __int64 v101; // r12
  int *v102; // rax
  __int64 v103; // rdx
  __int64 v104; // r8
  __int64 v105; // rdx
  int *v106; // rax
  __int64 v107; // rdx
  int *v108; // rax
  int *v109; // rax
  const wchar_t *v110; // rdx
  const wchar_t *v111; // r8
  const wchar_t *v112; // r9
  const wchar_t *v113; // r10
  const wchar_t *v114; // r11
  const WCHAR *v115; // r13
  _QWORD *v116; // rax
  unsigned __int16 v117; // bx
  wchar_t *v118; // rax
  __int64 *v119; // rsi
  int v120; // r14d
  int v121; // r9d
  char *v122; // r9
  unsigned __int16 *v123; // rdx
  unsigned __int16 v124; // cx
  unsigned int v125; // r8d
  __int64 v126; // rdx
  UNICODE_STRING *v127; // r8
  UNICODE_STRING *v128; // rdx
  const wchar_t *v129; // rcx
  NTSTATUS v130; // ebx
  __int64 v131; // r15
  __int64 v132; // r12
  __int64 v133; // rax
  __int64 v134; // rax
  __int64 v135; // r12
  wchar_t *v136; // rbx
  unsigned __int16 v137; // dx
  unsigned int v138; // r8d
  unsigned __int64 v139; // rax
  wchar_t *v140; // r9
  __int64 v141; // rcx
  unsigned __int16 v142; // dx
  unsigned int v143; // r8d
  unsigned __int64 v144; // rax
  wchar_t *v145; // r9
  __int64 v146; // rcx
  unsigned __int16 v147; // dx
  unsigned int v148; // r8d
  unsigned __int64 v149; // rax
  wchar_t *v150; // r9
  __int64 v151; // rcx
  unsigned __int16 v152; // dx
  unsigned int v153; // r9d
  unsigned __int64 v154; // rax
  wchar_t *v155; // r8
  __int64 v156; // rcx
  char *v157; // r9
  unsigned __int16 *v158; // rdx
  wchar_t *v159; // r11
  unsigned __int16 v160; // cx
  unsigned int v161; // r8d
  __int64 v162; // rdx
  __int64 v163; // [rsp+20h] [rbp-140h]
  __int64 v164; // [rsp+20h] [rbp-140h]
  __int64 v165; // [rsp+20h] [rbp-140h]
  __int64 v166; // [rsp+20h] [rbp-140h]
  __int64 v167; // [rsp+28h] [rbp-138h]
  __int64 v168; // [rsp+28h] [rbp-138h]
  __int64 v169; // [rsp+30h] [rbp-130h]
  const wchar_t *v170; // [rsp+88h] [rbp-D8h]
  const wchar_t *v171; // [rsp+88h] [rbp-D8h]
  const wchar_t *v172; // [rsp+88h] [rbp-D8h]
  char v173; // [rsp+E0h] [rbp-80h] BYREF
  BOOL v174; // [rsp+E4h] [rbp-7Ch]
  TIME_FIELDS TimeFields; // [rsp+F0h] [rbp-70h] BYREF
  int v176; // [rsp+100h] [rbp-60h]
  int v177; // [rsp+104h] [rbp-5Ch]
  UNICODE_STRING v178; // [rsp+110h] [rbp-50h] BYREF
  __int64 v179; // [rsp+120h] [rbp-40h]
  UNICODE_STRING UnicodeString; // [rsp+128h] [rbp-38h] BYREF
  UNICODE_STRING v181; // [rsp+138h] [rbp-28h] BYREF
  __int64 v182; // [rsp+148h] [rbp-18h]
  UNICODE_STRING v183; // [rsp+150h] [rbp-10h] BYREF
  UNICODE_STRING v184; // [rsp+160h] [rbp+0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+170h] [rbp+10h] BYREF
  UNICODE_STRING v186; // [rsp+180h] [rbp+20h] BYREF
  UNICODE_STRING v187; // [rsp+190h] [rbp+30h] BYREF
  UNICODE_STRING v188; // [rsp+1A0h] [rbp+40h] BYREF
  UNICODE_STRING v189; // [rsp+1B0h] [rbp+50h] BYREF
  UNICODE_STRING GuidString; // [rsp+1C0h] [rbp+60h] BYREF
  UNICODE_STRING v191; // [rsp+1D0h] [rbp+70h] BYREF
  int *v192; // [rsp+1E8h] [rbp+88h]
  UNICODE_STRING v193; // [rsp+1F0h] [rbp+90h] BYREF
  UNICODE_STRING v194; // [rsp+200h] [rbp+A0h] BYREF
  GUID Guid; // [rsp+210h] [rbp+B0h] BYREF
  __int64 *v196; // [rsp+220h] [rbp+C0h] BYREF
  int v197; // [rsp+228h] [rbp+C8h]
  UNICODE_STRING *p_DestinationString; // [rsp+230h] [rbp+D0h]
  int v199; // [rsp+23Ch] [rbp+DCh]
  int v200; // [rsp+240h] [rbp+E0h]
  __int64 *v201; // [rsp+248h] [rbp+E8h]
  int v202; // [rsp+250h] [rbp+F0h]
  void *p_UnicodeString; // [rsp+258h] [rbp+F8h]
  int v204; // [rsp+260h] [rbp+100h]
  int v205; // [rsp+264h] [rbp+104h]
  int v206; // [rsp+268h] [rbp+108h]
  __int64 *v207; // [rsp+270h] [rbp+110h]
  int v208; // [rsp+278h] [rbp+118h]
  UNICODE_STRING *v209; // [rsp+280h] [rbp+120h]
  int v210; // [rsp+28Ch] [rbp+12Ch]
  int v211; // [rsp+290h] [rbp+130h]
  __int64 *v212; // [rsp+298h] [rbp+138h]
  int v213; // [rsp+2A0h] [rbp+140h]
  UNICODE_STRING *v214; // [rsp+2A8h] [rbp+148h]
  int v215; // [rsp+2B0h] [rbp+150h]
  int v216; // [rsp+2B4h] [rbp+154h]
  int v217; // [rsp+2B8h] [rbp+158h]
  wchar_t pszDest[12]; // [rsp+2C0h] [rbp+160h] BYREF
  wchar_t v219[24]; // [rsp+2D8h] [rbp+178h] BYREF

  v7 = 0LL;
  v192 = a7;
  v177 = a4;
  v179 = a2;
  v182 = a1;
  v174 = 1;
  v8 = a4;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  v11 = 0;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&v191.Length = 0LL;
  v191.Buffer = 0LL;
  v173 = 0;
  *(_QWORD *)&v186.Length = 0LL;
  v186.Buffer = 0LL;
  *(_QWORD *)&v187.Length = 0LL;
  v187.Buffer = 0LL;
  *(_QWORD *)&v188.Length = 0LL;
  v188.Buffer = 0LL;
  *(_QWORD *)&v181.Length = 0LL;
  v181.Buffer = 0LL;
  *(_QWORD *)&v189.Length = 0LL;
  v189.Buffer = 0LL;
  *(_QWORD *)&v178.Length = 0LL;
  v178.Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  v176 = 0;
  *(_QWORD *)&v184.Length = 0LL;
  v184.Buffer = 0LL;
  TimeFields = 0LL;
  v193 = 0LL;
  Guid = 0LL;
  v183 = 0LL;
  v194 = 0LL;
  if ( (byte_140EF02C2 & 0x30) != 0x30 )
  {
    goto LABEL_235;
  }
  if ( a3 )
  {
    memset_0(&v196, 0, 0xA0uLL);
    v12 = *(char **)(a3 + 16);
    v199 = 6;
    v205 = 6;
    v196 = (__int64 *)&DEVPKEY_DriverPackage_OriginalInfName;
    v210 = 6;
    v13 = *(unsigned __int16 **)(a3 + 64);
    p_DestinationString = &DestinationString;
    v201 = DEVPKEY_DriverPackage_DriverFlightIds;
    p_UnicodeString = &UnicodeString;
    v207 = DEVPKEY_DriverPackage_SubmissionId;
    v209 = &v191;
    v212 = &DEVPKEY_DriverPackage_Isolated;
    v214 = (UNICODE_STRING *)&v173;
    v197 = 18;
    v202 = 8210;
    v208 = 18;
    v213 = 17;
    v215 = 1;
    if ( (int)PiDevCfgQueryObjectProperties(18LL, v13, 8u, v12, (__int64)&v196, 4u) < 0 )
    {
      goto LABEL_235;
    }
    if ( v200 < 0 )
    {
      RtlInitUnicodeString(&DestinationString, 0LL);
    }
    if ( v206 < 0 )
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
    if ( v211 < 0 )
    {
      RtlInitUnicodeString(&v191, 0LL);
    }
    if ( v217 < 0 )
    {
      v173 = 0;
    }
    if ( DestinationString.Buffer )
    {
      v174 = RtlEqualUnicodeString((PCUNICODE_STRING)(a3 + 40), &DestinationString, 1u) != 0;
    }
    RtlTimeToTimeFields((PLARGE_INTEGER)(a3 + 112), &TimeFields);
    LODWORD(v167) = TimeFields.Year;
    LODWORD(v163) = TimeFields.Day;
    if ( RtlStringCchPrintfW(pszDest, 0xBuLL, L"%02d/%02d/%04d", (unsigned int)TimeFields.Month, v163, v167) < 0 )
    {
      pszDest[0] = 0;
    }
    LODWORD(v168) = *(unsigned __int16 *)(a3 + 122);
    LODWORD(v164) = *(unsigned __int16 *)(a3 + 124);
    if ( RtlStringCchPrintfW(
           v219,
           0x18uLL,
           L"%u.%u.%u.%u",
           (unsigned __int16)HIWORD(*(_DWORD *)(a3 + 124)),
           v164,
           v168,
           *(unsigned __int16 *)(a3 + 120)) < 0 )
    {
      v219[0] = 0;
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
          v178.MaximumLength = v21 + 2;
        }
        else
        {
          v24 = -2;
          v178.MaximumLength = -2;
        }
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v24, 'grtS');
        v178.Buffer = Pool2;
        if ( !Pool2 )
        {
          goto LABEL_235;
        }
        v26 = v178;
        *Pool2 = 0;
        v27 = *v19;
        TimeFields = (TIME_FIELDS)v26;
        if ( v27 != (__int64 *)v19 )
        {
          while ( 1 )
          {
            if ( v27 != *v19
              && RtlUnicodeStringCopyStringEx((PUNICODE_STRING)&TimeFields, L" ", (PUNICODE_STRING)&TimeFields, 0x800u) < 0
              || (LODWORD(v169) = *((_DWORD *)v27 + 27),
                  RtlUnicodeStringPrintfEx(
                    (PUNICODE_STRING)&TimeFields,
                    (PUNICODE_STRING)&TimeFields,
                    0x800u,
                    L"%wZ:%wZ:%08X",
                    v27 + 5,
                    v27 + 9,
                    v169) < 0) )
            {
LABEL_54:
              v8 = v177;
              goto LABEL_55;
            }
            if ( v27[22] )
            {
              break;
            }
            if ( *((int *)v27 + 112) < 0 )
            {
              LODWORD(v165) = *((_DWORD *)v27 + 112);
              v28 = RtlUnicodeStringPrintfEx(
                      (PUNICODE_STRING)&TimeFields,
                      (PUNICODE_STRING)&TimeFields,
                      0x800u,
                      L":0x%08X",
                      v165);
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
    v219[0] = 0;
    v174 = 0;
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
    v178.MaximumLength = v30 + 2;
  }
  else
  {
    v33 = -2;
    v178.MaximumLength = -2;
  }
  v34 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v33, 'grtS');
  v178.Buffer = v34;
  if ( !v34 )
  {
    goto LABEL_235;
  }
  v35 = v178;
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
    LODWORD(v169) = *((_DWORD *)v36 + 27);
    if ( RtlUnicodeStringPrintfEx(
           (PUNICODE_STRING)&TimeFields,
           (PUNICODE_STRING)&TimeFields,
           0x800u,
           L"%wZ:%wZ:%08X",
           v36 + 5,
           v36 + 9,
           v169) < 0 )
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
      LODWORD(v166) = *((_DWORD *)v36 + 112);
      v37 = RtlUnicodeStringPrintfEx(
              (PUNICODE_STRING)&TimeFields,
              (PUNICODE_STRING)&TimeFields,
              0x800u,
              L":0x%08X",
              v166);
LABEL_79:
      if ( v37 < 0 )
      {
        break;
      }
    }
    v36 = (__int64 *)*v36;
  }
  while ( v36 != (__int64 *)(a2 + 24) );
  v8 = v177;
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
      v77 = v8 & 1;
      if ( a3 )
      {
        v78 = *(const wchar_t **)(a3 + 64);
        if ( *(_DWORD *)(a3 + 108) != -1 )
        {
          v79 = a3 + 72;
          goto LABEL_110;
        }
      }
      else
      {
        v78 = L"null";
      }
      v79 = 0LL;
      if ( !a3 )
      {
        v80 = PiDevCfgNullGuid;
        v81 = 0LL;
        v82 = 0LL;
        v79 = 0LL;
        goto LABEL_112;
      }
LABEL_110:
      v80 = (__int64 *)(a3 + 240);
      v81 = a3 + 272;
      v82 = a3 + 88;
LABEL_112:
      LogString = PnpGetLogString(*(_QWORD *)(v182 + 16) + 40LL, v79);
      PnpGetLogString((__int64)&v178, v84, v85, LogString);
      v87 = PnpGetLogString(v86);
      v89 = PnpGetLogString(v82, v88, v87);
      v90 = PnpGetLogString(v81, v89);
      McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
        v174,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_Blocked,
        (__int64)v92,
        *(const wchar_t **)(v179 + 8),
        v95,
        (__int64)v80,
        pszDest,
        v219,
        (const wchar_t *)v90,
        v174,
        v91,
        v18,
        v92,
        v94,
        v77,
        97,
        v93,
        v78);
      v52 = a5;
      goto LABEL_113;
    }
    if ( (byte_140EF02C2 & 0x20) == 0 )
    {
      goto LABEL_123;
    }
    v96 = v8 & 1;
    if ( a3 )
    {
      v97 = *(const wchar_t **)(a3 + 64);
      if ( *(_DWORD *)(a3 + 108) != -1 )
      {
        v98 = a3 + 72;
        goto LABEL_120;
      }
    }
    else
    {
      v97 = L"null";
    }
    v98 = 0LL;
    if ( !a3 )
    {
      v99 = PiDevCfgNullGuid;
      v100 = 0LL;
      v101 = 0LL;
      v98 = 0LL;
      goto LABEL_122;
    }
LABEL_120:
    v99 = (__int64 *)(a3 + 240);
    v100 = a3 + 272;
    v101 = a3 + 88;
LABEL_122:
    v102 = PnpGetLogString(*(_QWORD *)(v182 + 16) + 40LL, v98);
    PnpGetLogString((__int64)&v178, v103, v104, v102);
    v106 = PnpGetLogString(v105);
    v108 = PnpGetLogString(v101, v107, v106);
    v109 = PnpGetLogString(v100, v108);
    v172 = v97;
    v52 = a5;
    McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
      v174,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_Failure,
      (__int64)v111,
      *(const wchar_t **)(v179 + 8),
      v114,
      (__int64)v99,
      pszDest,
      v219,
      (const wchar_t *)v109,
      v174,
      v110,
      v18,
      v111,
      v113,
      v96,
      a5,
      v112,
      v172);
    goto LABEL_113;
  }
  if ( (v8 & 0x70) != 0 )
  {
    if ( (byte_140EF02C2 & 0x40) == 0 )
    {
      goto LABEL_123;
    }
    v58 = v8 & 1;
    if ( a3 )
    {
      v59 = *(const wchar_t **)(a3 + 64);
      if ( *(_DWORD *)(a3 + 108) != -1 )
      {
        v60 = a3 + 72;
        goto LABEL_100;
      }
    }
    else
    {
      v59 = L"null";
    }
    v60 = 0LL;
    if ( !a3 )
    {
      v61 = PiDevCfgNullGuid;
      v62 = 0LL;
      v63 = 0LL;
      v60 = 0LL;
      goto LABEL_102;
    }
LABEL_100:
    v61 = (__int64 *)(a3 + 240);
    v62 = a3 + 272;
    v63 = a3 + 88;
LABEL_102:
    v64 = PnpGetLogString(*(_QWORD *)(v182 + 16) + 40LL, v60);
    PnpGetLogString((__int64)&v178, v65, v66, v64);
    v68 = PnpGetLogString(v67);
    v70 = PnpGetLogString(v63, v69, v68);
    v71 = PnpGetLogString(v62, v70);
    v171 = v59;
    v52 = a5;
    McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
      v174,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceConfig_RebootRequired,
      (__int64)v73,
      *(const wchar_t **)(v179 + 8),
      v76,
      (__int64)v61,
      pszDest,
      v219,
      (const wchar_t *)v71,
      v174,
      v72,
      v18,
      v73,
      v75,
      v58,
      a5,
      v74,
      v171);
    goto LABEL_113;
  }
  if ( (byte_140EF02C2 & 0x10) == 0 )
  {
LABEL_123:
    v52 = a5;
    goto LABEL_124;
  }
  v38 = v8 & 1;
  if ( a3 )
  {
    v39 = *(const wchar_t **)(a3 + 64);
    if ( *(_DWORD *)(a3 + 108) != -1 )
    {
      v40 = a3 + 72;
      goto LABEL_91;
    }
  }
  else
  {
    v39 = L"null";
  }
  v40 = 0LL;
  if ( a3 )
  {
LABEL_91:
    v41 = (__int64 *)(a3 + 240);
    v42 = a3 + 272;
    v43 = a3 + 88;
  }
  else
  {
    v41 = PiDevCfgNullGuid;
    v42 = 0LL;
    v43 = 0LL;
    v40 = 0LL;
  }
  v44 = PnpGetLogString(*(_QWORD *)(v182 + 16) + 40LL, v40);
  PnpGetLogString((__int64)&v178, v45, v46, v44);
  v48 = PnpGetLogString(v47);
  v50 = PnpGetLogString(v43, v49, v48);
  v51 = PnpGetLogString(v42, v50);
  v170 = v39;
  v52 = a5;
  McTemplateK0zzjzzztzdzztdzz_EtwWriteTransfer(
    v174,
    (const EVENT_DESCRIPTOR *)&KMPnPEvt_DeviceConfig_Success,
    (__int64)v54,
    *(const wchar_t **)(v179 + 8),
    v57,
    (__int64)v41,
    pszDest,
    v219,
    (const wchar_t *)v51,
    v174,
    v53,
    v18,
    v54,
    v56,
    v38,
    a5,
    v55,
    v170);
LABEL_113:
  v11 = v176;
  v7 = 0LL;
LABEL_124:
  if ( a3 )
  {
    v115 = a6;
    v116 = *(_QWORD **)(a3 + 208);
    if ( v116 == (_QWORD *)(a3 + 208) )
    {
      goto LABEL_167;
    }
    do
    {
      v116 = (_QWORD *)*v116;
      ++v11;
    }
    while ( v116 != (_QWORD *)(a3 + 208) );
    if ( !v11 )
    {
      goto LABEL_167;
    }
    v117 = 0x7FFF;
    if ( (unsigned int)(1646 * v11 + 2) <= 0x7FFF )
    {
      v117 = 1646 * v11 + 2;
      v184.MaximumLength = v117;
    }
    else
    {
      v184.MaximumLength = 0x7FFF;
    }
    v184.Length = 0;
    v118 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v117, 'grtS');
    v184.Buffer = v118;
    if ( v118 )
    {
      memset_0(v118, 0, v117);
      v119 = *(__int64 **)(a3 + 208);
      v184.MaximumLength = v117 - 2;
      TimeFields = (TIME_FIELDS)v184;
      if ( v119 != (__int64 *)(a3 + 208) )
      {
        v120 = v177 & 1;
        do
        {
          v121 = v120 | 0x10;
          if ( !*((_DWORD *)v119 + 105) )
          {
            v121 = v120;
          }
          PiDevCfgLogDeviceConfigured(v182, v179, (_DWORD)v119, v121, a5, (__int64)v115, (__int64)v192);
          memset_0(&v196, 0, 0xA0uLL);
          v122 = (char *)v119[2];
          v196 = (__int64 *)&DEVPKEY_DriverPackage_OriginalInfName;
          p_DestinationString = &v193;
          v201 = DEVPKEY_DriverPackage_ExtensionId;
          p_UnicodeString = &Guid;
          v199 = 6;
          v207 = DEVPKEY_DriverPackage_DriverFlightIds;
          v210 = 6;
          v209 = &v183;
          v212 = DEVPKEY_DriverPackage_SubmissionId;
          v214 = &v194;
          v216 = 6;
          v123 = (unsigned __int16 *)v119[8];
          v197 = 18;
          v202 = 13;
          v204 = 16;
          v208 = 8210;
          v213 = 18;
          if ( (int)PiDevCfgQueryObjectProperties(18LL, v123, 8u, v122, (__int64)&v196, 4u) >= 0 )
          {
            if ( v200 < 0 && !RtlCreateUnicodeString(&v193, (PCWSTR)v119[6]) )
            {
              RtlInitUnicodeString(&v193, 0LL);
            }
            if ( v206 < 0 || RtlStringFromGUIDEx(&Guid, &GuidString, 1u) < 0 )
            {
              RtlInitUnicodeString(&GuidString, 0LL);
            }
            if ( v211 < 0 )
            {
              RtlInitUnicodeString(&v183, 0LL);
            }
            if ( v183.Buffer && (v124 = v183.Length, v183.Length > 4u) )
            {
              v125 = 0;
              if ( (unsigned __int64)v183.Length >> 1 != 2 )
              {
                v126 = 0LL;
                do
                {
                  if ( !v183.Buffer[v126] )
                  {
                    v183.Buffer[v126] = 59;
                    v124 = v183.Length;
                  }
                  v126 = ++v125;
                }
                while ( v125 < ((unsigned __int64)v124 >> 1) - 2 );
                v115 = a6;
              }
              v183.Length = v124 - 2;
            }
            else
            {
              RtlFreeAnsiString(&v183);
              RtlInitUnicodeString(&v183, 0LL);
            }
            if ( v217 < 0 )
            {
              RtlInitUnicodeString(&v194, 0LL);
            }
            v127 = &v194;
            if ( !v194.Buffer )
            {
              v127 = (UNICODE_STRING *)&PiDevCfgEmptyString;
            }
            v128 = &v183;
            v129 = L",";
            if ( !v183.Buffer )
            {
              v128 = (UNICODE_STRING *)&PiDevCfgEmptyString;
            }
            if ( v119 == *(__int64 **)(a3 + 208) )
            {
              v129 = &word_140B064D0;
            }
            v130 = RtlUnicodeStringPrintfEx(
                     (PUNICODE_STRING)&TimeFields,
                     (PUNICODE_STRING)&TimeFields,
                     0x800u,
                     L"%ws%wZ:%wZ:%wZ:%wZ",
                     v129,
                     &v193,
                     &GuidString,
                     v128,
                     v127);
            RtlFreeAnsiString(&GuidString);
            RtlFreeAnsiString(&v183);
            RtlFreeAnsiString(&v193);
            RtlFreeAnsiString(&v194);
            if ( v130 < 0 )
            {
              break;
            }
          }
          v119 = (__int64 *)*v119;
        }
        while ( v119 != (__int64 *)(a3 + 208) );
        v52 = a5;
      }
      v7 = 0LL;
LABEL_167:
      v131 = v179;
      if ( *(_QWORD *)(v179 + 48) )
      {
        v7 = *(const WCHAR **)(v179 + 48);
      }
      if ( *(_QWORD *)(v179 + 64) && *(_WORD *)(v179 + 56) > 2u )
      {
        v132 = *(_QWORD *)(v179 + 64);
        v133 = -1LL;
        do
        {
          ++v133;
        }
        while ( *(_WORD *)(v132 + 2 * v133) );
        while ( *(_WORD *)(v132 + 2 * v133 + 2) )
        {
          v134 = -1LL;
          do
          {
            ++v134;
          }
          while ( *(_WORD *)(v132 + 2 * v134) );
          v135 = v132 + 2 * v134;
          v133 = -1LL;
          v132 = v135 + 2;
          do
          {
            ++v133;
          }
          while ( *(_WORD *)(v132 + 2 * v133) );
        }
      }
      else
      {
        v132 = 0LL;
      }
      v136 = DestinationString.Buffer;
      if ( !DestinationString.Buffer )
      {
        v136 = *(wchar_t **)(a3 + 48);
      }
      if ( *(_QWORD *)(a3 + 312) && *(_WORD *)(a3 + 304) > 4u )
      {
        if ( PnpDuplicateUnicodeString((__int64)&v186, a3 + 304) )
        {
          v137 = v186.Length;
          v138 = 0;
          v139 = ((unsigned __int64)v186.Length >> 1) - 2;
          if ( (unsigned __int64)v186.Length >> 1 != 2 )
          {
            v140 = v186.Buffer;
            v141 = 0LL;
            do
            {
              if ( !v140[v141] )
              {
                v140[v141] = 59;
              }
              v141 = ++v138;
            }
            while ( v138 < v139 );
          }
          v186.Length = v137 - 2;
          goto LABEL_192;
        }
      }
      else
      {
LABEL_192:
        if ( *(_QWORD *)(a3 + 328) && *(_WORD *)(a3 + 320) > 4u )
        {
          if ( !PnpDuplicateUnicodeString((__int64)&v187, a3 + 320) )
          {
            goto LABEL_235;
          }
          v142 = v187.Length;
          v143 = 0;
          v144 = ((unsigned __int64)v187.Length >> 1) - 2;
          if ( (unsigned __int64)v187.Length >> 1 != 2 )
          {
            v145 = v187.Buffer;
            v146 = 0LL;
            do
            {
              if ( !v145[v146] )
              {
                v145[v146] = 59;
              }
              v146 = ++v143;
            }
            while ( v143 < v144 );
          }
          v187.Length = v142 - 2;
        }
        if ( *(_QWORD *)(a3 + 344) && *(_WORD *)(a3 + 336) > 4u )
        {
          if ( !PnpDuplicateUnicodeString((__int64)&v188, a3 + 336) )
          {
            goto LABEL_235;
          }
          v147 = v188.Length;
          v148 = 0;
          v149 = ((unsigned __int64)v188.Length >> 1) - 2;
          if ( (unsigned __int64)v188.Length >> 1 != 2 )
          {
            v150 = v188.Buffer;
            v151 = 0LL;
            do
            {
              if ( !v150[v151] )
              {
                v150[v151] = 59;
              }
              v151 = ++v148;
            }
            while ( v148 < v149 );
            v115 = a6;
          }
          v188.Length = v147 - 2;
        }
        if ( *(_QWORD *)(a3 + 408) && *(_WORD *)(a3 + 400) > 4u )
        {
          if ( !PnpDuplicateUnicodeString((__int64)&v189, a3 + 400) )
          {
            goto LABEL_235;
          }
          v152 = v189.Length;
          v153 = 0;
          v154 = ((unsigned __int64)v189.Length >> 1) - 2;
          if ( (unsigned __int64)v189.Length >> 1 != 2 )
          {
            v155 = v189.Buffer;
            v156 = 0LL;
            do
            {
              if ( !v155[v156] )
              {
                v155[v156] = 59;
              }
              v156 = ++v153;
            }
            while ( v153 < v154 );
            v52 = a5;
          }
          v189.Length = v152 - 2;
        }
        memset_0(&v196, 0, 0xA0uLL);
        v157 = *(char **)(v131 + 16);
        v158 = *(unsigned __int16 **)(v131 + 8);
        v196 = DEVPKEY_Device_DriverSoftwareLinks;
        p_DestinationString = &v181;
        v201 = DEVPKEY_Device_PendingSoftwareInstall;
        v197 = 8210;
        v199 = 6;
        v202 = 17;
        p_UnicodeString = 0LL;
        v204 = 0;
        if ( (int)PiDevCfgQueryObjectProperties(0LL, v158, 1u, v157, (__int64)&v196, 2u) >= 0 )
        {
          if ( v200 < 0 )
          {
            RtlInitUnicodeString(&v181, 0LL);
          }
          v159 = v181.Buffer;
          if ( v181.Buffer && (v160 = v181.Length, v181.Length > 4u) )
          {
            v161 = 0;
            if ( (unsigned __int64)v181.Length >> 1 != 2 )
            {
              v162 = 0LL;
              do
              {
                if ( !v159[v162] )
                {
                  v159[v162] = 59;
                  v159 = v181.Buffer;
                  v160 = v181.Length;
                }
                v162 = ++v161;
              }
              while ( v161 < ((unsigned __int64)v160 >> 1) - 2 );
              v115 = a6;
            }
            v181.Length = v160 - 2;
          }
          else
          {
            RtlFreeAnsiString(&v181);
            RtlInitUnicodeString(&v181, 0LL);
            v159 = v181.Buffer;
          }
          PnpTraceDeviceConfig(
            (unsigned __int16 *)(v182 + 40),
            (unsigned __int16 *)(*(_QWORD *)(v182 + 16) + 40LL),
            v7,
            v132,
            *(_QWORD *)(a3 + 264),
            *(const WCHAR **)(a3 + 64),
            v136,
            *(const WCHAR **)(a3 + 280),
            pszDest,
            v219,
            v191.Buffer,
            *(const WCHAR **)(a3 + 80),
            *(const WCHAR **)(a3 + 296),
            v186.Buffer,
            v187.Buffer,
            v188.Buffer,
            v159,
            v206 == -1073741789,
            v184.Buffer,
            v189.Buffer,
            v174,
            v173 != 0,
            &UnicodeString.Length,
            PnpSetupInProgress != 0,
            (v177 & 0x70) != 0,
            v115,
            v52,
            v192);
        }
      }
    }
  }
LABEL_235:
  RtlFreeAnsiString(&DestinationString);
  RtlFreeAnsiString(&v178);
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&v191);
  RtlFreeAnsiString(&v184);
  RtlFreeAnsiString(&v186);
  RtlFreeAnsiString(&v187);
  RtlFreeAnsiString(&v188);
  RtlFreeAnsiString(&v181);
  RtlFreeAnsiString(&v189);
}
