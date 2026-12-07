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
  __int64 i; // r15
  _QWORD *v49; // rcx
  __int64 v50; // rax
  _QWORD *v51; // rdx
  __int64 v52; // r15
  _QWORD *v53; // rax
  __int64 v54; // rcx
  _QWORD *v55; // rdx
  int v56; // ebx
  __int64 v57; // rcx
  __int64 v58; // rax
  bool IsNullGuid; // al
  __int64 v60; // rbx
  __int64 v61; // r15
  unsigned int v62; // edi
  unsigned int v63; // edx
  unsigned int v64; // r10d
  unsigned int v65; // ecx
  __int64 v66; // r11
  _QWORD *v67; // r9
  const wchar_t *v68; // rdi
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rcx
  __int64 *v72; // rdx
  __int64 v73; // rax
  __int64 j; // rdi
  __int64 *v75; // rcx
  __int64 v76; // rax
  __int64 *v77; // rcx
  __int64 v78; // rcx
  __int64 *v79; // rax
  bool v80; // al
  __int64 *v81; // rdx
  __int64 v82; // rax
  __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rcx
  __int64 v86; // rax
  int v88; // [rsp+60h] [rbp-A0h]
  __int64 v89; // [rsp+68h] [rbp-98h] BYREF
  __int64 v90; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v91; // [rsp+78h] [rbp-88h]
  unsigned int v92; // [rsp+80h] [rbp-80h]
  SIZE_T NumberOfBytes; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v94; // [rsp+90h] [rbp-70h]
  int v95; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v96; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v97; // [rsp+A0h] [rbp-60h]
  __int64 v98; // [rsp+A8h] [rbp-58h] BYREF
  __int64 *v99; // [rsp+B0h] [rbp-50h]
  __int64 v100; // [rsp+B8h] [rbp-48h]
  _WORD *Pool2; // [rsp+C0h] [rbp-40h]
  wchar_t *Str; // [rsp+C8h] [rbp-38h]
  int v103; // [rsp+D0h] [rbp-30h]
  unsigned __int16 **v104; // [rsp+D8h] [rbp-28h]
  unsigned __int16 *v105; // [rsp+E0h] [rbp-20h]
  const wchar_t *v106; // [rsp+E8h] [rbp-18h]
  __int64 *v107; // [rsp+F0h] [rbp-10h]
  __int64 v108[2]; // [rsp+F8h] [rbp-8h] BYREF
  int v109; // [rsp+108h] [rbp+8h]

  v107 = a3;
  v94 = a1;
  v109 = 0;
  v88 = 0;
  v91 = &v90;
  Str = 0LL;
  v90 = (__int64)&v90;
  v106 = 0LL;
  v99 = &v98;
  v98 = (__int64)&v98;
  ObjectProperty = 0;
  v6 = 0;
  v95 = 1;
  NumberOfBytes = 0LL;
  v7 = 0LL;
  v89 = 0LL;
  *(_OWORD *)v108 = 0LL;
  PiDevCfgClearDeviceDrivers(a1);
  if ( a2 )
  {
    Str = a2;
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( a2[v8] );
    v106 = (const wchar_t *)((unsigned __int64)&a2[v8 + 1] & -(__int64)(a2[v8 + 1] != 0));
  }
  v9 = 1;
  if ( PnpSetupInProgress )
  {
    v9 = 3;
  }
  v103 = v9;
  PiDevCfgQueryDriverPolicy((unsigned int *)v108);
  LODWORD(v10) = 520;
  v100 = 520LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x208uLL, 'cdpP');
  v11 = Pool2;
  if ( !Pool2 )
  {
LABEL_8:
    ObjectProperty = -1073741670;
    goto LABEL_188;
  }
  v12 = 0;
  v13 = (unsigned __int16 **)(a1 + 48);
  v96 = 0;
  v104 = (unsigned __int16 **)(a1 + 48);
  do
  {
    v14 = *v13;
    v105 = v14;
    if ( v14 )
    {
      v15 = 0;
      v92 = 0;
      if ( *v14 )
      {
        while ( 1 )
        {
          v95 = 1;
          LODWORD(NumberOfBytes) = 0;
          ObjectProperty = PnpGetObjectProperty(
                             *(_QWORD **)&PiPnpRtlCtx,
                             v14,
                             0xBu,
                             (void *)0xFFFFFFFFFFFFFFFFLL,
                             0LL,
                             (__int64)&DEVPKEY_DeviceId_DriverInfMatches,
                             &v95,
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
                goto LABEL_38;
              }
              v10 = (unsigned int)NumberOfBytes;
              v100 = (unsigned int)NumberOfBytes;
              if ( v11 )
              {
                ExFreePoolWithTag(v11, 0);
              }
              v16 = ExAllocatePool2(POOL_FLAG_PAGED, v10, 'cdpP');
              Pool2 = v16;
              v11 = v16;
              if ( !v16 )
              {
                goto LABEL_8;
              }
              ObjectProperty = PnpGetObjectProperty(
                                 *(_QWORD **)&PiPnpRtlCtx,
                                 v14,
                                 0xBu,
                                 (void *)0xFFFFFFFFFFFFFFFFLL,
                                 0LL,
                                 (__int64)&DEVPKEY_DeviceId_DriverInfMatches,
                                 &v95,
                                 v16,
                                 v10,
                                 (__int64)&NumberOfBytes,
                                 0);
              if ( ObjectProperty >= 0 )
              {
                goto LABEL_19;
              }
            }
          }
          if ( ObjectProperty == -1073741670 )
          {
            goto LABEL_97;
          }
          Pool2 = v11;
          v100 = (unsigned int)v10;
          if ( ObjectProperty < 0 )
          {
            if ( ObjectProperty == -1073741790 || ObjectProperty == -1073740697 )
            {
              if ( !v6 || (v100 = (unsigned int)v10, Pool2 = v11, v6 != -1073741772) )
              {
                v6 = ObjectProperty;
                v88 = ObjectProperty;
LABEL_37:
                Pool2 = v11;
                v100 = (unsigned int)v10;
              }
            }
            else
            {
              v100 = (unsigned int)v10;
              Pool2 = v11;
              if ( ObjectProperty == -1073741772 )
              {
                v6 = -1073741772;
                v88 = -1073741772;
                goto LABEL_37;
              }
            }
LABEL_38:
            ObjectProperty = 0;
            goto LABEL_94;
          }
LABEL_19:
          if ( v95 != 8210 )
          {
            goto LABEL_94;
          }
          v17 = v11;
          if ( !*v11 )
          {
            goto LABEL_93;
          }
          while ( 1 )
          {
            v18 = wcschr(v17, 0x5Cu);
            if ( !v18 )
            {
              goto LABEL_87;
            }
            ObjectProperty = DrvDbSplitDeviceIdDriverInfMatch(v17, 0LL, 0, (__int64)&NumberOfBytes + 4);
            if ( ObjectProperty < 0 )
            {
              break;
            }
            v19 = v96;
            v20 = (unsigned __int16 *)v17;
            v21 = v103;
            v17 = v18 + 1;
            *v18 = 0;
            v22 = v21;
            v23 = BYTE4(NumberOfBytes);
            v97 = v17;
            if ( v19 == 2 )
            {
              if ( BYTE4(NumberOfBytes) != 3 )
              {
                goto LABEL_87;
              }
              v22 = v21 | 8;
            }
            switch ( BYTE4(NumberOfBytes) )
            {
              case 1:
                v24 = v92;
                break;
              case 2:
                v25 = 4096;
                v24 = v92 + (HIWORD(NumberOfBytes) << 8);
                goto LABEL_44;
              case 3:
                v24 = v92 + (HIWORD(NumberOfBytes) << 8);
                break;
              default:
                goto LABEL_87;
            }
            v25 = 0;
LABEL_44:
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
                               (int *)v108,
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
                        goto LABEL_57;
                      }
                    }
                    *(_QWORD *)(v89 + 176) = v27;
LABEL_57:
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
                  v14 = v105;
                }
                if ( *(_QWORD *)(v26 + 176) )
                {
                  *(_DWORD *)(v26 + 108) |= 0xFFFFu;
                  v26 = v89;
                }
              }
              if ( v23 == 3 )
              {
                v32 = v99;
                if ( (__int64 *)*v99 != &v98 )
                {
                  goto LABEL_196;
                }
                *(_QWORD *)(v26 + 8) = v99;
                *(_QWORD *)v26 = &v98;
                *v32 = v26;
                v99 = (__int64 *)v26;
                goto LABEL_86;
              }
              if ( (*(_DWORD *)(v26 + 184) & 0x200) == 0 )
              {
                if ( Str )
                {
                  if ( !PiDevCfgMatchDriverConfigurationId(v26, Str) )
                  {
                    v36 = v91;
                    v37 = (__int64 *)v89;
                    if ( (__int64 *)*v91 != &v90 )
                    {
                      goto LABEL_196;
                    }
                    *(_QWORD *)(v89 + 8) = v91;
                    *v37 = (__int64)&v90;
                    *v36 = (__int64)v37;
                    v91 = v37;
                    goto LABEL_86;
                  }
                  v26 = v89;
                }
                if ( *(_QWORD *)(v26 + 176) )
                {
                  v38 = v91;
                }
                else
                {
                  if ( !v7 )
                  {
                    v7 = v26;
LABEL_86:
                    v17 = v97;
                    goto LABEL_87;
                  }
                  v39 = (int)PiDevCfgCompareDrivers(v26, v7, 0) < 0;
                  v38 = v91;
                  if ( v39 )
                  {
                    if ( (__int64 *)*v91 != &v90 )
                    {
                      goto LABEL_196;
                    }
                    *(_QWORD *)(v7 + 8) = v91;
                    *(_QWORD *)v7 = &v90;
                    *v38 = v7;
                    v91 = (__int64 *)v7;
                    v7 = v89;
                    goto LABEL_86;
                  }
                }
                if ( (__int64 *)*v38 != &v90 )
                {
                  goto LABEL_196;
                }
                *(_QWORD *)v26 = &v90;
                *(_QWORD *)(v26 + 8) = v38;
                *v38 = v26;
                v91 = (__int64 *)v26;
                goto LABEL_86;
              }
              v33 = v91;
              if ( (__int64 *)*v91 != &v90 )
              {
                goto LABEL_196;
              }
              *(_QWORD *)(v26 + 8) = v91;
              *(_QWORD *)v26 = &v90;
              v34 = Str;
              *v33 = v26;
              v91 = (__int64 *)v26;
              if ( !v34 )
              {
                goto LABEL_86;
              }
              matched = PiDevCfgMatchDriverConfigurationId(v89, v34);
              v17 = v97;
              if ( matched )
              {
                v6 = -1073740949;
                v88 = -1073740949;
                goto LABEL_88;
              }
            }
            else
            {
              ObjectProperty = 0;
            }
