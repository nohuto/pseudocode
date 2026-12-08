/*
 * XREFs of PiDevCfgConfigureDevice
 * Callers:
 *     PiDevCfgProcessDevice
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteDeviceRegKey
 *     _PnpCtxRegDeleteTree
 *     _PnpGetObjectProperty
 *     _PnpOpenObjectRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_KernelPnP_RollbackDriverFormat__private_IsEnabledDeviceUsageNoInline
 *     IopOpenRegistryKeyEx
 *     memset_0
 *     PiDevCfgAppendMultiSz
 *     PiDevCfgBuildDriverNodeStrongName
 *     PiDevCfgBuildIndirectString
 *     PiDevCfgBuildRollbackDriverPackageIds
 *     PiDevCfgConfigureDeviceDriver
 *     PiDevCfgConfigureDeviceKeys
 *     PiDevCfgConfigureDeviceLocation
 *     PiDevCfgEnforceDevicePolicy
 *     PiDevCfgGetDeviceClassConfigFlags
 *     PiDevCfgGetDeviceClassDriverConfigurable
 *     PiDevCfgMakeServiceBootStart
 *     PiDevCfgMigrateDevice
 *     PiDevCfgQueryDriverConfiguration
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDevCfgSetObjectProperty
 *     PiDevCfgVerifyDeviceAllowed
 *     PipHardwareConfigActivateService
 *     PipIsDevNodeDNStarted
 *     PnpDeleteDeviceInterfaces
 *     PnpDuplicateUnicodeString
 *     PnpIsNullGuid
 *     RtlCompareUnicodeStrings
 *     RtlEqualUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlpQueryRegistryValues
 *     RtlUnicodeStringPrintf
 *     ZwClose
 */

