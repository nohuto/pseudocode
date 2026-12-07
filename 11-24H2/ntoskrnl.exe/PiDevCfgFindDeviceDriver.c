/*
 * XREFs of PiDevCfgFindDeviceDriver
 * Callers:
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgProcessDevice
 *     PpDevCfgProcessDeviceExtensions
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     DrvDbSplitDeviceIdDriverInfMatch
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_KernelPnP_LogBlockedDrivers__private_IsEnabledDeviceUsageNoInline
 *     PiDevCfgClearDeviceDrivers
 *     PiDevCfgCompareDrivers
 *     PiDevCfgFreeDriverNode
 *     PiDevCfgMatchDriverConfigurationId
 *     PiDevCfgQueryDriverNode
 *     PiDevCfgQueryDriverPolicy
 *     PnpIsNullGuid
 *     PnpMultiSzContainsString
 *     wcschr
 */

__int64 __fastcall PiDevCfgFindDeviceDriver(__int64 a1, wchar_t *a2, __int64 *a3)
{
  int ObjectProperty; // esi
  int v6; // edi
  __int64 v7; // r14
  __int64 v8; // rax
  int v9; // eax
  SIZE_T v10; // rbx
  _WORD *v11; // r12
  unsigned int v12; // eax
  unsigned __int16 **v13; // rcx
  unsigned __int16 *v14; // r13
  unsigned int v15; // r15d
  _WORD *v16; // rax
  const wchar_t *v17; // r15
  wchar_t *v18; // rbx
  unsigned int v19; // r8d
  unsigned __int16 *v20; // r10
  char v21; // al
  char v22; // dl
  char v23; // bl
  unsigned int v24; // eax
  int v25; // ecx
  __int64 v26; // rdi
  wchar_t *v27; // r15
  __int64 v28; // r13
  unsigned int v29; // r12d
  wchar_t **v30; // rdi
  __int64 v31; // rax
  __int64 *v32; // rax
  __int64 *v33; // rax
  wchar_t *v34; // rcx
  bool matched; // al
  __int64 *v36; // rcx
  __int64 *v37; // rax
  __int64 *v38; // rax
  bool v39; // sf
  __int64 v40; // rax
  __int64 v41; // rax
  unsigned __int16 *v42; // r13
  wchar_t *v43; // rax
  wchar_t *v44; // rbx
  wchar_t *v45; // rax
  __int64 *v46; // rcx
  __int64 *v47; // rax
  __int64 j; // r15
  _QWORD *v49; // rcx
  __int64 v50; // rax
  _QWORD *v51; // rdx
  __int64 v52; // r15
  __int64 v53; // rax
  __int64 v54; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v56; // rcx
  bool v57; // zf
  __int64 v58; // rax
  __int64 *v59; // rdx
  int v60; // ebx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rbx
  __int64 v64; // r15
  unsigned int v65; // edi
  unsigned int v66; // edx
  unsigned int v67; // r10d
  unsigned int v68; // ecx
  __int64 v69; // r11
  _QWORD *v70; // r9
  __int64 v71; // rax
  __int64 v72; // rcx
  __int64 *v73; // rdx
  const wchar_t *v74; // rdi
  __int64 v75; // rax
  __int64 i; // rdi
  __int64 *v77; // rcx
  __int64 v78; // rcx
  __int64 *v79; // rax
  __int64 *v80; // rcx
  bool IsNullGuid; // al
  __int64 *v82; // rdx
  __int64 v83; // rax
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v89; // [rsp+60h] [rbp-A0h] BYREF
  int v90; // [rsp+68h] [rbp-98h]
  __int64 v91; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v92; // [rsp+78h] [rbp-88h]
  unsigned int v93; // [rsp+80h] [rbp-80h]
  __int64 v94; // [rsp+88h] [rbp-78h]
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp-70h] BYREF
  int v96; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v97; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v98; // [rsp+A0h] [rbp-60h]
  __int64 v99; // [rsp+A8h] [rbp-58h] BYREF
  __int64 *v100; // [rsp+B0h] [rbp-50h]
  __int64 v101; // [rsp+B8h] [rbp-48h]
  _WORD *Pool2; // [rsp+C0h] [rbp-40h]
  wchar_t *Str; // [rsp+C8h] [rbp-38h]
  int v104; // [rsp+D0h] [rbp-30h]
  unsigned __int16 **v105; // [rsp+D8h] [rbp-28h]
  unsigned __int16 *v106; // [rsp+E0h] [rbp-20h]
  const wchar_t *v107; // [rsp+E8h] [rbp-18h]
  __int64 *v108; // [rsp+F0h] [rbp-10h]
  __int64 v109[2]; // [rsp+F8h] [rbp-8h] BYREF
  int v110; // [rsp+108h] [rbp+8h]

  v108 = a3;
  v94 = a1;
  v110 = 0;
  v90 = 0;
  v92 = &v91;
  Str = 0LL;
  v91 = (__int64)&v91;
  v107 = 0LL;
  v100 = &v99;
  v99 = (__int64)&v99;
  ObjectProperty = 0;
  v6 = 0;
  v96 = 1;
  NumberOfBytes = 0LL;
  v7 = 0LL;
  v89 = 0LL;
  *(_OWORD *)v109 = 0LL;
  if ( (unsigned int)Feature_KernelPnP_LogBlockedDrivers__private_IsEnabledDeviceUsageNoInline() )
  {
    PiDevCfgClearDeviceDrivers(a1);
  }
  if ( a2 )
  {
    Str = a2;
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( a2[v8] );
    v107 = (const wchar_t *)((unsigned __int64)&a2[v8 + 1] & -(__int64)(a2[v8 + 1] != 0));
  }
  v9 = 1;
  if ( PnpSetupInProgress )
  {
    v9 = 3;
  }
  v104 = v9;
  PiDevCfgQueryDriverPolicy((unsigned int *)v109);
  LODWORD(v10) = 520;
  v101 = 520LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x208uLL, 'cdpP');
  v11 = Pool2;
  if ( !Pool2 )
  {
LABEL_10:
    ObjectProperty = -1073741670;
    goto LABEL_199;
  }
  v12 = 0;
  v13 = (unsigned __int16 **)(a1 + 48);
  v97 = 0;
  v105 = (unsigned __int16 **)(a1 + 48);
  do
  {
    v14 = *v13;
    v106 = v14;
    if ( v14 )
    {
      v15 = 0;
      v93 = 0;
      if ( *v14 )
      {
        while ( 1 )
        {
          v96 = 1;
          LODWORD(NumberOfBytes) = 0;
          ObjectProperty = PnpGetObjectProperty(
                             *(_QWORD **)&PiPnpRtlCtx,
                             v14,
                             0xBu,
                             (char *)0xFFFFFFFFFFFFFFFFLL,
                             0LL,
                             (__int64)&DEVPKEY_DeviceId_DriverInfMatches,
                             &v96,
                             v11,
                             v10,
                             (__int64)&NumberOfBytes,
                             0);
          if ( ObjectProperty < 0 )
          {
            while ( ObjectProperty == -1073741789 )
            {
              if ( (unsigned int)NumberOfBytes <= (unsigned int)v10 )
              {
                goto LABEL_40;
              }
              v10 = (unsigned int)NumberOfBytes;
              v101 = (unsigned int)NumberOfBytes;
              if ( v11 )
              {
                ExFreePoolWithTag(v11, 0);
              }
              v16 = ExAllocatePool2(POOL_FLAG_PAGED, v10, 'cdpP');
              Pool2 = v16;
              v11 = v16;
              if ( !v16 )
              {
                goto LABEL_10;
              }
              ObjectProperty = PnpGetObjectProperty(
                                 *(_QWORD **)&PiPnpRtlCtx,
                                 v14,
                                 0xBu,
                                 (char *)0xFFFFFFFFFFFFFFFFLL,
                                 0LL,
                                 (__int64)&DEVPKEY_DeviceId_DriverInfMatches,
                                 &v96,
                                 v16,
                                 v10,
                                 (__int64)&NumberOfBytes,
                                 0);
              if ( ObjectProperty >= 0 )
              {
                goto LABEL_21;
              }
            }
          }
          if ( ObjectProperty == -1073741670 )
          {
            goto LABEL_99;
          }
          Pool2 = v11;
          v101 = (unsigned int)v10;
          if ( ObjectProperty < 0 )
          {
            if ( ObjectProperty == -1073741790 || ObjectProperty == -1073740697 )
            {
              if ( !v6 || (v101 = (unsigned int)v10, Pool2 = v11, v6 != -1073741772) )
              {
                v6 = ObjectProperty;
                v90 = ObjectProperty;
LABEL_39:
                Pool2 = v11;
                v101 = (unsigned int)v10;
              }
            }
            else
            {
              v101 = (unsigned int)v10;
              Pool2 = v11;
              if ( ObjectProperty == -1073741772 )
              {
                v6 = -1073741772;
                v90 = -1073741772;
                goto LABEL_39;
              }
            }
LABEL_40:
            ObjectProperty = 0;
            goto LABEL_96;
          }
LABEL_21:
          if ( v96 != 8210 )
          {
            goto LABEL_96;
          }
          v17 = v11;
          if ( !*v11 )
          {
            goto LABEL_95;
          }
          while ( 1 )
          {
            v18 = wcschr(v17, 0x5Cu);
            if ( !v18 )
            {
              goto LABEL_89;
            }
            ObjectProperty = DrvDbSplitDeviceIdDriverInfMatch(v17, 0LL, 0, (__int64)&NumberOfBytes + 4);
            if ( ObjectProperty < 0 )
            {
              break;
            }
            v19 = v97;
            v20 = (unsigned __int16 *)v17;
            v21 = v104;
            v17 = v18 + 1;
            *v18 = 0;
            v22 = v21;
            v23 = BYTE4(NumberOfBytes);
            v98 = v17;
            if ( v19 == 2 )
            {
              if ( BYTE4(NumberOfBytes) != 3 )
              {
                goto LABEL_89;
              }
              v22 = v21 | 8;
            }
            switch ( BYTE4(NumberOfBytes) )
            {
              case 1:
                v24 = v93;
                break;
              case 2:
                v25 = 4096;
                v24 = v93 + (HIWORD(NumberOfBytes) << 8);
                goto LABEL_46;
              case 3:
                v24 = v93 + (HIWORD(NumberOfBytes) << 8);
                break;
              default:
                goto LABEL_89;
            }
            v25 = 0;
LABEL_46:
            if ( v24 >= 0x1000 )
            {
              v24 = 4095;
            }
            ObjectProperty = PiDevCfgQueryDriverNode(
                               v20,
                               v14,
                               v24 + v25 + (v19 << 13),
                               BYTE5(NumberOfBytes) << 16,
                               v22,
                               (int *)v109,
                               &v89);
            if ( ObjectProperty >= 0 )
            {
              v26 = v89;
              v27 = *(wchar_t **)(v89 + 168);
              if ( v27 )
              {
                if ( *v27 )
                {
                  v28 = v94;
                  do
                  {
                    v29 = 0;
                    v30 = (wchar_t **)(v28 + 48);
                    while ( !*v30 || !PnpMultiSzContainsString(*v30, v27) )
                    {
                      ++v29;
                      v30 += 2;
                      if ( v29 >= 3 )
                      {
                        goto LABEL_59;
                      }
                    }
                    *(_QWORD *)(v89 + 176) = v27;
LABEL_59:
                    v26 = v89;
                    if ( *(_QWORD *)(v89 + 176) )
                    {
                      break;
                    }
                    v31 = -1LL;
                    do
                    {
                      ++v31;
                    }
                    while ( v27[v31] );
                    v27 += v31 + 1;
                  }
                  while ( *v27 );
                  v14 = v106;
                }
                if ( *(_QWORD *)(v26 + 176) )
                {
                  *(_DWORD *)(v26 + 108) |= 0xFFFFu;
                  v26 = v89;
                }
              }
              if ( v23 == 3 )
              {
                v32 = v100;
                if ( (__int64 *)*v100 != &v99 )
                {
                  goto LABEL_207;
                }
                *(_QWORD *)(v26 + 8) = v100;
                *(_QWORD *)v26 = &v99;
                *v32 = v26;
                v100 = (__int64 *)v26;
                goto LABEL_88;
              }
              if ( (*(_DWORD *)(v26 + 184) & 0x200) == 0 )
              {
                if ( Str )
                {
                  if ( !PiDevCfgMatchDriverConfigurationId(v26, Str) )
                  {
                    v36 = v92;
                    v37 = (__int64 *)v89;
                    if ( (__int64 *)*v92 != &v91 )
                    {
                      goto LABEL_207;
                    }
                    *(_QWORD *)(v89 + 8) = v92;
                    *v37 = (__int64)&v91;
                    *v36 = (__int64)v37;
                    v92 = v37;
                    goto LABEL_88;
                  }
                  v26 = v89;
                }
                if ( *(_QWORD *)(v26 + 176) )
                {
                  v38 = v92;
                }
                else
                {
                  if ( !v7 )
                  {
                    v7 = v26;
LABEL_88:
                    v17 = v98;
                    goto LABEL_89;
                  }
                  v39 = (int)PiDevCfgCompareDrivers(v26, v7, 0) < 0;
                  v38 = v92;
                  if ( v39 )
                  {
                    if ( (__int64 *)*v92 != &v91 )
                    {
                      goto LABEL_207;
                    }
                    *(_QWORD *)(v7 + 8) = v92;
                    *(_QWORD *)v7 = &v91;
                    *v38 = v7;
                    v92 = (__int64 *)v7;
                    v7 = v89;
                    goto LABEL_88;
                  }
                }
                if ( (__int64 *)*v38 != &v91 )
                {
                  goto LABEL_207;
                }
                *(_QWORD *)v26 = &v91;
                *(_QWORD *)(v26 + 8) = v38;
                *v38 = v26;
                v92 = (__int64 *)v26;
                goto LABEL_88;
              }
              v33 = v92;
              if ( (__int64 *)*v92 != &v91 )
              {
                goto LABEL_207;
              }
              *(_QWORD *)(v26 + 8) = v92;
              *(_QWORD *)v26 = &v91;
              v34 = Str;
              *v33 = v26;
              v92 = (__int64 *)v26;
              if ( !v34 )
              {
                goto LABEL_88;
              }
              matched = PiDevCfgMatchDriverConfigurationId(v89, v34);
              v17 = v98;
              if ( matched )
              {
                v6 = -1073740949;
                v90 = -1073740949;
                goto LABEL_90;
              }
            }
            else
            {
              ObjectProperty = 0;
            }
LABEL_89:
            v6 = v90;
LABEL_90:
            v40 = -1LL;
            do
            {
              ++v40;
            }
            while ( v17[v40] );
            v17 += v40 + 1;
            if ( !*v17 )
            {
              goto LABEL_95;
            }
          }
          v6 = v90;
LABEL_95:
          v15 = v93;
LABEL_96:
          v41 = -1LL;
          do
          {
            ++v41;
          }
          while ( v14[v41] );
          LODWORD(v10) = v101;
          v11 = Pool2;
          v14 += v41 + 1;
          ++v15;
          v106 = v14;
          v93 = v15;
          if ( !*v14 )
          {
LABEL_99:
            v13 = v105;
            v12 = v97;
            break;
          }
        }
      }
      if ( ObjectProperty < 0 )
      {
        goto LABEL_199;
      }
    }
    ++v12;
    v13 += 2;
    v97 = v12;
    v105 = v13;
  }
  while ( v12 < 3 );
  v42 = Str;
  if ( !Str )
  {
LABEL_114:
    if ( !v7 )
    {
      goto LABEL_115;
    }
    goto LABEL_125;
  }
  if ( v7 )
  {
LABEL_125:
    v52 = v94;
    while ( 1 )
    {
      v53 = v91;
      if ( (__int64 *)v91 == &v91 )
      {
        break;
      }
      if ( *(__int64 **)(v91 + 8) != &v91 )
      {
        goto LABEL_207;
      }
      v54 = *(_QWORD *)v91;
      if ( *(_QWORD *)(*(_QWORD *)v91 + 8LL) != v91 )
      {
        goto LABEL_207;
      }
      v91 = *(_QWORD *)v91;
      *(_QWORD *)(v54 + 8) = &v91;
      v89 = v53;
      IsEnabledDeviceUsageNoInline = Feature_KernelPnP_LogBlockedDrivers__private_IsEnabledDeviceUsageNoInline();
      v56 = v7 + 224;
      v57 = IsEnabledDeviceUsageNoInline == 0;
      v58 = v89;
      if ( !v57 )
      {
        v56 = v52 + 24;
      }
      v59 = *(__int64 **)(v56 + 8);
      if ( *v59 != v56 )
      {
        goto LABEL_207;
      }
      *(_QWORD *)v89 = v56;
      *(_QWORD *)(v58 + 8) = v59;
      *v59 = v58;
      *(_QWORD *)(v56 + 8) = v58;
      if ( (*(_DWORD *)(v89 + 184) & 4) != 0 )
      {
        v60 = *(_DWORD *)(v7 + 184);
        if ( (v60 & 8) == 0 && (int)PiDevCfgCompareDrivers(v89, v7, 4) < 0 )
        {
          *(_DWORD *)(v7 + 184) = v60 | 8;
        }
      }
    }
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v61 = v99;
            if ( (__int64 *)v99 == &v99 )
            {
              *v108 = v7;
              v7 = 0LL;
              goto LABEL_199;
            }
            if ( *(__int64 **)(v99 + 8) != &v99 )
            {
              goto LABEL_207;
            }
            v62 = *(_QWORD *)v99;
            if ( *(_QWORD *)(*(_QWORD *)v99 + 8LL) != v99 )
            {
              goto LABEL_207;
            }
            v99 = *(_QWORD *)v99;
            *(_QWORD *)(v62 + 8) = &v99;
            v89 = v61;
            if ( !PnpIsNullGuid((void *)(v61 + 188)) )
            {
              v63 = v89;
              if ( !*(_QWORD *)(v89 + 176) )
              {
                break;
              }
            }
            if ( (unsigned int)Feature_KernelPnP_LogBlockedDrivers__private_IsEnabledDeviceUsageNoInline() )
            {
              IsNullGuid = PnpIsNullGuid((void *)(v89 + 188));
              *(_DWORD *)(v89 + 448) = IsNullGuid ? -1073741811 : -1073741637;
              v82 = *(__int64 **)(v52 + 32);
              v83 = v89;
              if ( *v82 != v52 + 24 )
              {
                goto LABEL_207;
              }
              *(_QWORD *)v89 = v52 + 24;
              *(_QWORD *)(v83 + 8) = v82;
              *v82 = v83;
              *(_QWORD *)(v52 + 32) = v83;
            }
            else
            {
              PiDevCfgFreeDriverNode(v89);
            }
          }
          v64 = *(_QWORD *)(v89 + 144);
          if ( v64 )
          {
            v65 = *(_DWORD *)(v7 + 152);
            v66 = 0;
            if ( !v65 )
            {
LABEL_150:
              if ( (unsigned int)Feature_KernelPnP_LogBlockedDrivers__private_IsEnabledDeviceUsageNoInline() )
              {
                *(_DWORD *)(v89 + 448) = -1073741127;
                goto LABEL_152;
              }
              goto LABEL_171;
            }
            v67 = *(_DWORD *)(v89 + 152);
            while ( 1 )
            {
              v68 = 0;
              if ( v67 )
              {
                v69 = *(_QWORD *)(v7 + 144);
                while ( 1 )
                {
                  v70 = (_QWORD *)(v64 + 16LL * v68);
                  if ( *(_QWORD *)(v69 + 16LL * v66) == *v70 && *(_QWORD *)(v69 + 16LL * v66 + 8) == v70[1] )
                  {
                    break;
                  }
                  if ( ++v68 >= v67 )
                  {
                    goto LABEL_149;
                  }
                }
                if ( v70 )
                {
                  break;
                }
              }
LABEL_149:
              if ( ++v66 >= v65 )
              {
                goto LABEL_150;
              }
            }
          }
          if ( !v42 )
          {
            break;
          }
          if ( !v107 )
          {
            goto LABEL_167;
          }
          if ( *v107 != 42 || v107[1] )
          {
            v74 = v107;
            if ( !*v107 )
            {
              goto LABEL_167;
            }
            while ( !PiDevCfgMatchDriverConfigurationId(v63, v74) )
            {
              v75 = -1LL;
              do
              {
                ++v75;
              }
              while ( v74[v75] );
              v74 += v75 + 1;
              if ( !*v74 )
              {
                goto LABEL_167;
              }
              v63 = v89;
            }
            v63 = v89;
          }
          if ( v63 )
          {
            break;
          }
