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
  SIZE_T v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  char *v14; // rcx
  char *v15; // rcx
  _WORD *v16; // rax
  __int64 v17; // r8
  _DEVICE_OBJECT *v18; // rcx
  const wchar_t *v19; // rcx
  char *v20; // rsi
  _DWORD *v21; // r14
  __int64 v22; // r15
  unsigned int v23; // ecx
  _WORD *v24; // r8
  unsigned int v25; // eax
  unsigned int v26; // r13d
  int v27; // eax
  __int64 v28; // r8
  _RTL_QUERY_REGISTRY_TABLE *v29; // r8
  __int64 v30; // r14
  WCHAR *v31; // rax
  WCHAR *v32; // r15
  const wchar_t *v33; // rsi
  unsigned int v34; // ecx
  __int64 v35; // r8
  unsigned int v36; // r14d
  PVOID v37; // rax
  PVOID v38; // r15
  const void *v39; // rcx
  char *v40; // rcx
  PVOID v41; // rax
  const void *v42; // rcx
  __int64 v43; // r8
  PVOID v44; // rax
  int v46; // [rsp+58h] [rbp-A8h] BYREF
  int v47; // [rsp+5Ch] [rbp-A4h] BYREF
  int v48; // [rsp+60h] [rbp-A0h] BYREF
  int v49; // [rsp+64h] [rbp-9Ch] BYREF
  int v50; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h]
  wchar_t v52; // [rsp+78h] [rbp-88h]
  ULONG ResultLength; // [rsp+7Ch] [rbp-84h] BYREF
  size_t pcchLength[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 InputBuffer; // [rsp+90h] [rbp-70h] BYREF
  void *Source2[2]; // [rsp+A0h] [rbp-60h]
  SIZE_T Length[2]; // [rsp+B0h] [rbp-50h]
  ULONG v58; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-38h]
  void *Src[2]; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_QUERY_REGISTRY_TABLE v61; // [rsp+E0h] [rbp-20h] BYREF
  int (*v62)(unsigned __int16 *, unsigned int, void *, unsigned int, void *, void *); // [rsp+118h] [rbp+18h] BYREF
  int v63; // [rsp+120h] [rbp+20h]
  const wchar_t *v64; // [rsp+128h] [rbp+28h]
  void **v65; // [rsp+130h] [rbp+30h]
  int v66; // [rsp+138h] [rbp+38h]
  __int64 v67; // [rsp+140h] [rbp+40h]
  int v68; // [rsp+148h] [rbp+48h]
  __int64 v69; // [rsp+150h] [rbp+50h]
  int v70; // [rsp+158h] [rbp+58h]
  __int64 v71; // [rsp+160h] [rbp+60h]
  __int128 v72; // [rsp+168h] [rbp+68h]
  __int128 v73; // [rsp+178h] [rbp+78h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+190h] [rbp+90h] BYREF
  __int64 v75; // [rsp+1C8h] [rbp+C8h]
  int v76; // [rsp+1D0h] [rbp+D0h]
  const wchar_t *v77; // [rsp+1D8h] [rbp+D8h]
  __int64 v78; // [rsp+1E0h] [rbp+E0h]
  int v79; // [rsp+1E8h] [rbp+E8h]
  __int64 v80; // [rsp+1F0h] [rbp+F0h]
  int v81; // [rsp+1F8h] [rbp+F8h]
  __int64 v82; // [rsp+200h] [rbp+100h] BYREF
  int v83; // [rsp+208h] [rbp+108h]
  const wchar_t *v84; // [rsp+210h] [rbp+110h]
  int *v85; // [rsp+218h] [rbp+118h]
  int v86; // [rsp+220h] [rbp+120h]
  int *v87; // [rsp+228h] [rbp+128h]
  int v88; // [rsp+230h] [rbp+130h]
  __int64 v89; // [rsp+238h] [rbp+138h]
  int v90; // [rsp+240h] [rbp+140h]
  const wchar_t *v91; // [rsp+248h] [rbp+148h]
  int *v92; // [rsp+250h] [rbp+150h]
  int v93; // [rsp+258h] [rbp+158h]
  int *v94; // [rsp+260h] [rbp+160h]
  int v95; // [rsp+268h] [rbp+168h]
  __int64 v96; // [rsp+270h] [rbp+170h]
  int v97; // [rsp+278h] [rbp+178h]
  const wchar_t *v98; // [rsp+280h] [rbp+180h]
  int *v99; // [rsp+288h] [rbp+188h]
  int v100; // [rsp+290h] [rbp+190h]
  int *v101; // [rsp+298h] [rbp+198h]
  int v102; // [rsp+2A0h] [rbp+1A0h]
  int (*v103)(unsigned __int16 *, unsigned int, void *, unsigned int, void *, void *); // [rsp+2A8h] [rbp+1A8h]
  int v104; // [rsp+2B0h] [rbp+1B0h]
  const wchar_t *v105; // [rsp+2B8h] [rbp+1B8h]
  __int64 v106; // [rsp+2C0h] [rbp+1C0h]
  int v107; // [rsp+2C8h] [rbp+1C8h]
  __int64 v108; // [rsp+2D0h] [rbp+1D0h]
  int v109; // [rsp+2D8h] [rbp+1D8h]
  int (*v110)(unsigned __int16 *, unsigned int, void *, unsigned int, void *, void *); // [rsp+2E0h] [rbp+1E0h]
  int v111; // [rsp+2E8h] [rbp+1E8h]
  const wchar_t *v112; // [rsp+2F0h] [rbp+1F0h]
  __int64 v113; // [rsp+2F8h] [rbp+1F8h]
  int v114; // [rsp+300h] [rbp+200h]
  __int64 v115; // [rsp+308h] [rbp+208h]
  int v116; // [rsp+310h] [rbp+210h]
  int (*v117)(unsigned __int16 *, unsigned int, void *, unsigned int, void *, void *); // [rsp+318h] [rbp+218h]
  int v118; // [rsp+320h] [rbp+220h]
  const wchar_t *v119; // [rsp+328h] [rbp+228h]
  __int64 v120; // [rsp+330h] [rbp+230h]
  int v121; // [rsp+338h] [rbp+238h]
  __int64 v122; // [rsp+340h] [rbp+240h]
  int v123; // [rsp+348h] [rbp+248h]
  __int64 v124; // [rsp+350h] [rbp+250h]
  int v125; // [rsp+358h] [rbp+258h]
  const wchar_t *v126; // [rsp+360h] [rbp+260h]
  int *v127; // [rsp+368h] [rbp+268h]
  int v128; // [rsp+370h] [rbp+270h]
  int *v129; // [rsp+378h] [rbp+278h]
  int v130; // [rsp+380h] [rbp+280h]
  __int64 v131; // [rsp+388h] [rbp+288h]
  int v132; // [rsp+390h] [rbp+290h]
  __int64 v133; // [rsp+398h] [rbp+298h]
  __int128 v134; // [rsp+3A0h] [rbp+2A0h]
  __int128 v135; // [rsp+3B0h] [rbp+2B0h]
  _RTL_QUERY_REGISTRY_TABLE v136; // [rsp+3C0h] [rbp+2C0h] BYREF
  int (*v137)(unsigned __int16 *, unsigned int, void *, unsigned int, void *, void *); // [rsp+3F8h] [rbp+2F8h]
  int v138; // [rsp+400h] [rbp+300h]
  const wchar_t *v139; // [rsp+408h] [rbp+308h]
  __int64 v140; // [rsp+410h] [rbp+310h]
  int v141; // [rsp+418h] [rbp+318h]
  __int64 v142; // [rsp+420h] [rbp+320h]
  int v143; // [rsp+428h] [rbp+328h]
  __int64 v144; // [rsp+430h] [rbp+330h]
  int v145; // [rsp+438h] [rbp+338h]
  const wchar_t *v146; // [rsp+440h] [rbp+340h]
  int *v147; // [rsp+448h] [rbp+348h]
  int v148; // [rsp+450h] [rbp+350h]
  int *v149; // [rsp+458h] [rbp+358h]
  int v150; // [rsp+460h] [rbp+360h]
  __int64 v151; // [rsp+468h] [rbp+368h]
  int v152; // [rsp+470h] [rbp+370h]
  const wchar_t *v153; // [rsp+478h] [rbp+378h]
  int *v154; // [rsp+480h] [rbp+380h]
  int v155; // [rsp+488h] [rbp+388h]
  int *v156; // [rsp+490h] [rbp+390h]
  int v157; // [rsp+498h] [rbp+398h]
  __int64 v158; // [rsp+4A0h] [rbp+3A0h]
  int v159; // [rsp+4A8h] [rbp+3A8h]
  const wchar_t *v160; // [rsp+4B0h] [rbp+3B0h]
  int *v161; // [rsp+4B8h] [rbp+3B8h]
  int v162; // [rsp+4C0h] [rbp+3C0h]
  int *v163; // [rsp+4C8h] [rbp+3C8h]
  int v164; // [rsp+4D0h] [rbp+3D0h]
  __int64 v165; // [rsp+4D8h] [rbp+3D8h]
  int v166; // [rsp+4E0h] [rbp+3E0h]
  __int64 v167; // [rsp+4E8h] [rbp+3E8h]
  __int128 v168; // [rsp+4F0h] [rbp+3F0h]
  __int128 v169; // [rsp+500h] [rbp+400h]

  v3 = 0;
  QueryTable.Name = L"DriverDesc";
  v4 = a3;
  v84 = L"MultiDisplayDriver";
  v5 = Path;
  v85 = &v50;
  KeyHandle = Path;
  v48 = 0;
  v50 = 0;
  v87 = &v48;
  v91 = L"MirrorDriver";
  RegistryValues = 0;
  v46 = 0;
  v92 = &v46;
  v8 = 0;
  v47 = 0;
  v94 = &v48;
  v98 = L"AccDriver";
  v99 = &v47;
  v101 = &v48;
  v105 = L"Device Description";
  v112 = L"HardwareInformation.AdapterString";
  v49 = 0;
  QueryTable.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)__EnumDisplayQueryRoutine;
  QueryTable.Flags = 16;
  QueryTable.EntryContext = 0LL;
  QueryTable.DefaultType = 0;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v75 = 0LL;
  v76 = 1;
  v77 = L"Settings";
  v78 = 0LL;
  v79 = 0;
  v80 = 0LL;
  v81 = 0;
  v82 = 0LL;
  v83 = 288;
  v86 = 67108868;
  v88 = 4;
  v89 = 0LL;
  v90 = 288;
  v93 = 67108868;
  v95 = 4;
  v96 = 0LL;
  v97 = 288;
  v100 = 67108868;
  v102 = 4;
  v103 = __EnumDisplayQueryRoutine;
  v104 = 16;
  v106 = 0LL;
  v107 = 0;
  v108 = 0LL;
  v109 = 0;
  v110 = __EnumDisplayQueryRoutine;
  v111 = 16;
  v113 = 0LL;
  v114 = 0;
  v115 = 0LL;
  v116 = 0;
  v117 = __EnumDisplayQueryRoutine;
  v118 = 16;
  v119 = L"HardwareInformation.ChipType";
  v9 = a3 == 0;
  v126 = L"TSCompatible";
  v127 = &v49;
  v128 = 67108868;
  p_QueryTable = (_RTL_QUERY_REGISTRY_TABLE *)&v82;
  v129 = &v48;
  v125 = 288;
  if ( !v9 )
  {
    p_QueryTable = &QueryTable;
  }
  v130 = 4;
  v120 = 0LL;
  v121 = 0;
  v122 = 0LL;
  v123 = 0;
  v124 = 0LL;
  v131 = 0LL;
  v132 = 0;
  v133 = 0LL;
  v134 = 0LL;
  v135 = 0LL;
  RtlQueryRegistryValues(0x40000000u, Path, p_QueryTable, Context, 0LL);
  if ( !v4 && !*((_DWORD *)Context + 65) )
  {
    ResultLength = 0;
    v20 = 0LL;
    RegistryValues = ZwQueryKey(v5, KeyNameInformation, 0LL, 0, &ResultLength);
    if ( RegistryValues == STATUS_BUFFER_TOO_SMALL )
    {
      v21 = PALLOCNOZ(ResultLength, 1936876615LL, v12);
      if ( v21 )
      {
        v58 = 0;
        RegistryValues = ZwQueryKey(KeyHandle, KeyNameInformation, v21, ResultLength, &v58);
        if ( RegistryValues >= 0 )
        {
          LODWORD(v22) = 0;
          v23 = 0;
          if ( *v21 >> 1 )
          {
            v24 = v21 + 1;
            do
            {
              v9 = *v24 == 92;
              v25 = v23;
              ++v24;
              if ( !v9 )
              {
                v25 = v22;
              }
              ++v23;
              v22 = v25;
            }
            while ( v23 < *v21 >> 1 );
            if ( v25 )
            {
              v26 = 2 * v25;
              LODWORD(pcchLength[0]) = *(_DWORD *)L"eo";
              v52 = aVideo[6];
              v59 = *(_QWORD *)L"\\Video";
              v20 = (char *)PALLOCNOZ(2 * v25 + 14, 1936876615LL, (__int64)v24);
              if ( v20 )
              {
                memmove(v20, v21 + 1, v26);
                v27 = pcchLength[0];
                v8 = 0;
                *(_QWORD *)&v20[2 * v22] = v59;
                *(_DWORD *)&v20[2 * v22 + 8] = v27;
                *(_WORD *)&v20[2 * v22 + 12] = v52;
              }
              else
              {
                RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
                v8 = 0;
              }
            }
          }
        }
        GreDeleteFastMutex((char *)v21);
      }
      else
      {
        RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
      }
      if ( v20 )
      {
        v61.Flags = 16;
        v61.EntryContext = 0LL;
        v61.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)__EnumDisplayQueryRoutine;
        v61.DefaultType = 0;
        v61.Name = L"DeviceDesc";
        v61.DefaultData = 0LL;
        v64 = L"Driver";
        v61.DefaultLength = 0;
        v65 = Src;
        *(_OWORD *)Src = 0LL;
        v62 = 0LL;
        v63 = 304;
        v66 = 16777217;
        v67 = 0LL;
        v68 = 0;
        v69 = 0LL;
        v70 = 0;
        v71 = 0LL;
        v72 = 0LL;
        v73 = 0LL;
        RegistryValues = RtlQueryRegistryValues(0, (PCWSTR)v20, &v61, Context, 0LL);
        if ( RegistryValues >= 0 )
        {
          v8 = 1;
          if ( LOWORD(Src[0]) )
          {
            v30 = (unsigned int)LOWORD(Src[0]) + 12;
            v59 = *(_QWORD *)L"Class\\";
            v31 = (WCHAR *)PALLOCNOZ((unsigned int)LOWORD(Src[0]) + 14, 1936876615LL, v28);
            v32 = v31;
            if ( v31 )
            {
              *(_QWORD *)v31 = v59;
              *((_DWORD *)v31 + 2) = *(_DWORD *)L"s\\";
              memmove(v31 + 6, Src[1], LOWORD(Src[0]));
              v3 = 0;
              v136.Flags = 1;
              v136.QueryRoutine = 0LL;
              *(WCHAR *)((char *)v32 + v30) = 0;
              v148 = 67108868;
              v145 = 288;
              v150 = 4;
              v136.Name = L"Settings";
              v152 = 288;
              v137 = __DisplayDriverQueryRoutine;
              v139 = L"InstalledDisplayDrivers";
              v146 = L"MirrorDriver";
              v147 = &v46;
              v149 = &v48;
              v153 = L"AccDriver";
              v154 = &v47;
              v156 = &v48;
              v160 = L"TSCompatible";
              v161 = &v49;
              v155 = 67108868;
              v157 = 4;
              v159 = 288;
              v162 = 67108868;
              v164 = 4;
              v163 = &v48;
              v136.EntryContext = 0LL;
              v136.DefaultType = 0;
              v136.DefaultData = 0LL;
              v136.DefaultLength = 0;
              v138 = 16;
              v140 = 0LL;
              v141 = 0;
              v142 = 0LL;
              v143 = 0;
              v144 = 0LL;
              v151 = 0LL;
              v158 = 0LL;
              v165 = 0LL;
              v166 = 0;
              v167 = 0LL;
              v168 = 0LL;
              v169 = 0LL;
              RtlQueryRegistryValues(2u, v32, &v136, Context, 0LL);
              GreDeleteFastMutex((char *)v32);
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
        GreDeleteFastMutex(v20);
        if ( v8 )
        {
          v33 = (const wchar_t *)*((_QWORD *)Context + 26);
          if ( v33 )
          {
            if ( *((_DWORD *)Context + 65) )
            {
              pcchLength[0] = 0LL;
              RegistryValues = RtlStringLengthWorkerW(v33, v11, pcchLength);
              if ( RegistryValues >= 0 )
              {
                v34 = 0;
                v35 = (unsigned __int16)(2 * LOWORD(pcchLength[0]));
                while ( v34 < ((unsigned __int16)(2 * LOWORD(pcchLength[0])) >> 1) - 1 )
                {
                  if ( v33[v34] == 59 )
                  {
                    v3 = v34 + 1;
                    break;
                  }
                  ++v34;
                }
                v36 = v35 + 2 * (1 - v3);
                v37 = PALLOCNOZ(v36, 1936876615LL, v35);
                v38 = v37;
                if ( v37 )
                {
                  memmove(v37, &v33[v3], v36);
                  GreDeleteFastMutex(*((char **)Context + 26));
                  *((_QWORD *)Context + 26) = v38;
                  *((_DWORD *)Context + 65) = v36;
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
    v16 = PALLOCNOZ(0xAuLL, 1936876615LL, v12);
    *((_QWORD *)Context + 25) = v16;
    if ( !v16 )
    {
LABEL_7:
      DrvLogDisplayDriverEvent(1LL, v11, v12, v13);
      v14 = (char *)*((_QWORD *)Context + 25);
      if ( v14 )
      {
        GreDeleteFastMutex(v14);
        *((_QWORD *)Context + 25) = 0LL;
      }
      v15 = (char *)*((_QWORD *)Context + 26);
      if ( v15 )
      {
        GreDeleteFastMutex(v15);
        *((_QWORD *)Context + 26) = 0LL;
      }
      return;
    }
    *(_QWORD *)v16 = *(_QWORD *)L"cdd";
    v16[4] = 0;
    *((_DWORD *)Context + 64) = 10;
    RegistryValues = 0;
  }
  else
  {
    if ( !v47 && !v46 )
    {
      v29 = (_RTL_QUERY_REGISTRY_TABLE *)&v62;
      v64 = L"InstalledDisplayDrivers";
      v62 = __DisplayDriverQueryRoutine;
      v61.QueryRoutine = 0LL;
      if ( v4 )
      {
        v29 = &v61;
      }
      v61.Flags = 1;
      v61.Name = L"Settings";
      v61.EntryContext = 0LL;
      v61.DefaultType = 0;
      v61.DefaultData = 0LL;
      v61.DefaultLength = 0;
      v63 = 16;
      v65 = 0LL;
      v66 = 0;
      v67 = 0LL;
      v68 = 0;
      v69 = 0LL;
      v70 = 0;
      v71 = 0LL;
      v72 = 0LL;
      v73 = 0LL;
      RegistryValues = RtlQueryRegistryValues(0x40000000u, v5, v29, Context, 0LL);
    }
    if ( RegistryValues < 0 )
    {
      goto LABEL_7;
    }
  }
  InputBuffer = 0LL;
  *(_OWORD *)Source2 = 0LL;
  *(_OWORD *)Length = 0LL;
  if ( v47 )
  {
    v46 = 1;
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
  v17 = LODWORD(Source2[1]);
  if ( !LODWORD(Source2[1]) || !Source2[0] )
  {
    LODWORD(InputBuffer) = v50;
    HIDWORD(InputBuffer) = v49;
    Source2[0] = *((void **)Context + 25);
    v18 = (_DEVICE_OBJECT *)*((_QWORD *)Context + 17);
    LODWORD(Source2[1]) = *((_DWORD *)Context + 64);
    Length[0] = *((_QWORD *)Context + 26);
    LODWORD(Length[1]) = *((_DWORD *)Context + 65);
    *(_QWORD *)((char *)&InputBuffer + 4) = (v47 != 0 ? 2 : 0) | (unsigned __int64)(v46 != 0);
    GreDeviceIoControlImpl(v18, 0x23203Fu, &InputBuffer, 0x30u, 0LL, 0, (unsigned int *)pcchLength, 1u, 1);
    goto LABEL_17;
  }
  if ( v50 != (_DWORD)InputBuffer
    || (v46 != 0) != (BYTE4(InputBuffer) & 1)
    || (v47 != 0 ? 2 : 0) != (BYTE4(InputBuffer) & 2)
    || v49 != HIDWORD(InputBuffer) )
  {
    v50 = InputBuffer;
    v46 = BYTE4(InputBuffer) & 1;
    v47 = (DWORD1(InputBuffer) >> 1) & 1;
    v49 = HIDWORD(InputBuffer);
  }
  v39 = (const void *)*((_QWORD *)Context + 25);
  if ( !v39 || LODWORD(Source2[1]) != *((_DWORD *)Context + 64) )
  {
    goto LABEL_80;
  }
  if ( RtlCompareMemory(v39, Source2[0], LODWORD(Source2[1])) != *((_DWORD *)Context + 64) )
  {
    v17 = LODWORD(Source2[1]);
LABEL_80:
    v40 = (char *)*((_QWORD *)Context + 25);
    if ( v40 )
    {
      GreDeleteFastMutex(v40);
      v17 = LODWORD(Source2[1]);
    }
    v41 = PALLOCNOZ((unsigned int)v17, 1936876615LL, v17);
    *((_QWORD *)Context + 25) = v41;
    if ( v41 )
    {
      memmove(v41, Source2[0], LODWORD(Source2[1]));
    }
    else
    {
      RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  v42 = (const void *)*((_QWORD *)Context + 26);
  if ( v42 )
  {
    v11 = Length[0];
    if ( Length[0] )
    {
      if ( LODWORD(Length[1]) != *((_DWORD *)Context + 65)
        || RtlCompareMemory(v42, (const void *)Length[0], LODWORD(Length[1])) != *((_DWORD *)Context + 65) )
      {
        GreDeleteFastMutex(*((char **)Context + 26));
        v44 = PALLOCNOZ(LODWORD(Length[1]), 1936876615LL, v43);
        *((_QWORD *)Context + 26) = v44;
        if ( v44 )
        {
          memmove(v44, (const void *)Length[0], LODWORD(Length[1]));
        }
        else
        {
          RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
        }
      }
    }
  }
LABEL_17:
  if ( RegistryValues < 0 )
  {
    goto LABEL_7;
  }
  if ( v50 )
  {
    *((_DWORD *)Context + 40) |= 2u;
  }
  if ( v46 )
  {
    *((_DWORD *)Context + 40) |= 8u;
  }
  if ( v47 )
  {
    *((_DWORD *)Context + 40) |= 0x48u;
  }
  if ( v49 )
  {
    *((_DWORD *)Context + 40) |= 0x200000u;
  }
  v19 = (const wchar_t *)*((_QWORD *)Context + 26);
  if ( v19 && !wcsicmp(v19, L"RDPUDD Chained DD") )
  {
    *((_DWORD *)Context + 40) |= 0x1000000u;
  }
}