__int64 __fastcall PiDevCfgConfigureDevice(__int64 a1, __int64 a2, __int64 a3, int *a4, _DWORD *a5)
{
  const wchar_t *v7; // r12
  int v8; // r13d
  char *v9; // r15
  __int64 v10; // r14
  int DriverConfiguration; // ebx
  int v12; // ecx
  __int64 v13; // r12
  int v14; // eax
  const WCHAR *v15; // rdx
  wchar_t *v16; // rcx
  unsigned __int16 *v17; // rbx
  _BYTE *v18; // rax
  unsigned int v19; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int16 *v21; // rdx
  unsigned __int16 *v22; // rdx
  __int64 v23; // rcx
  unsigned __int16 *v24; // rdx
  __int64 v25; // rcx
  char v26; // al
  NTSTATUS v27; // eax
  __int64 v28; // rbx
  char v29; // al
  __int64 v30; // r9
  unsigned __int16 *v31; // r8
  _QWORD *v32; // r8
  int v33; // eax
  unsigned __int16 *v34; // rdx
  __int64 v35; // rcx
  const wchar_t *v36; // rcx
  int *v37; // r12
  __int64 i; // r12
  int *v39; // r13
  _DWORD *v40; // r12
  __int64 v41; // r10
  char v42; // r9
  __int128 v43; // xmm0
  unsigned __int16 *v44; // r8
  const wchar_t *v45; // rcx
  __int16 v46; // r12
  unsigned __int16 *v47; // r8
  unsigned __int16 *v48; // r8
  const WCHAR *v49; // rdi
  __int64 v50; // rax
  const WCHAR *v51; // rdi
  __int64 v52; // rax
  ULONG CaseInSensitive; // [rsp+20h] [rbp-E0h]
  BOOLEAN CaseInSensitivea[8]; // [rsp+20h] [rbp-E0h]
  int v56; // [rsp+28h] [rbp-D8h]
  int v57; // [rsp+28h] [rbp-D8h]
  int v58; // [rsp+28h] [rbp-D8h]
  int v59; // [rsp+28h] [rbp-D8h]
  int v60; // [rsp+28h] [rbp-D8h]
  int v61; // [rsp+28h] [rbp-D8h]
  int v62; // [rsp+28h] [rbp-D8h]
  int v63; // [rsp+28h] [rbp-D8h]
  int v64; // [rsp+28h] [rbp-D8h]
  int v65; // [rsp+28h] [rbp-D8h]
  int v66; // [rsp+28h] [rbp-D8h]
  int v67; // [rsp+28h] [rbp-D8h]
  int v68; // [rsp+28h] [rbp-D8h]
  char v69; // [rsp+60h] [rbp-A0h] BYREF
  char v70; // [rsp+61h] [rbp-9Fh] BYREF
  char v71; // [rsp+62h] [rbp-9Eh]
  int v72; // [rsp+64h] [rbp-9Ch] BYREF
  char v73; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v74[11]; // [rsp+69h] [rbp-97h] BYREF
  int v75; // [rsp+74h] [rbp-8Ch] BYREF
  int v76; // [rsp+78h] [rbp-88h]
  int v77; // [rsp+7Ch] [rbp-84h]
  int v78[2]; // [rsp+80h] [rbp-80h]
  PCWSTR Buffer; // [rsp+88h] [rbp-78h]
  HANDLE Handle; // [rsp+90h] [rbp-70h] BYREF
  PCWSTR SourceString; // [rsp+98h] [rbp-68h]
  PCWCH String2[2]; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING v84; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING v85; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING v86; // [rsp+E0h] [rbp-20h] BYREF
  UNICODE_STRING v87; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v88; // [rsp+100h] [rbp+0h]
  int v89; // [rsp+104h] [rbp+4h] BYREF
  int v90; // [rsp+108h] [rbp+8h] BYREF
  int v91; // [rsp+10Ch] [rbp+Ch] BYREF
  int v92; // [rsp+110h] [rbp+10h] BYREF
  int *v93; // [rsp+118h] [rbp+18h]
  int v94[2]; // [rsp+120h] [rbp+20h]
  _DWORD *v95; // [rsp+128h] [rbp+28h]
  UNICODE_STRING v96; // [rsp+130h] [rbp+30h] BYREF
  UNICODE_STRING v97; // [rsp+140h] [rbp+40h] BYREF
  HANDLE v98; // [rsp+150h] [rbp+50h] BYREF
  PVOID P; // [rsp+158h] [rbp+58h] BYREF
  UNICODE_STRING DestinationString; // [rsp+160h] [rbp+60h] BYREF
  UNICODE_STRING v101; // [rsp+170h] [rbp+70h] BYREF
  UNICODE_STRING v102; // [rsp+180h] [rbp+80h] BYREF
  UNICODE_STRING v103; // [rsp+190h] [rbp+90h] BYREF
  UNICODE_STRING v104; // [rsp+1A0h] [rbp+A0h] BYREF
  UNICODE_STRING String1; // [rsp+1B0h] [rbp+B0h] BYREF
  UNICODE_STRING v106; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v107; // [rsp+1D0h] [rbp+D0h] BYREF
  UNICODE_STRING v108; // [rsp+1D8h] [rbp+D8h] BYREF
  UNICODE_STRING v109; // [rsp+1E8h] [rbp+E8h] BYREF
  UNICODE_STRING v110; // [rsp+1F8h] [rbp+F8h] BYREF
  UNICODE_STRING v111; // [rsp+208h] [rbp+108h] BYREF
  UNICODE_STRING v112; // [rsp+218h] [rbp+118h] BYREF
  UNICODE_STRING v113; // [rsp+228h] [rbp+128h] BYREF
  __int128 Source2; // [rsp+238h] [rbp+138h] BYREF
  const DEVPROPKEY *v115; // [rsp+250h] [rbp+150h] BYREF
  int v116; // [rsp+258h] [rbp+158h]
  char *p_Source2; // [rsp+260h] [rbp+160h]
  int v118; // [rsp+268h] [rbp+168h]
  int v119; // [rsp+26Ch] [rbp+16Ch]
  int v120; // [rsp+270h] [rbp+170h]
  __int64 *v121; // [rsp+278h] [rbp+178h]
  int v122; // [rsp+280h] [rbp+180h]
  char *v123; // [rsp+288h] [rbp+188h]
  int v124; // [rsp+290h] [rbp+190h]
  int v125; // [rsp+298h] [rbp+198h]
  const DEVPROPKEY *v126; // [rsp+2A0h] [rbp+1A0h]
  int v127; // [rsp+2A8h] [rbp+1A8h]
  UNICODE_STRING *p_DestinationString; // [rsp+2B0h] [rbp+1B0h]
  int v129; // [rsp+2BCh] [rbp+1BCh]
  int v130; // [rsp+2C0h] [rbp+1C0h]
  const DEVPROPKEY *v131; // [rsp+2C8h] [rbp+1C8h]
  int v132; // [rsp+2D0h] [rbp+1D0h]
  PVOID *p_P; // [rsp+2D8h] [rbp+1D8h]
  int v134; // [rsp+2E0h] [rbp+1E0h]
  int v135; // [rsp+2E4h] [rbp+1E4h]
  int v136; // [rsp+2E8h] [rbp+1E8h]
  const DEVPROPKEY *v137; // [rsp+2F0h] [rbp+1F0h]
  int v138; // [rsp+2F8h] [rbp+1F8h]
  UNICODE_STRING *v139; // [rsp+300h] [rbp+200h]
  int v140; // [rsp+30Ch] [rbp+20Ch]
  int v141; // [rsp+310h] [rbp+210h]
  __int64 *v142; // [rsp+318h] [rbp+218h]
  int v143; // [rsp+320h] [rbp+220h]
  UNICODE_STRING *v144; // [rsp+328h] [rbp+228h]
  int v145; // [rsp+334h] [rbp+234h]
  int v146; // [rsp+338h] [rbp+238h]
  __int64 *v147; // [rsp+340h] [rbp+240h]
  int v148; // [rsp+348h] [rbp+248h]
  __int64 v149; // [rsp+350h] [rbp+250h]
  int v150; // [rsp+358h] [rbp+258h]
  int v151; // [rsp+360h] [rbp+260h]
  int v152[4]; // [rsp+370h] [rbp+270h] BYREF
  const wchar_t *v153; // [rsp+380h] [rbp+280h]
  UNICODE_STRING *p_UnicodeString; // [rsp+388h] [rbp+288h]
  int v155; // [rsp+390h] [rbp+290h]
  int v156; // [rsp+3B0h] [rbp+2B0h]
  const wchar_t *v157; // [rsp+3B8h] [rbp+2B8h]
  UNICODE_STRING *v158; // [rsp+3C0h] [rbp+2C0h]
  int v159; // [rsp+3C8h] [rbp+2C8h]

  *(_QWORD *)v78 = a1;
  *a4 = 1024;
  v93 = a4;
  v72 = 1024;
  v95 = a5;
  Handle = 0LL;
  v98 = 0LL;
  v7 = 0LL;
  *a5 = 0;
  v8 = 1024;
  *(_OWORD *)String2 = 0LL;
  *(_DWORD *)(&v112.MaximumLength + 1) = 0;
  *(_QWORD *)&v97.Length = 0LL;
  v97.Buffer = 0LL;
  *(_QWORD *)&v85.Length = 0LL;
  SourceString = 0LL;
  v85.Buffer = 0LL;
  *(_QWORD *)&v87.Length = 0LL;
  Buffer = 0LL;
  v87.Buffer = 0LL;
  *(_QWORD *)&v101.Length = 0LL;
  v101.Buffer = 0LL;
  *(_QWORD *)&v102.Length = 0LL;
  v102.Buffer = 0LL;
  *(_QWORD *)&v103.Length = 0LL;
  v103.Buffer = 0LL;
  *(_QWORD *)&v108.Length = 0LL;
  v108.Buffer = 0LL;
  *(_QWORD *)&v109.Length = 0LL;
  v109.Buffer = 0LL;
  *(_QWORD *)&v104.Length = 0LL;
  v104.Buffer = 0LL;
  v76 = 0;
  v77 = 0;
  *(_DWORD *)&v74[7] = 0;
  v91 = 0;
  v92 = 0;
  *(_QWORD *)v94 = 0LL;
  Source2 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&v86.Length = 0LL;
  v86.Buffer = 0LL;
  *(_QWORD *)&v96.Length = 0LL;
  v96.Buffer = 0LL;
  *(_QWORD *)&v113.Length = 0LL;
  v113.Buffer = 0LL;
  *(_QWORD *)&String1.Length = 0LL;
  String1.Buffer = 0LL;
  v70 = 0;
  v74[0] = 0;
  v69 = 0;
  v73 = 0;
  P = 0LL;
  v88 = 0;
  v75 = 0;
  v71 = 0;
  *(_QWORD *)&v84.Length = 0LL;
  v84.Buffer = 0LL;
  *(_QWORD *)&v106.Length = 0LL;
  v106.Buffer = 0LL;
  *(_QWORD *)&v110.Length = 0LL;
  v110.Buffer = 0LL;
  *(_QWORD *)&v111.Length = 0LL;
  v111.Buffer = 0LL;
  v107 = 0LL;
  v74[1] = 0;
  v74[2] = 0;
  v74[3] = 0;
  v89 = 0;
  v90 = 0;
  v9 = *(char **)(a2 + 16);
  v10 = a1 + 40;
  *(_DWORD *)&v112.Length = 68157440;
  v112.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x410uLL, 'cdpP');
  if ( !v112.Buffer )
  {
    goto LABEL_2;
  }
  if ( a3 )
  {
    DriverConfiguration = PiDevCfgQueryDriverConfiguration(a3);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
    *(_QWORD *)v94 = *(_QWORD *)(a3 + 264);
    if ( !*(_QWORD *)(a3 + 296) || PnpDuplicateUnicodeString(&v97, (UNICODE_STRING *)(a3 + 288)) )
    {
      if ( *(_QWORD *)(a3 + 312) )
      {
        if ( !PnpDuplicateUnicodeString(&v85, (UNICODE_STRING *)(a3 + 304)) )
        {
          goto LABEL_2;
        }
        SourceString = v85.Buffer;
      }
      if ( !*(_QWORD *)(a3 + 328) )
      {
        goto LABEL_13;
      }
      if ( PnpDuplicateUnicodeString(&v87, (UNICODE_STRING *)(a3 + 320)) )
      {
        Buffer = v87.Buffer;
LABEL_13:
        if ( *(_QWORD *)(a3 + 344) && !PnpDuplicateUnicodeString(&v101, (UNICODE_STRING *)(a3 + 336))
          || *(_QWORD *)(a3 + 360) && !PnpDuplicateUnicodeString(&v102, (UNICODE_STRING *)(a3 + 352))
          || *(_QWORD *)(a3 + 376) && !PnpDuplicateUnicodeString(&v103, (UNICODE_STRING *)(a3 + 368))
          || *(_QWORD *)(a3 + 408) && !PnpDuplicateUnicodeString(&v104, (UNICODE_STRING *)(a3 + 400)) )
        {
          goto LABEL_2;
        }
        v8 = *(_DWORD *)(a3 + 416);
        v12 = *(_DWORD *)(a3 + 184);
        v76 = *(_DWORD *)(a3 + 420);
        v13 = *(_QWORD *)(a3 + 208);
        v72 = v8;
        v77 = v12;
        if ( v13 == a3 + 208 )
        {
          v7 = SourceString;
        }
        else
        {
          do
          {
            v14 = PiDevCfgQueryDriverConfiguration(v13);
            DriverConfiguration = v14;
            if ( v14 >= 0 )
            {
              if ( *(_QWORD *)(v13 + 296) )
              {
                *(_DWORD *)(v13 + 184) &= ~1u;
              }
              else
              {
                if ( *(_QWORD *)(v13 + 312) )
                {
                  DriverConfiguration = PiDevCfgAppendMultiSz(&v85, 0LL, (const void **)(v13 + 304), 0);
                  if ( DriverConfiguration < 0 )
                  {
                    goto LABEL_382;
                  }
                }
                if ( *(_QWORD *)(v13 + 328) )
                {
                  DriverConfiguration = PiDevCfgAppendMultiSz(&v87, 0LL, (const void **)(v13 + 320), 0);
                  if ( DriverConfiguration < 0 )
                  {
                    goto LABEL_382;
                  }
                }
                if ( *(_QWORD *)(v13 + 344) )
                {
                  DriverConfiguration = PiDevCfgAppendMultiSz(&v101, 0LL, (const void **)(v13 + 336), 0);
                  if ( DriverConfiguration < 0 )
                  {
                    goto LABEL_382;
                  }
                }
                if ( *(_QWORD *)(v13 + 360) )
                {
                  DriverConfiguration = PiDevCfgAppendMultiSz(&v102, 0LL, (const void **)(v13 + 352), 0);
                  if ( DriverConfiguration < 0 )
                  {
                    goto LABEL_382;
                  }
                }
                if ( *(_QWORD *)(v13 + 376) )
                {
                  DriverConfiguration = PiDevCfgAppendMultiSz(&v103, 0LL, (const void **)(v13 + 368), 0);
                  if ( DriverConfiguration < 0 )
                  {
                    goto LABEL_382;
                  }
                }
                v8 |= *(_DWORD *)(v13 + 416);
                v76 |= *(_DWORD *)(v13 + 420);
                v77 |= *(_DWORD *)(v13 + 184);
                v72 = v8;
                DriverConfiguration = PiDevCfgAppendMultiSz(&v108, (const void **)(v13 + 40), 0LL, 0);
                if ( DriverConfiguration < 0 )
                {
                  goto LABEL_382;
                }
                DriverConfiguration = PiDevCfgAppendMultiSz(&v109, (const void **)(v13 + 424), 0LL, 0);
                if ( DriverConfiguration < 0 )
                {
                  goto LABEL_382;
                }
                if ( *(_QWORD *)(v13 + 408) )
                {
                  DriverConfiguration = PiDevCfgAppendMultiSz(&v104, (const void **)(v13 + 400), 0LL, 0);
                  if ( DriverConfiguration < 0 )
                  {
                    goto LABEL_382;
                  }
                }
              }
            }
            else
            {
              if ( v14 != -1073740653 || !PnpBootMode || (PiDevCfgFlags & 2) == 0 )
              {
                goto LABEL_382;
              }
              v8 |= 0x400u;
              DriverConfiguration = 0;
              v72 = v8;
            }
            v13 = *(_QWORD *)v13;
          }
          while ( v13 != a3 + 208 );
          LOBYTE(v12) = v77;
          if ( DriverConfiguration < 0 )
          {
            goto LABEL_382;
          }
          v7 = v85.Buffer;
          SourceString = v85.Buffer;
          Buffer = v87.Buffer;
        }
        if ( (PiDevCfgFlags & 2) != 0 )
        {
          if ( (v8 & 0x400) != 0
            && (*(_DWORD *)(a3 + 440) & 2) == 0
            && (PiDevCfgOptions & 1) == 0
            && !InitIsWinPEMode
            && !PnpBootMode )
          {
            goto LABEL_53;
          }
          if ( (v12 & 0x40) != 0 )
          {
            if ( !PnpBootMode )
            {
              goto LABEL_53;
            }
            v8 |= 0x400u;
            v72 = v8;
          }
        }
        memset_0(v152, 0, 0xA8uLL);
        v152[2] = 288;
        v155 = 0x1000000;
        v153 = L"Description";
        v159 = 0x1000000;
        v15 = *(const WCHAR **)(a3 + 24);
        p_UnicodeString = &UnicodeString;
        v157 = L"Manufacturer";
        v156 = 288;
        v158 = &v86;
        DriverConfiguration = RtlpQueryRegistryValues(-1073741824, v15, (__int64)v152, 0LL, CaseInSensitive, 1);
        if ( DriverConfiguration < 0 )
        {
          goto LABEL_382;
        }
        v16 = v86.Buffer;
        if ( !UnicodeString.Buffer
          && !v86.Buffer
          && *(_QWORD *)(a3 + 168)
          && (PiDevCfgFlags & 2) != 0
          && !InitIsWinPEMode )
        {
          if ( !PnpBootMode )
          {
            goto LABEL_53;
          }
          v8 |= 0x400u;
          v72 = v8;
        }
        if ( !UnicodeString.Length && UnicodeString.Buffer )
        {
          RtlFreeAnsiString(&UnicodeString);
          v16 = v86.Buffer;
        }
        if ( !v86.Length && v16 )
        {
          RtlFreeAnsiString(&v86);
        }
        v17 = *(unsigned __int16 **)v94;
        if ( *(_QWORD *)v94
          && (int)PnpOpenObjectRegKey(
                    *(_QWORD **)&PiPnpRtlCtx,
                    *(unsigned __int16 **)v94,
                    2,
                    131097,
                    0,
                    (__int64)&Handle) >= 0 )
        {
          memset_0(&v115, 0, 0x118uLL);
          v115 = (const DEVPROPKEY *)&DEVPKEY_DeviceClass_Configurable;
          v116 = 17;
          p_Source2 = &v70;
          v122 = 17;
          v121 = DEVPKEY_DeviceClass_PolicyExempt;
          v123 = &v69;
          v118 = 1;
          v126 = &DEVPKEY_DeviceClass_DefaultService;
          p_DestinationString = &DestinationString;
          v131 = (const DEVPROPKEY *)DEVPKEY_DeviceClass_CompatibleFeatureScores;
          p_P = &P;
          v124 = 1;
          v127 = 18;
          v129 = 6;
          v132 = 4099;
          v135 = 2;
          DriverConfiguration = PiDevCfgQueryObjectProperties(2LL, v17, 2u, (char *)Handle, (__int64)&v115, 4u);
          if ( DriverConfiguration < 0 )
          {
            goto LABEL_382;
          }
          if ( v120 < 0 )
          {
            v70 = 0;
          }
          if ( v125 < 0 )
          {
            v69 = 0;
          }
          if ( v130 < 0 )
          {
            RtlInitUnicodeString(&DestinationString, 0LL);
          }
          if ( v136 >= 0 )
          {
            v88 = v134;
          }
          else
          {
            P = 0LL;
          }
          if ( v70 )
          {
LABEL_92:
            v18 = P;
            if ( P )
            {
              v19 = 0;
              if ( !v88 )
              {
                goto LABEL_97;
              }
              do
              {
                if ( *v18 == *(_BYTE *)(a3 + 110) )
                {
                  break;
                }
                ++v19;
                ++v18;
              }
              while ( v19 < v88 );
              if ( v19 >= v88 )
              {
LABEL_97:
                DriverConfiguration = -1073740764;
                goto LABEL_382;
              }
            }
            goto LABEL_98;
          }
          if ( (int)PiDevCfgGetDeviceClassDriverConfigurable(
                      *(unsigned __int16 **)v94,
                      (char *)Handle,
                      *(unsigned __int16 **)(v10 + 8),
                      v9,
                      *(wchar_t **)(a3 + 64),
                      *(char **)(a3 + 16),
                      v74) >= 0
            && v74[0] )
          {
            v70 = -1;
          }
        }
        if ( v70 || (PiDevCfgOptions & 1) != 0 || (PiDevCfgFlags & 2) == 0 )
        {
          goto LABEL_92;
        }
        if ( PnpBootMode )
        {
          v8 |= 0x400u;
          v72 = v8;
          goto LABEL_92;
        }
LABEL_53:
        DriverConfiguration = -1073740651;
        goto LABEL_382;
      }
    }
LABEL_2:
    DriverConfiguration = -1073741670;
    goto LABEL_382;
  }
