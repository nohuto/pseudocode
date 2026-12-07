/*
 * XREFs of PciDeviceAssembleCustomProperties
 * Callers:
 *     PciDeviceSetCustomProperties
 * Callees:
 *     _guard_dispatch_icall
 *     memmove
 *     PciDeviceQueryAtomics
 *     PciGetCurrentDeviceSpeedAndMode
 *     PciGetDeviceD3ColdCapability
 *     PciGetDeviceSupportedLinkSubState
 *     PciGetDeviceTypeProperty
 *     PciGetParentUSB4DvsecPortType
 *     PciGetVcResourceControlRegisters
 *     PciIsSriovDriverAvailable
 */

__int64 __fastcall PciDeviceAssembleCustomProperties(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned __int8 v3; // bl
  __int64 v5; // r14
  __int64 v6; // r12
  __int64 v7; // r13
  char v8; // dl
  __int64 v9; // r8
  int v10; // r10d
  unsigned int v11; // eax
  __int64 v12; // r9
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  __int64 VcResourceControlRegisters; // rax
  int CurrentDeviceSpeedAndMode; // eax
  int DeviceTypeProperty; // eax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  int v27; // eax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  bool v34; // zf
  __int64 v35; // r11
  __int64 v36; // r8
  unsigned __int8 v37; // r10
  unsigned __int8 v38; // r9
  unsigned __int8 v39; // r15
  unsigned __int8 v40; // cl
  int v41; // edx
  unsigned int v42; // ecx
  int v43; // eax
  int v44; // eax
  bool v45; // cf
  __int64 v46; // rax
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  unsigned int v55; // ecx
  unsigned int v56; // ecx
  unsigned int v57; // ecx
  unsigned int v58; // ecx
  BOOL IsSriovDriverAvailable; // eax
  bool v60; // dl
  int v61; // ecx
  unsigned int v62; // ecx
  unsigned int v63; // ecx
  unsigned int v64; // ecx
  unsigned int v65; // ecx
  __int64 v66; // rax
  unsigned int v67; // ecx
  unsigned int v68; // ecx
  unsigned int v69; // ecx
  unsigned int v70; // ecx
  PVOID Pool2; // rbx
  unsigned int v72; // ecx
  unsigned int v73; // ecx
  unsigned int v74; // ecx
  bool v75; // al
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 v78; // rcx
  __int64 v79; // rax
  int v80; // eax
  unsigned int v82; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v83; // [rsp+34h] [rbp-44h] BYREF
  int v84; // [rsp+38h] [rbp-40h] BYREF
  int v85; // [rsp+3Ch] [rbp-3Ch]
  __int64 v86; // [rsp+40h] [rbp-38h]
  __int64 v87; // [rsp+48h] [rbp-30h]
  __int64 v88; // [rsp+50h] [rbp-28h]
  __int128 v89; // [rsp+58h] [rbp-20h] BYREF
  char v91; // [rsp+C8h] [rbp+50h] BYREF
  char v92; // [rsp+D0h] [rbp+58h]
  unsigned int v93; // [rsp+D8h] [rbp+60h] BYREF

  v2 = a1[27];
  v3 = 0;
  v91 = 0;
  v82 = 0;
  v83 = 0;
  v5 = (__int64)a1;
  v84 = 0;
  v6 = 0LL;
  v93 = 0;
  v87 = v2;
  v89 = 0LL;
  if ( v2 )
  {
    v6 = *(_QWORD *)(v2 + 72);
  }
  v7 = a1[26];
  v8 = 0;
  v88 = v7;
  v92 = 0;
  if ( v7 )
  {
    v8 = *(_BYTE *)(v7 + 24);
    v92 = v8;
  }
  v9 = a1[17];
  v10 = 4;
  v86 = v9;
  v11 = 0;
  v85 = 0;
  v12 = 0xFFFFFFFFLL;
  while ( v11 < 0x2E )
  {
    v13 = *(_DWORD *)(*(_QWORD *)a2 + 16LL);
    if ( v13 > 0x17 )
    {
      if ( v13 > 0x25 )
      {
        if ( v13 > 0x2B )
        {
          v72 = v13 - 44;
          if ( v72 )
          {
            v73 = v72 - 1;
            if ( v73 )
            {
              v74 = v73 - 1;
              if ( v74 )
              {
                if ( v74 != 1 )
                {
                  return 0LL;
                }
                if ( v2 )
                {
                  v45 = _bittest64((const signed __int64 *)(v5 + 1688), 0x28u);
                  *(_DWORD *)(a2 + 32) = 0;
                  if ( v45 )
                  {
LABEL_77:
                    *(_QWORD *)(a2 + 24) = v12;
                    goto LABEL_270;
                  }
                  goto LABEL_78;
                }
              }
              else if ( v2 )
              {
                v75 = (*(_BYTE *)(v2 + 40) & 0xFu) >= 2
                   && (*(_DWORD *)(v2 + 52) & 0x10000000) != 0
                   && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 8) + 144LL) + 144LL) == 0LL;
                v45 = v75;
                goto LABEL_122;
              }
            }
            else if ( v2 )
            {
              v76 = *(_QWORD *)(v5 + 144);
              if ( v76 )
              {
                v77 = *(_QWORD *)(v76 + 144);
                if ( v77 )
                {
                  if ( *(_WORD *)(v77 + 992) )
                  {
                    VcResourceControlRegisters = *(_QWORD *)(v77 + 1000);
                    goto LABEL_25;
                  }
                }
              }
            }
          }
          else if ( v2 )
          {
            v78 = *(_QWORD *)(v5 + 144);
            if ( v78 )
            {
              v79 = *(_QWORD *)(v78 + 144);
              if ( v79 )
              {
                if ( *(_WORD *)(v79 + 936) )
                {
                  if ( *(_WORD *)(v79 + 940) == 35 )
                  {
                    v80 = *(unsigned __int16 *)(v78 + 1280);
                    if ( (_WORD)v80 )
                    {
                      *(_DWORD *)(a2 + 32) = 0;
                      *(_DWORD *)(a2 + 16) = v80 + 2;
                      *(_QWORD *)(a2 + 24) = *(_QWORD *)(*(_QWORD *)(v5 + 144) + 1288LL);
                    }
                  }
                }
              }
            }
          }
        }
        else if ( v13 == 43 )
        {
          if ( v2 )
          {
            v45 = (*(_QWORD *)(v5 + 1712) & 0x200000000000000LL) != 0;
LABEL_122:
            v46 = v12 & -(__int64)v45;
            goto LABEL_123;
          }
        }
        else
        {
          v67 = v13 - 38;
          if ( v67 )
          {
            v68 = v67 - 1;
            if ( v68 )
            {
              v69 = v68 - 1;
              if ( v69 )
              {
                v70 = v69 - 1;
                if ( v70 )
                {
                  if ( v70 != 1 )
                  {
                    return 0LL;
                  }
                  if ( v2 && PciGetParentUSB4DvsecPortType(v5, &v93) )
                  {
                    if ( v93 < 2 )
                    {
                      VcResourceControlRegisters = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v5 + 144) + 144LL) + 956LL);
                      goto LABEL_25;
                    }
                    if ( v93 == 2 )
                    {
                      *(_DWORD *)(a2 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 144) + 144LL) + 968LL);
                      *(_DWORD *)(a2 + 12) = 4099;
                      *(_DWORD *)(a2 + 32) = 0;
                      Pool2 = ExAllocatePool2(
                                POOL_FLAG_NON_PAGED,
                                *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v5 + 144) + 144LL) + 968LL),
                                'BicP');
                      memmove(
                        Pool2,
                        *(const void **)(*(_QWORD *)(*(_QWORD *)(v5 + 144) + 144LL) + 960LL),
                        *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v5 + 144) + 144LL) + 968LL));
                      *(_QWORD *)(a2 + 24) = Pool2;