LABEL_167:
          if ( (unsigned int)Feature_KernelPnP_LogBlockedDrivers__private_IsEnabledDeviceUsageNoInline() )
          {
            *(_DWORD *)(v89 + 448) = -1073740007;
            goto LABEL_152;
          }
LABEL_171:
          PiDevCfgFreeDriverNode(v89);
          v52 = v94;
        }
        if ( (*(_DWORD *)(v63 + 184) & 0x200) == 0 )
        {
          break;
        }
        if ( !(unsigned int)Feature_KernelPnP_LogBlockedDrivers__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_171;
        }
LABEL_152:
        v52 = v94;
        v71 = v89;
        v72 = v94 + 24;
        v73 = *(__int64 **)(v94 + 32);
        if ( *v73 != v94 + 24 )
        {
          goto LABEL_207;
        }
        *(_QWORD *)v89 = v72;
        *(_QWORD *)(v71 + 8) = v73;
        *v73 = v71;
        *(_QWORD *)(v72 + 8) = v71;
      }
      for ( i = *(_QWORD *)(v7 + 208); ; i = *(_QWORD *)i )
      {
        if ( i == v7 + 208 )
        {
          goto LABEL_177;
        }
        if ( *(_QWORD *)(i + 188) == *(_QWORD *)(v63 + 188) && *(_QWORD *)(i + 196) == *(_QWORD *)(v63 + 196) )
        {
          break;
        }
      }
      if ( *(_QWORD *)(i + 144) )
      {
        if ( !*(_QWORD *)(v63 + 144) )
        {
          goto LABEL_183;
        }
      }
      else if ( *(_QWORD *)(v63 + 144) )
      {
        goto LABEL_189;
      }
      if ( (int)PiDevCfgCompareDrivers(v63, i, 0) >= 0 )
      {
LABEL_183:
        i = v63;
        v63 = 0LL;
        v89 = 0LL;
        goto LABEL_184;
      }