LABEL_98:
  IsEnabledDeviceUsageNoInline = Feature_KernelPnP_RollbackDriverFormat__private_IsEnabledDeviceUsageNoInline();
  if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    if ( IsEnabledDeviceUsageNoInline )
    {
      memset_0(&v115, 0, 0x118uLL);
      v116 = 13;
      v118 = 16;
      v115 = &DEVPKEY_Device_ClassGuid;
      p_Source2 = (char *)&Source2;
      v121 = DEVPKEY_Device_InstallFlags;
      v127 = 18;
      v132 = 16;
      v123 = (char *)&v75;
      v138 = 18;
      v126 = (const DEVPROPKEY *)DEVPKEY_Device_DriverNodeStrongName;
      v122 = 7;
      p_DestinationString = &v84;
      v129 = 6;
      v131 = &DEVPKEY_Device_InstallDate;
      p_P = (PVOID *)&v107;
      v137 = &DEVPKEY_Device_DriverInfPath;
      v139 = &v110;
      v142 = DEVPKEY_Device_DriverExtendedInfs;
      v144 = &v111;
      v147 = DEVPKEY_Device_RollbackDriverPackageIds;
      v140 = 6;
      v145 = 6;
      v21 = *(unsigned __int16 **)(v10 + 8);
      v124 = 4;
      v134 = 8;
      v143 = 8210;
      v148 = 8210;
      v149 = 0LL;
      v150 = 0;
      DriverConfiguration = PiDevCfgQueryObjectProperties(8210LL, v21, 1u, v9, (__int64)&v115, 7u);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_382;
      }
      if ( v120 >= 0 )
      {
        v71 = 1;
      }
      else
      {
        Source2 = 0LL;
      }
      if ( v125 < 0 )
      {
        v75 = 0;
      }
      if ( v130 < 0 )
      {
        RtlInitUnicodeString(&v84, 0LL);
      }
      if ( v136 < 0 )
      {
        v107 = 0LL;
      }
      if ( v141 < 0 )
      {
        RtlInitUnicodeString(&v110, 0LL);
      }
      if ( v146 < 0 )
      {
        RtlInitUnicodeString(&v111, 0LL);
      }
      if ( v151 == -1073741789 )
      {
        v74[1] = 1;
      }
    }
    else
    {
      memset_0(&v115, 0, 0x118uLL);
      v22 = *(unsigned __int16 **)(v10 + 8);
      v115 = &DEVPKEY_Device_ClassGuid;
      p_Source2 = (char *)&Source2;
      v116 = 13;
      v121 = DEVPKEY_Device_InstallFlags;
      v123 = (char *)&v75;
      v126 = (const DEVPROPKEY *)DEVPKEY_Device_DriverNodeStrongName;
      p_DestinationString = &v84;
      v118 = 16;
      v122 = 7;
      v124 = 4;
      v127 = 18;
      v129 = 6;
      DriverConfiguration = PiDevCfgQueryObjectProperties(v23, v22, 1u, v9, (__int64)&v115, 3u);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_382;
      }
      if ( v120 >= 0 )
      {
        v71 = 1;
      }
      else
      {
        Source2 = 0LL;
      }
      if ( v125 < 0 )
      {
        v75 = 0;
      }
      if ( v130 < 0 )
      {
        RtlInitUnicodeString(&v84, 0LL);
      }
    }
  }
  if ( !v69 )
  {
    if ( (v75 & 4) == 0 )
    {
      goto LABEL_135;
    }
    if ( !a3 )
    {
      goto LABEL_133;
    }
    memset_0(&v115, 0, 0x118uLL);
    v24 = *(unsigned __int16 **)(v10 + 8);
    v115 = &DEVPKEY_Device_DriverInfPath;
    p_Source2 = (char *)&String1;
    v116 = 18;
    v119 = 6;
    DriverConfiguration = PiDevCfgQueryObjectProperties(v25, v24, 1u, v9, (__int64)&v115, 1u);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
    if ( v120 < 0 )
    {
      RtlInitUnicodeString(&String1, 0LL);
    }
    if ( String1.Buffer && RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)(a3 + 40), 1u) )
    {
LABEL_133:
      v26 = -1;
      v69 = -1;
    }
    else
    {
      v26 = v69;
    }
    if ( !v26 )
    {
LABEL_135:
      DriverConfiguration = PiDevCfgEnforceDevicePolicy(*(__int64 *)v78, a2, *(const wchar_t **)v94);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_382;
      }
    }
  }
  if ( Handle )
  {
    LODWORD(String2[0]) = 1835034;
    String2[1] = L"Configuration";
    v27 = IopOpenRegistryKeyEx(&v98, Handle, (UNICODE_STRING *)String2, 0x20019u);
    DriverConfiguration = v27;
    if ( v27 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( v27 < 0 )
      {
        goto LABEL_382;
      }
      DriverConfiguration = PiDevCfgVerifyDeviceAllowed(*(__int64 *)v78, v98);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_382;
      }
    }
  }
  v28 = *(_QWORD *)v78;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v78 + 32LL) + 8LL) + 16LL) & 4) == 0
    || (int)PnpGetObjectProperty(
              *(_QWORD **)&PiPnpRtlCtx,
              *(unsigned __int16 **)(v10 + 8),
              1u,
              v9,
              0LL,
              (__int64)&DEVPKEY_Device_Reported,
              &v89,
              &v73,
              1u,
              (__int64)&v90,
              0) >= 0
    && v89 == 17
    && v90 == 1 )
  {
    v29 = v73;
  }
  else
  {
    v29 = 0;
    v73 = 0;
  }
  if ( a3 && !v97.Buffer && !DestinationString.Buffer && !v29 && (*(_DWORD *)(v28 + 560) & 0x100) == 0 )
  {
    DriverConfiguration = -1073740652;
    goto LABEL_382;
  }
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    if ( !a3 )
    {
LABEL_158:
      v30 = 0LL;
      v31 = 0LL;
      goto LABEL_167;
    }
  }
  else
  {
    if ( !a3 )
    {
      if ( !v71 || (*(_DWORD *)(v28 + 560) & 0x100) == 0 )
      {
        CmDeleteDeviceRegKey(*(__int64 *)&PiPnpRtlCtx, *(WCHAR **)(v10 + 8), 17, 0);
      }
      CmDeleteDeviceRegKey(*(__int64 *)&PiPnpRtlCtx, *(WCHAR **)(v10 + 8), 18, 0);
      goto LABEL_158;
    }
    if ( !PnpIsNullGuid(&Source2) )
    {
      if ( !PnpIsNullGuid((void *)(a3 + 240)) && Source2 != *(_OWORD *)(a3 + 240) )
      {
        CmDeleteDeviceRegKey(*(__int64 *)&PiPnpRtlCtx, *(WCHAR **)(v10 + 8), 18, 0);
      }
      v28 = *(_QWORD *)v78;
    }
  }
  v30 = a3 + 40;
  v31 = (unsigned __int16 *)(a3 + 256);