LABEL_87:
            v6 = v88;
LABEL_88:
            v40 = -1LL;
            do
            {
              ++v40;
            }
            while ( v17[v40] );
            v17 += v40 + 1;
            if ( !*v17 )
            {
              goto LABEL_93;
            }
          }
          v6 = v88;
LABEL_93:
          v15 = v92;
LABEL_94:
          v41 = -1LL;
          do
          {
            ++v41;
          }
          while ( v14[v41] );
          LODWORD(v10) = v100;
          v11 = Pool2;
          v14 += v41 + 1;
          ++v15;
          v105 = v14;
          v92 = v15;
          if ( !*v14 )
          {
LABEL_97:
            v13 = v104;
            v12 = v96;
            break;
          }
        }
      }
      if ( ObjectProperty < 0 )
      {
        goto LABEL_188;
      }
    }
    ++v12;
    v13 += 2;
    v96 = v12;
    v104 = v13;
  }
  while ( v12 < 3 );
  v42 = Str;
  if ( !Str )
  {
LABEL_112:
    if ( !v7 )
    {
      goto LABEL_113;
    }
    goto LABEL_122;
  }
  if ( !v7 )
  {
    if ( v6 == -1073740949 )
    {
      goto LABEL_113;
    }
    v43 = wcschr(Str, 0x3Au);
    v44 = v43;
    if ( !v43 || (*v43 = 0, (v45 = wcschr(v43 + 1, 0x2Cu)) == 0LL) )
    {
      ObjectProperty = -1073741773;
      goto LABEL_188;
    }
    *v45 = 0;
    if ( (int)PiDevCfgQueryDriverNode(v42, v44 + 1, 0, 0, 4, (int *)v108, &v89) < 0 )
    {
      goto LABEL_113;
    }
    v46 = (__int64 *)v89;
    if ( (*(_DWORD *)(v89 + 184) & 0x200) != 0 )
    {
      v47 = v91;
      if ( (__int64 *)*v91 != &v90 )
      {
        goto LABEL_196;
      }
      *(_QWORD *)(v89 + 8) = v91;
      *v46 = (__int64)&v90;
      v6 = -1073740949;
      *v47 = (__int64)v46;
      v91 = v46;
      v46 = 0LL;
      v89 = 0LL;
    }
    if ( !v46 )
    {
LABEL_113:
      if ( !v6 || (ObjectProperty = v6, v6 == -1073741772) )
      {
        ObjectProperty = -1073740656;
      }
      for ( i = v94; ; *(_QWORD *)(i + 32) = v49 )
      {
        v49 = (_QWORD *)v90;
        if ( (__int64 *)v90 == &v90 )
        {
          goto LABEL_188;
        }
        if ( *(__int64 **)(v90 + 8) != &v90 )
        {
          break;
        }
        v50 = *(_QWORD *)v90;
        if ( *(_QWORD *)(*(_QWORD *)v90 + 8LL) != v90 )
        {
          break;
        }
        v90 = *(_QWORD *)v90;
        *(_QWORD *)(v50 + 8) = &v90;
        v51 = *(_QWORD **)(i + 32);
        v89 = (__int64)v49;
        if ( *v51 != i + 24 )
        {
          break;
        }
        *v49 = i + 24;
        v49[1] = v51;
        *v51 = v49;
      }
LABEL_196:
      __fastfail(3u);
    }
    v7 = (__int64)v46;
    goto LABEL_112;
  }