LABEL_189:
      v78 = *(_QWORD *)i;
      if ( *(_QWORD *)(*(_QWORD *)i + 8LL) != i )
      {
        goto LABEL_207;
      }
      v79 = *(__int64 **)(i + 8);
      if ( *v79 != i )
      {
        goto LABEL_207;
      }
      *v79 = v78;
      *(_QWORD *)(v78 + 8) = v79;
      v63 = v89;
LABEL_184:
      if ( !i )
      {
        goto LABEL_177;
      }
      if ( !(unsigned int)Feature_KernelPnP_LogBlockedDrivers__private_IsEnabledDeviceUsageNoInline() )
      {
        PiDevCfgFreeDriverNode(i);
        v63 = v89;
LABEL_177:
        v52 = v94;
        goto LABEL_178;
      }
      v52 = v94;
      *(_DWORD *)(i + 448) = -1073741198;
      v80 = *(__int64 **)(v52 + 32);
      if ( *v80 != v52 + 24 )
      {
        goto LABEL_207;
      }
      *(_QWORD *)i = v52 + 24;
      *(_QWORD *)(i + 8) = v80;
      *v80 = i;
      v63 = v89;
      *(_QWORD *)(v52 + 32) = i;
LABEL_178:
      if ( v63 )
      {
        v77 = *(__int64 **)(v7 + 216);
        if ( *v77 != v7 + 208 )
        {
          goto LABEL_207;
        }
        *(_QWORD *)v63 = v7 + 208;
        *(_QWORD *)(v63 + 8) = v77;
        *v77 = v63;
        *(_QWORD *)(v7 + 216) = v63;
      }
    }
  }
  if ( v6 != -1073740949 )
  {
    v43 = wcschr(Str, 0x3Au);
    v44 = v43;
    if ( !v43 || (*v43 = 0, (v45 = wcschr(v43 + 1, 0x2Cu)) == 0LL) )
    {
      ObjectProperty = -1073741773;
      goto LABEL_199;
    }
    *v45 = 0;
    if ( (int)PiDevCfgQueryDriverNode(v42, v44 + 1, 0, 0, 4, (int *)v109, &v89) >= 0 )
    {
      v46 = (__int64 *)v89;
      if ( (*(_DWORD *)(v89 + 184) & 0x200) != 0 )
      {
        v47 = v92;
        if ( (__int64 *)*v92 != &v91 )
        {
          goto LABEL_207;
        }
        *(_QWORD *)(v89 + 8) = v92;
        *v46 = (__int64)&v91;
        v6 = -1073740949;
        *v47 = (__int64)v46;
        v92 = v46;
        v46 = 0LL;
        v89 = 0LL;
      }
      if ( v46 )
      {
        v7 = (__int64)v46;
        goto LABEL_114;
      }
    }
  }