LABEL_167:
  if ( (int)PiDevCfgMigrateDevice(v28, a2, v31, v30, &v91, &v92) >= 0 )
  {
    v8 |= v91;
    v72 = v8;
    *(_DWORD *)&v74[7] = v92;
  }
  if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    v32 = (_QWORD *)(a3 + 240);
    if ( !a3 )
    {
      v32 = 0LL;
    }
    PiDevCfgResetDeviceDriverSettings(v28, a2, v32, Handle, (PGUID)((unsigned __int64)&Source2 & -(__int64)(v71 != 0)));
    PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, v9, L"Devices");
    PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, v9, L"Filters");
  }
  if ( !a3 || PnpIsNullGuid((void *)(a3 + 240)) )
  {
    if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(_QWORD **)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(unsigned __int16 **)(v10 + 8),
        1,
        v9,
        v56,
        (__int64)&DEVPKEY_Device_ClassGuid,
        0,
        0LL,
        0,
        0);
    }
  }
  else
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(_QWORD **)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(unsigned __int16 **)(v10 + 8),
                            1,
                            v9,
                            v56,
                            (__int64)&DEVPKEY_Device_ClassGuid,
                            13,
                            (const wchar_t *)(a3 + 240),
                            0x10u,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
  }
  if ( v97.Buffer )
  {
    if ( v97.Length )
    {
      v33 = PiDevCfgSetObjectProperty(
              *(_QWORD **)&PiPnpRtlCtx,
              (_DWORD *)a2,
              *(unsigned __int16 **)(v10 + 8),
              1,
              v9,
              v56,
              (__int64)&DEVPKEY_Device_Service,
              18,
              v97.Buffer,
              (unsigned int)v97.Length + 2,
              0);
      goto LABEL_185;
    }
LABEL_187:
    if ( (*(_DWORD *)a2 & 1) == 0 && (v97.Buffer && DestinationString.Buffer || !v73) )
    {
      PiDevCfgSetObjectProperty(
        *(_QWORD **)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(unsigned __int16 **)(v10 + 8),
        1,
        v9,
        v56,
        (__int64)&DEVPKEY_Device_Service,
        0,
        0LL,
        0,
        0);
    }
    goto LABEL_192;
  }
  if ( !DestinationString.Buffer || !DestinationString.Length )
  {
    goto LABEL_187;
  }
  v33 = PiDevCfgSetObjectProperty(
          *(_QWORD **)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(unsigned __int16 **)(v10 + 8),
          1,
          v9,
          v56,
          (__int64)&DEVPKEY_Device_Service,
          18,
          DestinationString.Buffer,
          (unsigned int)DestinationString.Length + 2,
          0);