LABEL_122:
  v52 = v94;
  while ( 1 )
  {
    v53 = (_QWORD *)v90;
    if ( (__int64 *)v90 == &v90 )
    {
      break;
    }
    if ( *(__int64 **)(v90 + 8) != &v90 )
    {
      goto LABEL_196;
    }
    v54 = *(_QWORD *)v90;
    if ( *(_QWORD *)(*(_QWORD *)v90 + 8LL) != v90 )
    {
      goto LABEL_196;
    }
    v90 = *(_QWORD *)v90;
    *(_QWORD *)(v54 + 8) = &v90;
    v55 = *(_QWORD **)(v52 + 32);
    v89 = (__int64)v53;
    if ( *v55 != v52 + 24 )
    {
      goto LABEL_196;
    }
    *v53 = v52 + 24;
    v53[1] = v55;
    *v55 = v53;
    *(_QWORD *)(v52 + 32) = v53;
    if ( (*(_DWORD *)(v89 + 184) & 4) != 0 )
    {
      v56 = *(_DWORD *)(v7 + 184);
      if ( (v56 & 8) == 0 && (int)PiDevCfgCompareDrivers(v89, v7, 4) < 0 )
      {
        *(_DWORD *)(v7 + 184) = v56 | 8;
      }
    }
  }
  while ( 1 )
  {
    v57 = v98;
    if ( (__int64 *)v98 == &v98 )
    {
      break;
    }
    if ( *(__int64 **)(v98 + 8) != &v98 )
    {
      goto LABEL_196;
    }
    v58 = *(_QWORD *)v98;
    if ( *(_QWORD *)(*(_QWORD *)v98 + 8LL) != v98 )
    {
      goto LABEL_196;
    }
    v98 = *(_QWORD *)v98;
    *(_QWORD *)(v58 + 8) = &v98;
    v89 = v57;
    IsNullGuid = PnpIsNullGuid((void *)(v57 + 188));
    v60 = v89;
    if ( IsNullGuid || *(_QWORD *)(v89 + 176) )
    {
      v80 = PnpIsNullGuid((void *)(v89 + 188));
      *(_DWORD *)(v89 + 432) = v80 ? -1073741811 : -1073741637;
      v81 = *(__int64 **)(v52 + 32);
      v82 = v89;
      if ( *v81 != v52 + 24 )
      {
        goto LABEL_196;
      }
      *(_QWORD *)v89 = v52 + 24;
      *(_QWORD *)(v82 + 8) = v81;
      *v81 = v82;
      *(_QWORD *)(v52 + 32) = v82;
    }
    else
    {
      v61 = *(_QWORD *)(v89 + 144);
      if ( v61 )
      {
        v62 = *(_DWORD *)(v7 + 152);
        v63 = 0;
        if ( !v62 )
        {
LABEL_145:
          *(_DWORD *)(v89 + 432) = -1073741127;
          goto LABEL_160;
        }
        v64 = *(_DWORD *)(v89 + 152);
        while ( 1 )
        {
          v65 = 0;
          if ( v64 )
          {
            v66 = *(_QWORD *)(v7 + 144);
            while ( 1 )
            {
              v67 = (_QWORD *)(v61 + 16LL * v65);
              if ( *(_QWORD *)(v66 + 16LL * v63) == *v67 && *(_QWORD *)(v66 + 16LL * v63 + 8) == v67[1] )
              {
                break;
              }
              if ( ++v65 >= v64 )
              {
                goto LABEL_144;
              }
            }
            if ( v67 )
            {
              break;
            }
          }
LABEL_144:
          if ( ++v63 >= v62 )
          {
            goto LABEL_145;
          }
        }
      }
      if ( !v42 )
      {
        goto LABEL_162;
      }
      if ( !v106 )
      {
        goto LABEL_159;
      }
      if ( *v106 == 42 && !v106[1] )
      {
        goto LABEL_158;
      }
      v68 = v106;
      if ( *v106 )
      {
        while ( !PiDevCfgMatchDriverConfigurationId(v60, v68) )
        {
          v69 = -1LL;
          do
          {
            ++v69;
          }
          while ( v68[v69] );
          v60 = v89;
          v68 += v69 + 1;
          if ( !*v68 )
          {
            goto LABEL_159;
          }
        }
        v60 = v89;
LABEL_158:
        if ( !v60 )
        {
          goto LABEL_159;
        }
LABEL_162:
        if ( (*(_DWORD *)(v60 + 184) & 0x200) != 0 )
        {
          v52 = v94;
          v73 = v94 + 24;
          goto LABEL_172;
        }
        for ( j = *(_QWORD *)(v7 + 208); ; j = *(_QWORD *)j )
        {
          if ( j == v7 + 208 )
          {
            v52 = v94;
            goto LABEL_170;
          }
          if ( *(_QWORD *)(j + 188) == *(_QWORD *)(v60 + 188) && *(_QWORD *)(j + 196) == *(_QWORD *)(v60 + 196) )
          {
            break;
          }
        }
        if ( !*(_QWORD *)(j + 144) )
        {
          if ( !*(_QWORD *)(v60 + 144) )
          {
            goto LABEL_181;
          }
          goto LABEL_182;
        }
        if ( !*(_QWORD *)(v60 + 144) )
        {
          goto LABEL_176;
        }
LABEL_181:
        if ( (int)PiDevCfgCompareDrivers(v60, j, 0) >= 0 )
        {
LABEL_176:
          j = v60;
          v60 = 0LL;
          v89 = 0LL;
          goto LABEL_177;
        }
LABEL_182:
        v78 = *(_QWORD *)j;
        if ( *(_QWORD *)(*(_QWORD *)j + 8LL) != j )
        {
          goto LABEL_196;
        }
        v79 = *(__int64 **)(j + 8);
        if ( *v79 != j )
        {
          goto LABEL_196;
        }
        *v79 = v78;
        *(_QWORD *)(v78 + 8) = v79;
        v60 = v89;
LABEL_177:
        v52 = v94;
        if ( j )
        {
          v76 = v94 + 24;
          *(_DWORD *)(j + 432) = -1073741198;
          v77 = *(__int64 **)(v52 + 32);
          if ( *v77 != v52 + 24 )
          {
            goto LABEL_196;
          }
          *(_QWORD *)j = v76;
          *(_QWORD *)(j + 8) = v77;
          *v77 = j;
          v60 = v89;
          *(_QWORD *)(v52 + 32) = j;
        }
LABEL_170:
        if ( v60 )
        {
          v73 = v7 + 208;
LABEL_172:
          v75 = *(__int64 **)(v73 + 8);
          if ( *v75 != v73 )
          {
            goto LABEL_196;
          }
          *(_QWORD *)v60 = v73;
          *(_QWORD *)(v60 + 8) = v75;
          *v75 = v60;
          *(_QWORD *)(v73 + 8) = v60;
        }
      }
      else
      {
LABEL_159:
        *(_DWORD *)(v60 + 432) = -1073740007;
LABEL_160:
        v52 = v94;
        v70 = v89;
        v71 = v94 + 24;
        v72 = *(__int64 **)(v94 + 32);
        if ( *v72 != v94 + 24 )
        {
          goto LABEL_196;
        }
        *(_QWORD *)v89 = v71;
        *(_QWORD *)(v70 + 8) = v72;
        *v72 = v70;
        *(_QWORD *)(v71 + 8) = v70;
      }
    }
  }
  *v107 = v7;
  v7 = 0LL;
LABEL_188:
  while ( 1 )
  {
    v83 = v90;
    if ( (__int64 *)v90 == &v90 )
    {
      break;
    }
    if ( *(__int64 **)(v90 + 8) != &v90 )
    {
      goto LABEL_196;
    }
    v84 = *(_QWORD *)v90;
    if ( *(_QWORD *)(*(_QWORD *)v90 + 8LL) != v90 )
    {
      goto LABEL_196;
    }
    v90 = *(_QWORD *)v90;
    *(_QWORD *)(v84 + 8) = &v90;
    v89 = v83;
    PiDevCfgFreeDriverNode(v83);
  }
  while ( 1 )
  {
    v85 = v98;
    if ( (__int64 *)v98 == &v98 )
    {
      break;
    }
    if ( *(__int64 **)(v98 + 8) != &v98 )
    {
      goto LABEL_196;
    }
    v86 = *(_QWORD *)v98;
    if ( *(_QWORD *)(*(_QWORD *)v98 + 8LL) != v98 )
    {
      goto LABEL_196;
    }
    v98 = *(_QWORD *)v98;
    *(_QWORD *)(v86 + 8) = &v98;
    v89 = v85;
    PiDevCfgFreeDriverNode(v85);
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