LABEL_115:
  if ( !v6 || (ObjectProperty = v6, v6 == -1073741772) )
  {
    ObjectProperty = -1073740656;
  }
  if ( (unsigned int)Feature_KernelPnP_LogBlockedDrivers__private_IsEnabledDeviceUsageNoInline() )
  {
    for ( j = v94; ; *(_QWORD *)(j + 32) = v49 )
    {
      v49 = (_QWORD *)v91;
      if ( (__int64 *)v91 == &v91 )
      {
        goto LABEL_199;
      }
      if ( *(__int64 **)(v91 + 8) != &v91 )
      {
        break;
      }
      v50 = *(_QWORD *)v91;
      if ( *(_QWORD *)(*(_QWORD *)v91 + 8LL) != v91 )
      {
        break;
      }
      v91 = *(_QWORD *)v91;
      *(_QWORD *)(v50 + 8) = &v91;
      v51 = *(_QWORD **)(j + 32);
      v89 = (__int64)v49;
      if ( *v51 != j + 24 )
      {
        break;
      }
      *v49 = j + 24;
      v49[1] = v51;
      *v51 = v49;
    }
LABEL_207:
    __fastfail(3u);
  }
LABEL_199:
  while ( 1 )
  {
    v84 = v91;
    if ( (__int64 *)v91 == &v91 )
    {
      break;
    }
    if ( *(__int64 **)(v91 + 8) != &v91 )
    {
      goto LABEL_207;
    }
    v85 = *(_QWORD *)v91;
    if ( *(_QWORD *)(*(_QWORD *)v91 + 8LL) != v91 )
    {
      goto LABEL_207;
    }
    v91 = *(_QWORD *)v91;
    *(_QWORD *)(v85 + 8) = &v91;
    v89 = v84;
    PiDevCfgFreeDriverNode(v84);
  }
  while ( 1 )
  {
    v86 = v99;
    if ( (__int64 *)v99 == &v99 )
    {
      break;
    }
    if ( *(__int64 **)(v99 + 8) != &v99 )
    {
      goto LABEL_207;
    }
    v87 = *(_QWORD *)v99;
    if ( *(_QWORD *)(*(_QWORD *)v99 + 8LL) != v99 )
    {
      goto LABEL_207;
    }
    v99 = *(_QWORD *)v99;
    *(_QWORD *)(v87 + 8) = &v99;
    v89 = v86;
    PiDevCfgFreeDriverNode(v86);
  }
  if ( v7 )
  {
    PiDevCfgFreeDriverNode(v7);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return (unsigned int)ObjectProperty;
}