LABEL_185:
  DriverConfiguration = v33;
  if ( v33 < 0 )
  {
    goto LABEL_382;
  }
LABEL_192:
  if ( v7 )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(_QWORD **)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(unsigned __int16 **)(v10 + 8),
                            1,
                            v9,
                            v56,
                            (__int64)&DEVPKEY_Device_LowerFilters,
                            8210,
                            v7,
                            v85.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(_QWORD **)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(unsigned __int16 **)(v10 + 8),
      1,
      v9,
      v56,
      (__int64)&DEVPKEY_Device_LowerFilters,
      0,
      0LL,
      0,
      0);
  }
  if ( Buffer )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(_QWORD **)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(unsigned __int16 **)(v10 + 8),
                            1,
                            v9,
                            v56,
                            (__int64)&DEVPKEY_Device_UpperFilters,
                            8210,
                            Buffer,
                            v87.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(_QWORD **)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(unsigned __int16 **)(v10 + 8),
      1,
      v9,
      v56,
      (__int64)&DEVPKEY_Device_UpperFilters,
      0,
      0LL,
      0,
      0);
  }
  if ( v101.Buffer )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(_QWORD **)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(unsigned __int16 **)(v10 + 8),
                            1,
                            v9,
                            v56,
                            (__int64)DEVPKEY_Device_Win32Services,
                            8210,
                            v101.Buffer,
                            v101.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(_QWORD **)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(unsigned __int16 **)(v10 + 8),
      1,
      v9,
      v56,
      (__int64)DEVPKEY_Device_Win32Services,
      0,
      0LL,
      0,
      0);
  }
  if ( a3 && UnicodeString.Buffer )
  {
    DriverConfiguration = PiDevCfgBuildIndirectString(a3, &UnicodeString.Length, &v96, &v113);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
    if ( (v8 & 0x400) == 0 || (PiDevCfgOptions & 1) != 0 )
    {
      DriverConfiguration = PiDevCfgSetObjectProperty(
                              *(_QWORD **)&PiPnpRtlCtx,
                              (_DWORD *)a2,
                              *(unsigned __int16 **)(v10 + 8),
                              1,
                              v9,
                              v56,
                              (__int64)&DEVPKEY_Device_DeviceDesc,
                              18,
                              v96.Buffer,
                              (unsigned int)v96.Length + 2,
                              0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_382;
      }
    }
    if ( v113.Buffer )
    {
      DriverConfiguration = PiDevCfgSetObjectProperty(
                              *(_QWORD **)&PiPnpRtlCtx,
                              (_DWORD *)a2,
                              *(unsigned __int16 **)(v10 + 8),
                              1,
                              v9,
                              v56,
                              (__int64)&DEVPKEY_Device_DriverDesc,
                              18,
                              v113.Buffer,
                              (unsigned int)v113.Length + 2,
                              0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_382;
      }
    }
    else if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(_QWORD **)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(unsigned __int16 **)(v10 + 8),
        1,
        v9,
        v56,
        (__int64)&DEVPKEY_Device_DriverDesc,
        0,
        0LL,
        0,
        0);
    }
    RtlFreeAnsiString(&v96);
  }
  else if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    if ( !a3 )
    {
      goto LABEL_225;
    }
  }
  else
  {
    PiDevCfgSetObjectProperty(
      *(_QWORD **)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(unsigned __int16 **)(v10 + 8),
      1,
      v9,
      v56,
      (__int64)&DEVPKEY_Device_DriverDesc,
      0,
      0LL,
      0,
      0);
    if ( !a3 )
    {
      memset_0(&v115, 0, 0x118uLL);
      v34 = *(unsigned __int16 **)(v10 + 8);
      v115 = &DEVPKEY_Device_BusReportedDeviceDesc;
      p_Source2 = (char *)&UnicodeString;
      v116 = 18;
      v119 = 6;
      if ( (int)PiDevCfgQueryObjectProperties(v35, v34, 1u, v9, (__int64)&v115, 1u) >= 0
        && v120 >= 0
        && UnicodeString.Buffer )
      {
        DriverConfiguration = PiDevCfgSetObjectProperty(
                                *(_QWORD **)&PiPnpRtlCtx,
                                (_DWORD *)a2,
                                *(unsigned __int16 **)(v10 + 8),
                                1,
                                v9,
                                v57,
                                (__int64)&DEVPKEY_Device_DeviceDesc,
                                v116,
                                UnicodeString.Buffer,
                                (unsigned int)UnicodeString.Length + 2,
                                0);
        if ( DriverConfiguration < 0 )
        {
          goto LABEL_382;
        }
      }
      else
      {
        PiDevCfgSetObjectProperty(
          *(_QWORD **)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(unsigned __int16 **)(v10 + 8),
          1,
          v9,
          v57,
          (__int64)&DEVPKEY_Device_DeviceDesc,
          0,
          0LL,
          0,
          0);
      }
      goto LABEL_225;
    }
  }
  if ( !v86.Buffer )
  {
LABEL_225:
    if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(_QWORD **)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(unsigned __int16 **)(v10 + 8),
        1,
        v9,
        v56,
        (__int64)&DEVPKEY_Device_Manufacturer,
        0,
        0LL,
        0,
        0);
    }
    goto LABEL_227;
  }
  DriverConfiguration = PiDevCfgBuildIndirectString(a3, &v86.Length, &v96, 0LL);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_382;
  }
  DriverConfiguration = PiDevCfgSetObjectProperty(
                          *(_QWORD **)&PiPnpRtlCtx,
                          (_DWORD *)a2,
                          *(unsigned __int16 **)(v10 + 8),
                          1,
                          v9,
                          v56,
                          (__int64)&DEVPKEY_Device_Manufacturer,
                          18,
                          v96.Buffer,
                          (unsigned int)v96.Length + 2,
                          0);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_382;
  }