LABEL_98:
                      v3 = 0;
                      goto LABEL_99;
                    }
                  }
                }
                else if ( v2 && PciGetParentUSB4DvsecPortType(v5, &v93) )
                {
                  VcResourceControlRegisters = v93;
                  goto LABEL_25;
                }
              }
              else if ( v2 && *(_WORD *)(v2 + 100) )
              {
                VcResourceControlRegisters = *(_QWORD *)(v2 + 104);
                goto LABEL_25;
              }
            }
            else if ( v2 )
            {
              if ( *(_WORD *)(v2 + 328) )
              {
                VcResourceControlRegisters = (__int64)PciGetVcResourceControlRegisters(v2);
                v9 = v86;
                v12 = 0xFFFFFFFFLL;
                v10 = 4;
                if ( VcResourceControlRegisters )
                {
                  goto LABEL_25;
                }
              }
            }
          }
          else if ( v2 )
          {
            *(_QWORD *)(a2 + 24) = (unsigned int)PciGetDeviceD3ColdCapability(v5);
            goto LABEL_99;
          }
        }
      }
      else if ( v13 == 37 )
      {
        if ( (*(_DWORD *)(v5 + 1688) & 0x4000000) != 0 )
        {
          *(_QWORD *)(a2 + 24) = v12;
          goto LABEL_26;
        }
      }
      else if ( v13 > 0x1F )
      {
        v62 = v13 - 32;
        if ( v62 )
        {
          v63 = v62 - 1;
          if ( v63 )
          {
            v64 = v63 - 1;
            if ( !v64 )
            {
              *(_QWORD *)&v89 = *(_QWORD *)(v5 + 128);
              BYTE8(v89) = 0;
              v84 = 16;
              if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))HalDispatchTable->HalQuerySystemInformation)(
                     40LL,
                     16LL,
                     &v89,
                     &v84) >= 0
                && BYTE8(v89) )
              {
                v12 = 0xFFFFFFFFLL;
                v66 = 0xFFFFFFFFLL;
              }
              else
              {
                v66 = 0LL;
                v12 = 0xFFFFFFFFLL;
              }
              *(_QWORD *)(a2 + 24) = v66;
              goto LABEL_100;
            }
            v65 = v64 - 1;
            if ( v65 )
            {
              if ( v65 != 1 )
              {
                return 0LL;
              }
              *(_QWORD *)(a2 + 24) = (unsigned int)PciGetDeviceSupportedLinkSubState(v5);
LABEL_99:
              v12 = 0xFFFFFFFFLL;
LABEL_100:
              v9 = v86;
              v10 = 4;
              *(_DWORD *)(a2 + 32) = 0;
              goto LABEL_270;
            }
            if ( v2 )
            {
              if ( (int)PciDeviceQueryAtomics((int *)v2, &v91) < 0 || !v91 )
              {
                *(_QWORD *)(a2 + 24) = 0LL;
                goto LABEL_99;
              }
              v12 = 0xFFFFFFFFLL;
              *(_QWORD *)(a2 + 24) = 0xFFFFFFFFLL;
              goto LABEL_100;
            }
          }
          else if ( v2 )
          {
            v34 = *(_WORD *)(v2 + 274) == 0;
            goto LABEL_76;
          }
        }
        else if ( v2 )
        {
          VcResourceControlRegisters = *(unsigned __int16 *)(v2 + 270);
          goto LABEL_25;
        }
      }
      else if ( v13 == 31 )
      {
        if ( v2 )
        {
          v61 = *(_DWORD *)(v5 + 2172);
          *(_DWORD *)(a2 + 32) = 0;
          if ( v61 < 2 )
          {
            goto LABEL_78;
          }
          v46 = (v61 != 2) + 3LL;
          goto LABEL_124;
        }
      }
      else
      {
        v55 = v13 - 24;
        if ( v55 )
        {
          v56 = v55 - 1;
          if ( !v56 )
          {
            v60 = 1;
            if ( v7 )
            {
              v60 = PciEnableLegacyPcieRuntimePme != 0;
            }
            VcResourceControlRegisters = v12 & -(__int64)v60;
            goto LABEL_25;
          }
          v57 = v56 - 1;
          if ( v57 )
          {
            v58 = v57 - 3;
            if ( v58 )
            {
              if ( v58 != 1 )
              {
                return 0LL;
              }
              if ( v2 )
              {
                v34 = *(_WORD *)(v2 + 260) == 0;
                goto LABEL_76;
              }
            }
            else if ( v2 )
            {
              if ( *(_WORD *)(v2 + 268) || (PciSystemWideHackFlags & 0x2000000) != 0 )
              {
                *(_QWORD *)(a2 + 24) = 0LL;
                goto LABEL_26;
              }
              v46 = 2LL - (*(_BYTE *)(v5 + 2168) != 0);
LABEL_123:
              *(_DWORD *)(a2 + 32) = 0;
LABEL_124:
              *(_QWORD *)(a2 + 24) = v46;
            }
          }
          else if ( v2 && *(_WORD *)(v2 + 400) )
          {
            if ( *(int *)(v5 + 2172) < 2 && (PciSystemWideHackFlags & 0x2000000) == 0 )
            {
              *(_QWORD *)(a2 + 24) = 1LL;
              goto LABEL_26;
            }
            if ( *(_BYTE *)(v2 + 405) > *(_BYTE *)(*(_QWORD *)(v5 + 144) + 352LL) )
            {
              *(_QWORD *)(a2 + 24) = 3LL;
              goto LABEL_26;
            }
            IsSriovDriverAvailable = PciIsSriovDriverAvailable(v5);
            v9 = v86;
            v12 = 0xFFFFFFFFLL;
            v10 = 4;
            if ( !IsSriovDriverAvailable )
            {
              *(_QWORD *)(a2 + 24) = 2LL;
              goto LABEL_26;
            }
            v46 = (*(_QWORD *)(v5 + 1688) >> 25) & 4LL;
            goto LABEL_123;
          }
        }
      }
    }
    else
    {
      if ( v13 == 23 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v5 + 136) + 72LL) & 8) != 0
          || (PciSystemWideHackFlags & 0x80u) != 0
          || (TestOscOverride & 8) != 0 )
        {
          v54 = *(_QWORD *)(v5 + 216);
          if ( v54 )
          {
            if ( (*(_BYTE *)(v54 + 1467) & 1) == 0
              || (PciSystemWideHackFlags & 0x80u) != 0
              || PciAcpiMajorVersion != 6
              || (unsigned int)PciAcpiMinorVersion >= 3 )
            {
              VcResourceControlRegisters = *(unsigned __int16 *)(v2 + 1483);
              goto LABEL_25;
            }
          }
        }
        goto LABEL_270;
      }
      if ( v13 > 0xC )
      {
        if ( v13 > 0x12 )
        {
          v47 = v13 - 19;
          if ( v47 )
          {
            v48 = v47 - 1;
            if ( v48 )
            {
              v49 = v48 - 1;
              if ( v49 )
              {
                if ( v49 != 1 )
                {
                  return 0LL;
                }
                if ( (*(_BYTE *)(*(_QWORD *)(v5 + 136) + 72LL) & 8) != 0
                  || (PciSystemWideHackFlags & 0x80u) != 0
                  || (TestOscOverride & 8) != 0 )
                {
                  v50 = *(_QWORD *)(v5 + 216);
                  if ( v50 )
                  {
                    if ( (*(_BYTE *)(v50 + 1467) & 1) == 0
                      || (PciSystemWideHackFlags & 0x80u) != 0
                      || PciAcpiMajorVersion != 6
                      || (unsigned int)PciAcpiMinorVersion >= 3 )
                    {
                      VcResourceControlRegisters = *(_DWORD *)(v2 + 140) & 0x1E0;
                      goto LABEL_25;
                    }
                  }
                }
              }
              else if ( (*(_BYTE *)(*(_QWORD *)(v5 + 136) + 72LL) & 8) != 0
                     || (PciSystemWideHackFlags & 0x80u) != 0
                     || (TestOscOverride & 8) != 0 )
              {
                v51 = *(_QWORD *)(v5 + 216);
                if ( v51 )
                {
                  if ( (*(_BYTE *)(v51 + 1467) & 1) == 0
                    || (PciSystemWideHackFlags & 0x80u) != 0
                    || PciAcpiMajorVersion != 6
                    || (unsigned int)PciAcpiMinorVersion >= 3 )
                  {
                    VcResourceControlRegisters = *(unsigned int *)(v2 + 136);
LABEL_25:
                    *(_QWORD *)(a2 + 24) = VcResourceControlRegisters;
LABEL_26:
                    *(_DWORD *)(a2 + 32) = 0;
                    goto LABEL_270;
                  }
                }
              }
            }
            else if ( (*(_BYTE *)(*(_QWORD *)(v5 + 136) + 72LL) & 8) != 0
                   || (PciSystemWideHackFlags & 0x80u) != 0
                   || (TestOscOverride & 8) != 0 )
            {
              v52 = *(_QWORD *)(v5 + 216);
              if ( v52 )
              {
                if ( (*(_BYTE *)(v52 + 1467) & 1) == 0
                  || (PciSystemWideHackFlags & 0x80u) != 0
                  || PciAcpiMajorVersion != 6
                  || (unsigned int)PciAcpiMinorVersion >= 3 )
                {
                  VcResourceControlRegisters = *(unsigned int *)(v2 + 128);
                  goto LABEL_25;
                }
              }
            }
          }
          else if ( (*(_BYTE *)(*(_QWORD *)(v5 + 136) + 72LL) & 8) != 0
                 || (PciSystemWideHackFlags & 0x80u) != 0
                 || (TestOscOverride & 8) != 0 )
          {
            v53 = *(_QWORD *)(v5 + 216);
            if ( v53 )
            {
              if ( (*(_BYTE *)(v53 + 1467) & 1) == 0
                || (PciSystemWideHackFlags & 0x80u) != 0
                || PciAcpiMajorVersion != 6
                || (unsigned int)PciAcpiMinorVersion >= 3 )
              {
                VcResourceControlRegisters = *(unsigned int *)(v2 + 124);
                goto LABEL_25;
              }
            }
          }
          goto LABEL_270;
        }
        if ( v13 != 18 )
        {
          v30 = v13 - 13;
          if ( !v30 )
          {
            if ( v2 )
            {
              VcResourceControlRegisters = (*(_DWORD *)(v2 + 96) & 1LL) + 1;
              goto LABEL_25;
            }
            if ( v8 )
            {
              v43 = *(_DWORD *)(v7 + 36);
              *(_DWORD *)(a2 + 32) = 0;
              if ( (v43 & 1) != 0 )
              {
                *(_QWORD *)(a2 + 24) = 2LL;
              }
              else
              {
                *(_QWORD *)(a2 + 24) = 1LL;
              }
            }
            goto LABEL_270;
          }
          v31 = v30 - 1;
          if ( !v31 )
          {
            v41 = (*(_BYTE *)(v5 + 1281) == 2) | 2;
            if ( !*(_BYTE *)(v5 + 60) )
            {
              v41 = *(_BYTE *)(v5 + 1281) == 2;
            }
            v42 = v10 | v41;
            if ( !*(_BYTE *)(v5 + 61) )
            {
              v42 = v41;
            }
            if ( v42 )
            {
              VcResourceControlRegisters = v42;
              goto LABEL_25;
            }
            goto LABEL_270;
          }
          v32 = v31 - 1;
          if ( !v32 )
          {
            if ( *(_DWORD *)(v5 + 1312) )
            {
              VcResourceControlRegisters = *(unsigned int *)(v5 + 1316);
              goto LABEL_25;
            }
            goto LABEL_270;
          }
          v33 = v32 - 1;
          if ( v33 )
          {
            if ( v33 != 1 )
            {
              return 0LL;
            }
            if ( v2 )
            {
              *(_QWORD *)(a2 + 24) = v12 & -(__int64)(*(_WORD *)(v2 + 112) != 0);
              goto LABEL_26;
            }
            if ( v7 )
            {
              v34 = *(_WORD *)(v7 + 40) == 0;
LABEL_76:
              *(_DWORD *)(a2 + 32) = 0;
              if ( !v34 )
              {
                goto LABEL_77;
              }
LABEL_78:
              *(_QWORD *)(a2 + 24) = 0LL;
              goto LABEL_270;
            }
            goto LABEL_270;
          }
          v35 = 6LL;
          v36 = v5 + 764;
          v37 = 0;
          v38 = 0;
          v39 = 0;
          while ( 2 )
          {
            switch ( *(_BYTE *)(v36 - 3) )
            {
              case 1:
                ++v37;
                break;
              case 3:
                if ( (*(_BYTE *)v36 & 4) != 0 )
                {
                  if ( *(__int64 *)(v36 + 20) <= 0xFFFFFFFFLL )
                  {
                    ++v39;
                  }
                  v40 = v3 + 1;
                  if ( *(__int64 *)(v36 + 20) <= 0xFFFFFFFFLL )
                  {
                    v40 = v3;
                  }
LABEL_87:
                  v3 = v40;
                }
                else
                {
                  ++v38;
                }
                break;
              case 7:
                if ( (*(_WORD *)v36 & 4) == 0 )
                {
                  ++v38;
                }
                v40 = v3 + 1;
                if ( (*(_WORD *)v36 & 4) == 0 )
                {
                  v40 = v3;
                }
                goto LABEL_87;
            }
            v36 += 32LL;
            if ( !--v35 )
            {
              v2 = v87;
              v5 = (__int64)a1;
              v7 = v88;
              *(_QWORD *)(a2 + 24) = v37 | ((v38 | ((v39 | ((unsigned __int64)v3 << 8)) << 8)) << 8);
              goto LABEL_98;
            }
            continue;
          }
        }
        if ( (*(_DWORD *)(v9 + 72) & 8) != 0 && v2 )
        {
          if ( (*(_BYTE *)(v2 + 1467) & 1) == 0
            || (PciSystemWideHackFlags & 0x80u) != 0
            || PciAcpiMajorVersion != 6
            || (v44 = 1, (unsigned int)PciAcpiMinorVersion >= 3) )
          {
            v44 = 0;
          }
          v45 = v44 != 0;
          goto LABEL_122;
        }
      }
      else
      {
        if ( v13 == 12 )
        {
          if ( v6 )
          {
            v28 = *(unsigned int *)(v6 + 12);
          }
          else
          {
            if ( !v8 )
            {
              goto LABEL_270;
            }
            v28 = *(unsigned int *)(v7 + 28);
          }
LABEL_46:
          VcResourceControlRegisters = (v28 >> 4) & 0x3F;
          goto LABEL_25;
        }
        if ( v13 > 6 )
        {
          v23 = v13 - 7;
          if ( v23 )
          {
            v24 = v23 - 1;
            if ( !v24 )
            {
              if ( v2 )
              {
                v29 = *(unsigned __int16 *)(v2 + 42);
              }
              else
              {
                if ( !v7 )
                {
                  goto LABEL_270;
                }
                v29 = *(unsigned __int16 *)(v7 + 16);
              }
              v22 = v29 >> 12;
              goto LABEL_32;
            }
            v25 = v24 - 1;
            if ( !v25 )
            {
              if ( v6 )
              {
                LOWORD(v27) = *(_WORD *)(v6 + 16);
                goto LABEL_51;
              }
              if ( v8 )
              {
                LOWORD(v27) = *(_WORD *)(v7 + 34);
                goto LABEL_51;
              }
              goto LABEL_270;
            }
            v26 = v25 - 1;
            if ( !v26 )
            {
              if ( v6 )
              {
                v28 = *(unsigned __int16 *)(v6 + 16);
              }
              else
              {
                if ( !v8 )
                {
                  goto LABEL_270;
                }
                v28 = *(unsigned __int16 *)(v7 + 34);
              }
              goto LABEL_46;
            }
            if ( v26 != 1 )
            {
              return 0LL;
            }
            if ( v6 )
            {
              v27 = *(_DWORD *)(v6 + 12);
LABEL_51:
              VcResourceControlRegisters = v27 & 0xF;
              goto LABEL_25;
            }
            if ( v8 )
            {
              v27 = *(_DWORD *)(v7 + 28);
              goto LABEL_51;
            }
          }
          else
          {
            if ( v2 )
            {
              LODWORD(v22) = *(_DWORD *)(v2 + 48);
              goto LABEL_32;
            }
            if ( v7 )
            {
              LODWORD(v22) = *(_DWORD *)(v7 + 20);
              goto LABEL_32;
            }
          }
        }
        else
        {
          if ( v13 != 6 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 1;
              if ( v15 )
              {
                v16 = v15 - 1;
                if ( v16 )
                {
                  v17 = v16 - 1;
                  if ( v17 )
                  {
                    if ( v17 != 1 )
                    {
                      return 0LL;
                    }
                    VcResourceControlRegisters = *(unsigned __int8 *)(v5 + 47);
                  }
                  else
                  {
                    VcResourceControlRegisters = *(unsigned __int8 *)(v5 + 46);
                  }
                }
                else
                {
                  VcResourceControlRegisters = *(unsigned __int8 *)(v5 + 45);
                }
              }
              else
              {
                CurrentDeviceSpeedAndMode = PciGetCurrentDeviceSpeedAndMode(v5, &v82);
                v9 = v86;
                v12 = 0xFFFFFFFFLL;
                v10 = 4;
                if ( CurrentDeviceSpeedAndMode < 0 )
                {
                  goto LABEL_270;
                }
                VcResourceControlRegisters = v82;
              }
            }
            else
            {
              DeviceTypeProperty = PciGetDeviceTypeProperty(v5, &v83);
              v9 = v86;
              v12 = 0xFFFFFFFFLL;
              if ( DeviceTypeProperty < 0 )
              {
                goto LABEL_270;
              }
              VcResourceControlRegisters = v83;
            }
            goto LABEL_25;
          }
          if ( v2 )
          {
            v21 = *(unsigned __int16 *)(v2 + 42);
            goto LABEL_31;
          }
          if ( v7 )
          {
            v21 = *(unsigned __int16 *)(v7 + 16);
LABEL_31:
            v22 = v21 >> 5;
LABEL_32:
            VcResourceControlRegisters = v22 & 7;
            goto LABEL_25;
          }
        }
      }
    }
LABEL_270:
    v8 = v92;
    v11 = ++v85;
    a2 += 40LL;
  }
  return 0LL;
}
