/*
 * XREFs of ?DrvGetDeviceConfigurationInformation@@YAXPEAUtagGRAPHICS_DEVICE@@PEAXH@Z
 * Callers:
 *     ?DrvSetDisconnectedGraphicsDevice@@YAHH@Z
 *     DrvUpdateGraphicsDeviceList
 * Callees:
 *     ?DrvLogDisplayDriverEvent@@YAXW4_DISP_DRIVER_LOG@@@Z
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     __security_check_cookie
 *     _wcsicmp
 *     GreDeleteFastMutex
 *     memmove
 *     PALLOCNOZ
 *     RtlStringLengthWorkerW
 */

void __fastcall DrvGetDeviceConfigurationInformation(PVOID Context, WCHAR *Path, int a3)
{
  unsigned int v3; // r12d
  int v4; // esi
  WCHAR *v5; // r14
  NTSTATUS RegistryValues; // edi
  char v8; // r13
  bool v9; // zf
  _RTL_QUERY_REGISTRY_TABLE *p_QueryTable; // r8
  __int64 v11; // r8
  char *v12; // rcx
  char *v13; // rcx
  _WORD *v14; // rax
  __int64 v15; // r8
  _DEVICE_OBJECT *v16; // rcx
  const wchar_t *v17; // rcx
  char *v18; // rsi
  _DWORD *v19; // r14
  __int64 v20; // r15
  unsigned int v21; // ecx
  _WORD *v22; // r8
  unsigned int v23; // eax
  unsigned int v24; // r13d
  int v25; // eax
  __int64 v26; // r8
  size_t v27; // rdx
  _RTL_QUERY_REGISTRY_TABLE *v28; // r8
  __int64 v29; // r14
  WCHAR *v30; // rax
  WCHAR *v31; // r15
  const wchar_t *v32; // rsi
  unsigned int v33; // ecx
  __int64 v34; // r8
  unsigned int v35; // r14d
  PVOID v36; // rax
  PVOID v37; // r15
  const void *v38; // rcx
  char *v39; // rcx
  PVOID v40; // rax
  const void *v41; // rcx
  __int64 v42; // r8
  PVOID v43; // rax
  int v45; // [rsp+58h] [rbp-A8h] BYREF
  int v46; // [rsp+5Ch] [rbp-A4h] BYREF
  int v47; // [rsp+60h] [rbp-A0h] BYREF
  int v48; // [rsp+64h] [rbp-9Ch] BYREF
  int v49; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h]
  wchar_t v51; // [rsp+78h] [rbp-88h]
  ULONG ResultLength; // [rsp+7Ch] [rbp-84h] BYREF
  size_t pcchLength[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 InputBuffer; // [rsp+90h] [rbp-70h] BYREF
  void *Source2[2]; // [rsp+A0h] [rbp-60h]
  SIZE_T Length[2]; // [rsp+B0h] [rbp-50h]
  ULONG v57; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-38h]
  void *Src[2]; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_QUERY_REGISTRY_TABLE v60; // [rsp+E0h] [rbp-20h] BYREF
  int (*v61)(unsigned __int16 *, unsigned int, void *, unsigned int, void *, void *); // [rsp+118h] [rbp+18h] BYREF
  int v62; // [rsp+120h] [rbp+20h]
  const wchar_t *v63; // [rsp+128h] [rbp+28h]
  void **v64; // [rsp+130h] [rbp+30h]
  int v65; // [rsp+138h] [rbp+38h]
  __int64 v66; // [rsp+140h] [rbp+40h]
  int v67; // [rsp+148h] [rbp+48h]
  __int64 v68; // [rsp+150h] [rbp+50h]
  int v69; // [rsp+158h] [rbp+58h]
  __int64 v70; // [rsp+160h] [rbp+60h]
  __int128 v71; // [rsp+168h] [rbp+68h]
  __int128 v72; // [rsp+178h] [rbp+78h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+190h] [rbp+90h] BYREF
  __int64 v74; // [rsp+1C8h] [rbp+C8h]
  int v75; // [rsp+1D0h] [rbp+D0h]
  const wchar_t *v76; // [rsp+1D8h] [rbp+D8h]
  __int64 v77; // [rsp+1E0h] [rbp+E0h]
  int v78; // [rsp+1E8h] [rbp+E8h]
  __int64 v79; // [rsp+1F0h] [rbp+F0h]
  int v80; // [rsp+1F8h] [rbp+F8h]
  __int64 v81; // [rsp+200h] [rbp+100h] BYREF
  int v82; // [rsp+208h] [rbp+108h]
  const wchar_t *v83; // [rsp+210h] [rbp+110h]
  int *v84; // [rsp+218h] [rbp+118h]
  int v85; // [rsp+220h] [rbp+120h]
  int *v86; // [rsp+228h] [rbp+128h]
  int v87; // [rsp+230h] [rbp+130h]
  __int64 v88; // [rsp+238h] [rbp+138h]
  int v89; // [rsp+240h] [rbp+140h]
  const wchar_t *v90; // [rsp+248h] [rbp+148h]
  int *v91; // [rsp+250h] [rbp+150h]
  int v92; // [rsp+258h] [rbp+158h]
  int *v93; // [rsp+260h] [rbp+160h]
  int v94; // [rsp+268h] [rbp+168h]
  __int64 v95; // [rsp+270h] [rbp+170h]
  int v96; // [rsp+278h] [rbp+178h]
  const wchar_t *v97; // [rsp+280h] [rbp+180h]
  int *v98; // [rsp+288h] [rbp+188h]
  int v99; // [rsp+290h] [rbp+190h]
  int *v100; // [rsp+298h] [rbp+198h]
  int v101; // [rsp+2A0h] [rbp+1A0h]
  int (*v102)(unsigned __int16 *, unsigned int, void *, unsigned int, void *, void *); // [rsp+2A8h] [rbp+1A8h]
  int v103; // [rsp+2B0h] [rbp+1B0h]
  const wchar_t *v104; // [rsp+2B8h] [rbp+1B8h]
  __int64 v105; // [rsp+2C0h] [rbp+1C0h]
  int v106; // [rsp+2C8h] [rbp+1C8h]
  __int64 v107; // [rsp+2D0h] [rbp+1D0h]
  int v108; // [rsp+2D8h] [rbp+1D8h]
  int (*v109)(unsigned __int16 *, unsigned int, void *, unsigned int, void *, void *); // [rsp+2E0h] [rbp+1E0h]
  int v110; // [rsp+2E8h] [rbp+1E8h]
  const wchar_t *v111; // [rsp+2F0h] [rbp+1F0h]
  __int64 v112; // [rsp+2F8h] [rbp+1F8h]
  int v113; // [rsp+300h] [rbp+200h]
  __int64 v114; // [rsp+308h] [rbp+208h]
  int v115; // [rsp+310h] [rbp+210h]
  int (*v116)(unsigned __int16 *, unsigned int, void *, unsigned int, void *, void *); // [rsp+318h] [rbp+218h]
  int v117; // [rsp+320h] [rbp+220h]
  const wchar_t *v118; // [rsp+328h] [rbp+228h]
  __int64 v119; // [rsp+330h] [rbp+230h]
  int v120; // [rsp+338h] [rbp+238h]
  __int64 v121; // [rsp+340h] [rbp+240h]
  int v122; // [rsp+348h] [rbp+248h]
  __int64 v123; // [rsp+350h] [rbp+250h]
  int v124; // [rsp+358h] [rbp+258h]
  const wchar_t *v125; // [rsp+360h] [rbp+260h]
  int *v126; // [rsp+368h] [rbp+268h]
  int v127; // [rsp+370h] [rbp+270h]
  int *v128; // [rsp+378h] [rbp+278h]
  int v129; // [rsp+380h] [rbp+280h]
  __int64 v130; // [rsp+388h] [rbp+288h]
  int v131; // [rsp+390h] [rbp+290h]
  __int64 v132; // [rsp+398h] [rbp+298h]
  __int128 v133; // [rsp+3A0h] [rbp+2A0h]
  __int128 v134; // [rsp+3B0h] [rbp+2B0h]
  _RTL_QUERY_REGISTRY_TABLE v135; // [rsp+3C0h] [rbp+2C0h] BYREF
  int (*v136)(unsigned __int16 *, unsigned int, void *, unsigned int, void *, void *); // [rsp+3F8h] [rbp+2F8h]
  int v137; // [rsp+400h] [rbp+300h]
  const wchar_t *v138; // [rsp+408h] [rbp+308h]
  __int64 v139; // [rsp+410h] [rbp+310h]
  int v140; // [rsp+418h] [rbp+318h]
  __int64 v141; // [rsp+420h] [rbp+320h]
  int v142; // [rsp+428h] [rbp+328h]
  __int64 v143; // [rsp+430h] [rbp+330h]
  int v144; // [rsp+438h] [rbp+338h]
  const wchar_t *v145; // [rsp+440h] [rbp+340h]
  int *v146; // [rsp+448h] [rbp+348h]
  int v147; // [rsp+450h] [rbp+350h]
  int *v148; // [rsp+458h] [rbp+358h]
  int v149; // [rsp+460h] [rbp+360h]
  __int64 v150; // [rsp+468h] [rbp+368h]
  int v151; // [rsp+470h] [rbp+370h]
  const wchar_t *v152; // [rsp+478h] [rbp+378h]
  int *v153; // [rsp+480h] [rbp+380h]
  int v154; // [rsp+488h] [rbp+388h]
  int *v155; // [rsp+490h] [rbp+390h]
  int v156; // [rsp+498h] [rbp+398h]
  __int64 v157; // [rsp+4A0h] [rbp+3A0h]
  int v158; // [rsp+4A8h] [rbp+3A8h]
  const wchar_t *v159; // [rsp+4B0h] [rbp+3B0h]
  int *v160; // [rsp+4B8h] [rbp+3B8h]
  int v161; // [rsp+4C0h] [rbp+3C0h]
  int *v162; // [rsp+4C8h] [rbp+3C8h]
  int v163; // [rsp+4D0h] [rbp+3D0h]
  __int64 v164; // [rsp+4D8h] [rbp+3D8h]
  int v165; // [rsp+4E0h] [rbp+3E0h]
  __int64 v166; // [rsp+4E8h] [rbp+3E8h]
  __int128 v167; // [rsp+4F0h] [rbp+3F0h]
  __int128 v168; // [rsp+500h] [rbp+400h]

  v3 = 0;
  QueryTable.Name = L"DriverDesc";
  v4 = a3;
  v83 = L"MultiDisplayDriver";
  v5 = Path;
  v84 = &v49;
  KeyHandle = Path;
  v47 = 0;
  v49 = 0;
  v86 = &v47;
  v90 = L"MirrorDriver";
  RegistryValues = 0;
  v45 = 0;
  v91 = &v45;
  v8 = 0;
  v46 = 0;
  v93 = &v47;
  v97 = L"AccDriver";
  v98 = &v46;
  v100 = &v47;
  v104 = L"Device Description";
  v111 = L"HardwareInformation.AdapterString";
  v48 = 0;
  QueryTable.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)__EnumDisplayQueryRoutine;
  QueryTable.Flags = 16;
  QueryTable.EntryContext = 0LL;
  QueryTable.DefaultType = 0;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v74 = 0LL;
  v75 = 1;
  v76 = L"Settings";
  v77 = 0LL;
  v78 = 0;
  v79 = 0LL;
  v80 = 0;
  v81 = 0LL;
  v82 = 288;
  v85 = 67108868;
  v87 = 4;
  v88 = 0LL;
  v89 = 288;
  v92 = 67108868;
  v94 = 4;
  v95 = 0LL;
  v96 = 288;
  v99 = 67108868;
  v101 = 4;
  v102 = __EnumDisplayQueryRoutine;
  v103 = 16;
  v105 = 0LL;
  v106 = 0;
  v107 = 0LL;
  v108 = 0;
  v109 = __EnumDisplayQueryRoutine;
  v110 = 16;
  v112 = 0LL;
  v113 = 0;
  v114 = 0LL;
  v115 = 0;
  v116 = __EnumDisplayQueryRoutine;
  v117 = 16;
  v118 = L"HardwareInformation.ChipType";
  v9 = a3 == 0;
  v125 = L"TSCompatible";
  v126 = &v48;
  v127 = 67108868;
  p_QueryTable = (_RTL_QUERY_REGISTRY_TABLE *)&v81;
  v128 = &v47;
  v124 = 288;
  if ( !v9 )
  {
    p_QueryTable = &QueryTable;
  }
  v129 = 4;
  v119 = 0LL;
  v120 = 0;
  v121 = 0LL;
  v122 = 0;
  v123 = 0LL;
  v130 = 0LL;
  v131 = 0;
  v132 = 0LL;
  v133 = 0LL;
  v134 = 0LL;
  RtlQueryRegistryValues(0x40000000u, Path, p_QueryTable, Context, 0LL);
  if ( !v4 && !*((_DWORD *)Context + 65) )
  {
    ResultLength = 0;
    v18 = 0LL;
    RegistryValues = ZwQueryKey(v5, KeyNameInformation, 0LL, 0, &ResultLength);
    if ( RegistryValues == STATUS_BUFFER_TOO_SMALL )
    {
      v19 = PALLOCNOZ(ResultLength, 1936876615LL, v11);
      if ( v19 )
      {
        v57 = 0;
        RegistryValues = ZwQueryKey(KeyHandle, KeyNameInformation, v19, ResultLength, &v57);
        if ( RegistryValues >= 0 )
        {
          LODWORD(v20) = 0;
          v21 = 0;
          if ( *v19 >> 1 )
          {
            v22 = v19 + 1;
            do
            {
              v9 = *v22 == 92;
              v23 = v21;
              ++v22;
              if ( !v9 )
              {
                v23 = v20;
              }
              ++v21;
              v20 = v23;
            }
            while ( v21 < *v19 >> 1 );
            if ( v23 )
            {
              v24 = 2 * v23;
              LODWORD(pcchLength[0]) = *(_DWORD *)L"eo";
              v51 = aVideo[6];
              v58 = *(_QWORD *)L"\\Video";
              v18 = (char *)PALLOCNOZ(2 * v23 + 14, 1936876615LL, (__int64)v22);
              if ( v18 )
              {
                memmove(v18, v19 + 1, v24);
                v25 = pcchLength[0];
                v8 = 0;
                *(_QWORD *)&v18[2 * v20] = v58;
                *(_DWORD *)&v18[2 * v20 + 8] = v25;
                *(_WORD *)&v18[2 * v20 + 12] = v51;
              }
              else
              {
                RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
                v8 = 0;
              }
            }
          }
        }
        GreDeleteFastMutex((char *)v19);
      }
      else
      {
        RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
      }
      if ( v18 )
      {
        v60.Flags = 16;
        v60.EntryContext = 0LL;
        v60.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)__EnumDisplayQueryRoutine;
        v60.DefaultType = 0;
        v60.Name = L"DeviceDesc";
        v60.DefaultData = 0LL;
        v63 = L"Driver";
        v60.DefaultLength = 0;
        v64 = Src;
        *(_OWORD *)Src = 0LL;
        v61 = 0LL;
        v62 = 304;
        v65 = 16777217;
        v66 = 0LL;
        v67 = 0;
        v68 = 0LL;
        v69 = 0;
        v70 = 0LL;
        v71 = 0LL;
        v72 = 0LL;
        RegistryValues = RtlQueryRegistryValues(0, (PCWSTR)v18, &v60, Context, 0LL);
        if ( RegistryValues >= 0 )
        {
          v8 = 1;
          if ( LOWORD(Src[0]) )
          {
            v29 = (unsigned int)LOWORD(Src[0]) + 12;
            v58 = *(_QWORD *)L"Class\\";
            v30 = (WCHAR *)PALLOCNOZ((unsigned int)LOWORD(Src[0]) + 14, 1936876615LL, v26);
            v31 = v30;
            if ( v30 )
            {
              *(_QWORD *)v30 = v58;
              *((_DWORD *)v30 + 2) = *(_DWORD *)L"s\\";
              memmove(v30 + 6, Src[1], LOWORD(Src[0]));
              v3 = 0;
              v135.Flags = 1;
              v135.QueryRoutine = 0LL;
              *(WCHAR *)((char *)v31 + v29) = 0;
              v147 = 67108868;
              v144 = 288;
              v149 = 4;
              v135.Name = L"Settings";
              v151 = 288;
              v136 = __DisplayDriverQueryRoutine;
              v138 = L"InstalledDisplayDrivers";
              v145 = L"MirrorDriver";
              v146 = &v45;
              v148 = &v47;
              v152 = L"AccDriver";
              v153 = &v46;
              v155 = &v47;
              v159 = L"TSCompatible";
              v160 = &v48;
              v154 = 67108868;
              v156 = 4;
              v158 = 288;
              v161 = 67108868;
              v163 = 4;
              v162 = &v47;
              v135.EntryContext = 0LL;
              v135.DefaultType = 0;
              v135.DefaultData = 0LL;
              v135.DefaultLength = 0;
              v137 = 16;
              v139 = 0LL;
              v140 = 0;
              v141 = 0LL;
              v142 = 0;
              v143 = 0LL;
              v150 = 0LL;
              v157 = 0LL;
              v164 = 0LL;
              v165 = 0;
              v166 = 0LL;
              v167 = 0LL;
              v168 = 0LL;
              RtlQueryRegistryValues(2u, v31, &v135, Context, 0LL);
              GreDeleteFastMutex((char *)v31);
            }
            else
            {
              RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
              v3 = 0;
            }
          }
        }
        if ( Src[1] )
        {
          ExFreePoolWithTag(Src[1], 0);
          Src[1] = 0LL;
        }
        GreDeleteFastMutex(v18);
        if ( v8 )
        {
          v32 = (const wchar_t *)*((_QWORD *)Context + 26);
          if ( v32 )
          {
            if ( *((_DWORD *)Context + 65) )
            {
              pcchLength[0] = 0LL;
              RegistryValues = RtlStringLengthWorkerW(v32, v27, pcchLength);
              if ( RegistryValues >= 0 )
              {
                v33 = 0;
                v34 = (unsigned __int16)(2 * LOWORD(pcchLength[0]));
                while ( v33 < ((unsigned __int16)(2 * LOWORD(pcchLength[0])) >> 1) - 1 )
                {
                  if ( v32[v33] == 59 )
                  {
                    v3 = v33 + 1;
                    break;
                  }
                  ++v33;
                }
                v35 = v34 + 2 * (1 - v3);
                v36 = PALLOCNOZ(v35, 1936876615LL, v34);
                v37 = v36;
                if ( v36 )
                {
                  memmove(v36, &v32[v3], v35);
                  GreDeleteFastMutex(*((char **)Context + 26));
                  *((_QWORD *)Context + 26) = v37;
                  *((_DWORD *)Context + 65) = v35;
                }
                else
                {
                  RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
                  *((_DWORD *)Context + 65) = 0;
                }
              }
            }
          }
        }
      }
      v5 = (WCHAR *)KeyHandle;
    }
    v4 = a3;
  }
  if ( (*((_DWORD *)Context + 40) & 0x800000) != 0 )
  {
    v14 = PALLOCNOZ(0xAuLL, 1936876615LL, v11);
    *((_QWORD *)Context + 25) = v14;
    if ( !v14 )
    {
LABEL_7:
      DrvLogDisplayDriverEvent(1LL);
      v12 = (char *)*((_QWORD *)Context + 25);
      if ( v12 )
      {
        GreDeleteFastMutex(v12);
        *((_QWORD *)Context + 25) = 0LL;
      }
      v13 = (char *)*((_QWORD *)Context + 26);
      if ( v13 )
      {
        GreDeleteFastMutex(v13);
        *((_QWORD *)Context + 26) = 0LL;
      }
      return;
    }
    *(_QWORD *)v14 = *(_QWORD *)L"cdd";
    v14[4] = 0;
    *((_DWORD *)Context + 64) = 10;
    RegistryValues = 0;
  }
  else
  {
    if ( !v46 && !v45 )
    {
      v28 = (_RTL_QUERY_REGISTRY_TABLE *)&v61;
      v63 = L"InstalledDisplayDrivers";
      v61 = __DisplayDriverQueryRoutine;
      v60.QueryRoutine = 0LL;
      if ( v4 )
      {
        v28 = &v60;
      }
      v60.Flags = 1;
      v60.Name = L"Settings";
      v60.EntryContext = 0LL;
      v60.DefaultType = 0;
      v60.DefaultData = 0LL;
      v60.DefaultLength = 0;
      v62 = 16;
      v64 = 0LL;
      v65 = 0;
      v66 = 0LL;
      v67 = 0;
      v68 = 0LL;
      v69 = 0;
      v70 = 0LL;
      v71 = 0LL;
      v72 = 0LL;
      RegistryValues = RtlQueryRegistryValues(0x40000000u, v5, v28, Context, 0LL);
    }
    if ( RegistryValues < 0 )
    {
      goto LABEL_7;
    }
  }
  InputBuffer = 0LL;
  *(_OWORD *)Source2 = 0LL;
  *(_OWORD *)Length = 0LL;
  if ( v46 )
  {
    v45 = 1;
  }
  GreDeviceIoControlImpl(
    *((PDEVICE_OBJECT *)Context + 17),
    0x23203Bu,
    0LL,
    0,
    &InputBuffer,
    0x30u,
    (unsigned int *)pcchLength,
    1u,
    1);
  v15 = LODWORD(Source2[1]);
  if ( !LODWORD(Source2[1]) || !Source2[0] )
  {
    LODWORD(InputBuffer) = v49;
    HIDWORD(InputBuffer) = v48;
    Source2[0] = *((void **)Context + 25);
    v16 = (_DEVICE_OBJECT *)*((_QWORD *)Context + 17);
    LODWORD(Source2[1]) = *((_DWORD *)Context + 64);
    Length[0] = *((_QWORD *)Context + 26);
    LODWORD(Length[1]) = *((_DWORD *)Context + 65);
    *(_QWORD *)((char *)&InputBuffer + 4) = (v46 != 0 ? 2 : 0) | (unsigned __int64)(v45 != 0);
    GreDeviceIoControlImpl(v16, 0x23203Fu, &InputBuffer, 0x30u, 0LL, 0, (unsigned int *)pcchLength, 1u, 1);
    goto LABEL_17;
  }
  if ( v49 != (_DWORD)InputBuffer
    || (v45 != 0) != (BYTE4(InputBuffer) & 1)
    || (v46 != 0 ? 2 : 0) != (BYTE4(InputBuffer) & 2)
    || v48 != HIDWORD(InputBuffer) )
  {
    v49 = InputBuffer;
    v45 = BYTE4(InputBuffer) & 1;
    v46 = (DWORD1(InputBuffer) >> 1) & 1;
    v48 = HIDWORD(InputBuffer);
  }
  v38 = (const void *)*((_QWORD *)Context + 25);
  if ( !v38 || LODWORD(Source2[1]) != *((_DWORD *)Context + 64) )
  {
    goto LABEL_80;
  }
  if ( RtlCompareMemory(v38, Source2[0], LODWORD(Source2[1])) != *((_DWORD *)Context + 64) )
  {
    v15 = LODWORD(Source2[1]);
LABEL_80:
    v39 = (char *)*((_QWORD *)Context + 25);
    if ( v39 )
    {
      GreDeleteFastMutex(v39);
      v15 = LODWORD(Source2[1]);
    }
    v40 = PALLOCNOZ((unsigned int)v15, 1936876615LL, v15);
    *((_QWORD *)Context + 25) = v40;
    if ( v40 )
    {
      memmove(v40, Source2[0], LODWORD(Source2[1]));
    }
    else
    {
      RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  v41 = (const void *)*((_QWORD *)Context + 26);
  if ( v41
    && Length[0]
    && (LODWORD(Length[1]) != *((_DWORD *)Context + 65)
     || RtlCompareMemory(v41, (const void *)Length[0], LODWORD(Length[1])) != *((_DWORD *)Context + 65)) )
  {
    GreDeleteFastMutex(*((char **)Context + 26));
    v43 = PALLOCNOZ(LODWORD(Length[1]), 1936876615LL, v42);
    *((_QWORD *)Context + 26) = v43;
    if ( v43 )
    {
      memmove(v43, (const void *)Length[0], LODWORD(Length[1]));
    }
    else
    {
      RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
LABEL_17:
  if ( RegistryValues < 0 )
  {
    goto LABEL_7;
  }
  if ( v49 )
  {
    *((_DWORD *)Context + 40) |= 2u;
  }
  if ( v45 )
  {
    *((_DWORD *)Context + 40) |= 8u;
  }
  if ( v46 )
  {
    *((_DWORD *)Context + 40) |= 0x48u;
  }
  if ( v48 )
  {
    *((_DWORD *)Context + 40) |= 0x200000u;
  }
  v17 = (const wchar_t *)*((_QWORD *)Context + 26);
  if ( v17 && !wcsicmp(v17, L"RDPUDD Chained DD") )
  {
    *((_DWORD *)Context + 40) |= 0x1000000u;
  }
}