LABEL_227:
  if ( a3 && (v36 = *(const wchar_t **)(a3 + 280)) != 0LL )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(_QWORD **)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(unsigned __int16 **)(v10 + 8),
                            1,
                            v9,
                            v56,
                            (__int64)&DEVPKEY_Device_DriverProvider,
                            18,
                            v36,
                            (unsigned int)*(unsigned __int16 *)(a3 + 272) + 2,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
  }
  else
  {
    if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(_QWORD **)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(unsigned __int16 **)(v10 + 8),
        1,
        v9,
        v56,
        (__int64)&DEVPKEY_Device_DriverProvider,
        0,
        0LL,
        0,
        0);
    }
    if ( !a3 )
    {
      if ( (*(_DWORD *)a2 & 1) == 0 )
      {
        PiDevCfgSetObjectProperty(
          *(_QWORD **)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(unsigned __int16 **)(v10 + 8),
          1,
          v9,
          v56,
          (__int64)&DEVPKEY_Device_DriverDate,
          0,
          0LL,
          0,
          0);
        PiDevCfgSetObjectProperty(
          *(_QWORD **)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(unsigned __int16 **)(v10 + 8),
          1,
          v9,
          v62,
          (__int64)&DEVPKEY_Device_DriverVersion,
          0,
          0LL,
          0,
          0);
        PiDevCfgSetObjectProperty(
          *(_QWORD **)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(unsigned __int16 **)(v10 + 8),
          1,
          v9,
          v63,
          (__int64)&DEVPKEY_Device_DriverInfPath,
          0,
          0LL,
          0,
          0);
        PiDevCfgSetObjectProperty(
          *(_QWORD **)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(unsigned __int16 **)(v10 + 8),
          1,
          v9,
          v64,
          (__int64)&DEVPKEY_Device_DriverInfSection,
          0,
          0LL,
          0,
          0);
        PiDevCfgSetObjectProperty(
          *(_QWORD **)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(unsigned __int16 **)(v10 + 8),
          1,
          v9,
          v65,
          (__int64)DEVPKEY_Device_DriverNodeStrongName,
          0,
          0LL,
          0,
          0);
      }
      goto LABEL_253;
    }
  }
  DriverConfiguration = PiDevCfgSetObjectProperty(
                          *(_QWORD **)&PiPnpRtlCtx,
                          (_DWORD *)a2,
                          *(unsigned __int16 **)(v10 + 8),
                          1,
                          v9,
                          v56,
                          (__int64)&DEVPKEY_Device_DriverDate,
                          16,
                          (const wchar_t *)(a3 + 112),
                          8u,
                          0);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_382;
  }
  v58 = *(unsigned __int16 *)(a3 + 120);
  *(_DWORD *)CaseInSensitivea = *(unsigned __int16 *)(a3 + 122);
  DriverConfiguration = RtlUnicodeStringPrintf(
                          &v112,
                          L"%u.%u.%u.%u",
                          (unsigned __int16)HIWORD(*(_DWORD *)(a3 + 124)),
                          *(unsigned __int16 *)(a3 + 124),
                          *(_QWORD *)CaseInSensitivea);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_382;
  }
  DriverConfiguration = PiDevCfgSetObjectProperty(
                          *(_QWORD **)&PiPnpRtlCtx,
                          (_DWORD *)a2,
                          *(unsigned __int16 **)(v10 + 8),
                          1,
                          v9,
                          v58,
                          (__int64)&DEVPKEY_Device_DriverVersion,
                          18,
                          v112.Buffer,
                          (unsigned int)v112.Length + 2,
                          0);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_382;
  }
  DriverConfiguration = PiDevCfgSetObjectProperty(
                          *(_QWORD **)&PiPnpRtlCtx,
                          (_DWORD *)a2,
                          *(unsigned __int16 **)(v10 + 8),
                          1,
                          v9,
                          v59,
                          (__int64)&DEVPKEY_Device_DriverInfPath,
                          18,
                          *(const wchar_t **)(a3 + 48),
                          (unsigned int)*(unsigned __int16 *)(a3 + 40) + 2,
                          0);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_382;
  }
  DriverConfiguration = PiDevCfgSetObjectProperty(
                          *(_QWORD **)&PiPnpRtlCtx,
                          (_DWORD *)a2,
                          *(unsigned __int16 **)(v10 + 8),
                          1,
                          v9,
                          v60,
                          (__int64)&DEVPKEY_Device_DriverInfSection,
                          18,
                          *(const wchar_t **)(a3 + 96),
                          (unsigned int)*(unsigned __int16 *)(a3 + 88) + 2,
                          0);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_382;
  }
  DriverConfiguration = PiDevCfgBuildDriverNodeStrongName(a3, &v86, &UnicodeString, (UNICODE_STRING *)String2);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_382;
  }
  if ( v84.Buffer
    && !RtlCompareUnicodeStrings(
          v84.Buffer,
          (unsigned __int64)v84.Length >> 1,
          String2[1],
          (unsigned __int64)LOWORD(String2[0]) >> 1,
          1u) )
  {
    RtlFreeAnsiString(&v84);
  }
  DriverConfiguration = PiDevCfgSetObjectProperty(
                          *(_QWORD **)&PiPnpRtlCtx,
                          (_DWORD *)a2,
                          *(unsigned __int16 **)(v10 + 8),
                          1,
                          v9,
                          v61,
                          (__int64)DEVPKEY_Device_DriverNodeStrongName,
                          18,
                          String2[1],
                          (unsigned int)LOWORD(String2[0]) + 2,
                          0);
  RtlFreeAnsiString((PUNICODE_STRING)String2);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_382;
  }
LABEL_253:
  if ( !v84.Buffer || (v75 & 8) != 0 || (*(_DWORD *)(*(_QWORD *)v78 + 396LL) & 0x6000) != 0 )
  {
    if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(_QWORD **)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(unsigned __int16 **)(v10 + 8),
        1,
        v9,
        v56,
        (__int64)DEVPKEY_Device_RollbackDriverNode,
        0,
        0LL,
        0,
        0);
    }
  }
  else
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(_QWORD **)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(unsigned __int16 **)(v10 + 8),
                            1,
                            v9,
                            v56,
                            (__int64)DEVPKEY_Device_RollbackDriverNode,
                            18,
                            v84.Buffer,
                            (unsigned int)v84.Length + 2,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
  }
  if ( (unsigned int)Feature_KernelPnP_RollbackDriverFormat__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v110.Buffer
      && v107
      && (!v74[1]
       || *(__int64 *)&SharedUserData.SystemTime.LowPart > v107
       && (unsigned __int64)(*(_QWORD *)&SharedUserData.SystemTime.LowPart - v107) >= 0xC92A69C000LL) )
    {
      if ( (int)PiDevCfgBuildRollbackDriverPackageIds(v110.Buffer, v111.Buffer, &v106) < 0 )
      {
        RtlFreeAnsiString(&v106);
      }
      if ( v106.Buffer )
      {
        PiDevCfgSetObjectProperty(
          *(_QWORD **)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(unsigned __int16 **)(v10 + 8),
          1,
          v9,
          v56,
          (__int64)DEVPKEY_Device_RollbackDriverPackageIds,
          8210,
          v106.Buffer,
          v106.Length,
          0);
      }
      else if ( (*(_DWORD *)a2 & 1) == 0 )
      {
        PiDevCfgSetObjectProperty(
          *(_QWORD **)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(unsigned __int16 **)(v10 + 8),
          1,
          v9,
          v56,
          (__int64)DEVPKEY_Device_RollbackDriverPackageIds,
          0,
          0LL,
          0,
          0);
      }
    }
    v8 = v72;
    SourceString = v85.Buffer;
    Buffer = v87.Buffer;
  }
  if ( v102.Buffer )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(_QWORD **)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(unsigned __int16 **)(v10 + 8),
                            1,
                            v9,
                            v56,
                            (__int64)DEVPKEY_Device_DriverIncludedInfs,
                            8210,
                            v102.Buffer,
                            v102.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(_QWORD **)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(unsigned __int16 **)(v10 + 8),
      1,
      v9,
      v56,
      (__int64)DEVPKEY_Device_DriverIncludedInfs,
      0,
      0LL,
      0,
      0);
  }
  if ( v103.Buffer )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(_QWORD **)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(unsigned __int16 **)(v10 + 8),
                            1,
                            v9,
                            v56,
                            (__int64)DEVPKEY_Device_DriverIncludedConfigs,
                            8210,
                            v103.Buffer,
                            v103.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(_QWORD **)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(unsigned __int16 **)(v10 + 8),
      1,
      v9,
      v56,
      (__int64)DEVPKEY_Device_DriverIncludedConfigs,
      0,
      0LL,
      0,
      0);
  }
  if ( v104.Buffer )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(_QWORD **)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(unsigned __int16 **)(v10 + 8),
                            1,
                            v9,
                            v56,
                            (__int64)DEVPKEY_Device_DriverShimIds,
                            8210,
                            v104.Buffer,
                            v104.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(_QWORD **)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(unsigned __int16 **)(v10 + 8),
      1,
      v9,
      v56,
      (__int64)DEVPKEY_Device_DriverShimIds,
      0,
      0LL,
      0,
      0);
  }
  if ( v108.Buffer )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(_QWORD **)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(unsigned __int16 **)(v10 + 8),
                            1,
                            v9,
                            v56,
                            (__int64)DEVPKEY_Device_DriverExtendedInfs,
                            8210,
                            v108.Buffer,
                            v108.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(_QWORD **)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(unsigned __int16 **)(v10 + 8),
      1,
      v9,
      v56,
      (__int64)DEVPKEY_Device_DriverExtendedInfs,
      0,
      0LL,
      0,
      0);
  }
  if ( !a3 || *(_DWORD *)(a3 + 108) == -1 )
  {
    if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(_QWORD **)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(unsigned __int16 **)(v10 + 8),
        1,
        v9,
        v56,
        (__int64)&DEVPKEY_Device_MatchingDeviceId,
        0,
        0LL,
        0,
        0);
      PiDevCfgSetObjectProperty(
        *(_QWORD **)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(unsigned __int16 **)(v10 + 8),
        1,
        v9,
        v67,
        (__int64)&DEVPKEY_Device_DriverRank,
        0,
        0LL,
        0,
        0);
    }
  }
  else
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(_QWORD **)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(unsigned __int16 **)(v10 + 8),
                            1,
                            v9,
                            v56,
                            (__int64)&DEVPKEY_Device_MatchingDeviceId,
                            18,
                            *(const wchar_t **)(a3 + 80),
                            (unsigned int)*(unsigned __int16 *)(a3 + 72) + 2,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(_QWORD **)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(unsigned __int16 **)(v10 + 8),
                            1,
                            v9,
                            v66,
                            (__int64)&DEVPKEY_Device_DriverRank,
                            7,
                            (const wchar_t *)(a3 + 108),
                            4u,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
  }
  if ( v75 )
  {
    PiDevCfgSetObjectProperty(
      *(_QWORD **)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(unsigned __int16 **)(v10 + 8),
      1,
      v9,
      v56,
      (__int64)DEVPKEY_Device_InstallFlags,
      0,
      0LL,
      0,
      0);
  }
  if ( a3 )
  {
    v37 = v93;
    *v93 = v8;
    if ( (*(_DWORD *)(a3 + 184) & 8) != 0 && (PiDevCfgFlags & 2) != 0 )
    {
      *v37 = v8 | 0x400;
    }
    DriverConfiguration = PiDevCfgConfigureDeviceDriver(*(__int64 *)v78, a2, a3, &v72, &v74[7]);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
    *v37 |= v72;
    *v95 |= *(_DWORD *)&v74[7];
    for ( i = *(_QWORD *)(a3 + 208); i != a3 + 208; i = *(_QWORD *)i )
    {
      if ( (*(_DWORD *)(i + 184) & 1) != 0 )
      {
        DriverConfiguration = PiDevCfgConfigureDeviceDriver(*(__int64 *)v78, a2, i, &v72, &v74[7]);
        if ( DriverConfiguration < 0 )
        {
          goto LABEL_382;
        }
        *v93 |= v72;
        *v95 |= *(_DWORD *)&v74[7];
      }
    }
    DriverConfiguration = PiDevCfgConfigureDeviceLocation(*(__int64 *)v78, a2, &v72, &v74[7]);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
    v39 = v93;
    v40 = v95;
    *v93 |= v72;
    *v40 |= *(_DWORD *)&v74[7];
    goto LABEL_318;
  }
  v41 = *(_QWORD *)v78;
  v39 = v93;
  if ( (*(_DWORD *)(*(_QWORD *)v78 + 560LL) & 0x100) == 0 )
  {
    *v93 = 64;
    PnpDeleteDeviceInterfaces((unsigned __int16 *)v10);
    v40 = v95;
LABEL_318:
    v41 = *(_QWORD *)v78;
    goto LABEL_319;
  }
  *v93 = 0;
  v40 = v95;
LABEL_319:
  v42 = 0;
  if ( v76 && !InitIsWinPEMode && (unsigned int)PipIsDevNodeDNStarted(v41) )
  {
    *v40 |= 0x10u;
  }
  if ( (v75 & 2) != 0 )
  {
    *v40 |= 0x20u;
  }
  if ( v71 != v42 )
  {
    *v40 |= 1u;
  }
  if ( v98 )
  {
    DriverConfiguration = PiDevCfgConfigureDeviceKeys(v41, a2, v98, -1, &v72, &v74[7]);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
    *v39 |= v72;
    *v40 |= *(_DWORD *)&v74[7];
  }
  if ( (*v40 & 2) == 0 && v70 == -1 && *(_QWORD *)v94 && Handle )
  {
    DriverConfiguration = PiDevCfgGetDeviceClassConfigFlags(*(unsigned __int16 **)v94, (char *)Handle, &v72);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_382;
    }
    *v39 |= v72;
  }
  if ( a3 )
  {
    v43 = *(_OWORD *)(a3 + 424);
  }
  else
  {
    v43 = *(_OWORD *)&PiDevCfgEmptyString;
  }
  v44 = *(unsigned __int16 **)(v10 + 8);
  *(_OWORD *)String2 = v43;
  DriverConfiguration = PiDevCfgSetObjectProperty(
                          *(_QWORD **)&PiPnpRtlCtx,
                          (_DWORD *)a2,
                          v44,
                          1,
                          v9,
                          v56,
                          (__int64)&DEVPKEY_Device_ConfigurationId,
                          18,
                          *((const wchar_t **)&v43 + 1),
                          (unsigned int)(unsigned __int16)v43 + 2,
                          0);
  if ( DriverConfiguration >= 0 )
  {
    if ( v109.Buffer )
    {
      DriverConfiguration = PiDevCfgSetObjectProperty(
                              *(_QWORD **)&PiPnpRtlCtx,
                              (_DWORD *)a2,
                              *(unsigned __int16 **)(v10 + 8),
                              1,
                              v9,
                              v68,
                              (__int64)&DEVPKEY_Device_ExtendedConfigurationIds,
                              8210,
                              v109.Buffer,
                              v109.Length,
                              0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_382;
      }
    }
    else if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(_QWORD **)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(unsigned __int16 **)(v10 + 8),
        1,
        v9,
        v68,
        (__int64)&DEVPKEY_Device_ExtendedConfigurationIds,
        0,
        0LL,
        0,
        0);
    }
    if ( a3 && (v45 = *(const wchar_t **)(a3 + 136)) != 0LL )
    {
      DriverConfiguration = PiDevCfgSetObjectProperty(
                              *(_QWORD **)&PiPnpRtlCtx,
                              (_DWORD *)a2,
                              *(unsigned __int16 **)(v10 + 8),
                              1,
                              v9,
                              v68,
                              (__int64)DEVPKEY_Device_MatchingTargetComputerId,
                              18,
                              v45,
                              (unsigned int)*(unsigned __int16 *)(a3 + 128) + 2,
                              0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_382;
      }
    }
    else if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(_QWORD **)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(unsigned __int16 **)(v10 + 8),
        1,
        v9,
        v68,
        (__int64)DEVPKEY_Device_MatchingTargetComputerId,
        0,
        0LL,
        0,
        0);
    }
    v46 = v77;
    if ( (v77 & 0x80u) == 0 )
    {
      if ( (*(_DWORD *)a2 & 1) == 0 )
      {
        PiDevCfgSetObjectProperty(
          *(_QWORD **)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(unsigned __int16 **)(v10 + 8),
          1,
          v9,
          v68,
          (__int64)DEVPKEY_Device_DriverInGroup,
          0,
          0LL,
          0,
          0);
      }
    }
    else
    {
      v47 = *(unsigned __int16 **)(v10 + 8);
      v74[2] = -1;
      DriverConfiguration = PiDevCfgSetObjectProperty(
                              *(_QWORD **)&PiPnpRtlCtx,
                              (_DWORD *)a2,
                              v47,
                              1,
                              v9,
                              v68,
                              (__int64)DEVPKEY_Device_DriverInGroup,
                              17,
                              (const wchar_t *)&v74[2],
                              1u,
                              0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_382;
      }
    }
    if ( (v46 & 0x100) != 0 )
    {
      v48 = *(unsigned __int16 **)(v10 + 8);
      v74[3] = -1;
      DriverConfiguration = PiDevCfgSetObjectProperty(
                              *(_QWORD **)&PiPnpRtlCtx,
                              (_DWORD *)a2,
                              v48,
                              1,
                              v9,
                              v68,
                              (__int64)DEVPKEY_Device_DriverNeedsGroupUpdate,
                              17,
                              (const wchar_t *)&v74[3],
                              1u,
                              0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_382;
      }
    }
    else if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(_QWORD **)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(unsigned __int16 **)(v10 + 8),
        1,
        v9,
        v68,
        (__int64)DEVPKEY_Device_DriverNeedsGroupUpdate,
        0,
        0LL,
        0,
        0);
    }
    if ( v97.Buffer && v97.Length )
    {
      PipHardwareConfigActivateService(v97.Buffer);
    }
    v49 = SourceString;
    if ( SourceString )
    {
      while ( *v49 )
      {
        PipHardwareConfigActivateService(v49);
        if ( !PnpBootMode && (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
        {
          PiDevCfgMakeServiceBootStart(v49);
        }
        v50 = -1LL;
        do
        {
          ++v50;
        }
        while ( v49[v50] );
        v49 += v50 + 1;
      }
    }
    v51 = Buffer;
    if ( Buffer )
    {
      while ( *v51 )
      {
        PipHardwareConfigActivateService(v51);
        if ( !PnpBootMode && (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
        {
          PiDevCfgMakeServiceBootStart(v51);
        }
        v52 = -1LL;
        do
        {
          ++v52;
        }
        while ( v51[v52] );
        v51 += v52 + 1;
      }
    }
  }
LABEL_382:
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&v86);
  RtlFreeAnsiString(&DestinationString);
  RtlFreeAnsiString(&v97);
  RtlFreeAnsiString(&v85);
  RtlFreeAnsiString(&v87);
  RtlFreeAnsiString(&v101);
  RtlFreeAnsiString(&v102);
  RtlFreeAnsiString(&v103);
  RtlFreeAnsiString(&v108);
  RtlFreeAnsiString(&v109);
  RtlFreeAnsiString(&v110);
  RtlFreeAnsiString(&v111);
  RtlFreeAnsiString(&v104);
  RtlFreeAnsiString(&v96);
  RtlFreeAnsiString(&String1);
  RtlFreeAnsiString(&v84);
  RtlFreeAnsiString(&v106);
  if ( v112.Buffer )
  {
    ExFreePoolWithTag(v112.Buffer, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v98 )
  {
    ZwClose(v98);
  }
  return (unsigned int)DriverConfiguration;
}
