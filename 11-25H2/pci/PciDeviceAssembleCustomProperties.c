/*
 * XREFs of PciDeviceAssembleCustomProperties @ 0x14007BE1C
 * Callers:
 *     PciDeviceSetCustomProperties @ 0x14007BC54 (PciDeviceSetCustomProperties.c)
 * Callees:
 *     PciDeviceQueryAtomics @ 0x14001AD20 (PciDeviceQueryAtomics.c)
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 *     memmove @ 0x140034480 (memmove.c)
 *     PciGetParentUSB4DvsecPortType @ 0x1400562D0 (PciGetParentUSB4DvsecPortType.c)
 *     PciGetVcResourceControlRegisters @ 0x140056310 (PciGetVcResourceControlRegisters.c)
 *     PciIsSriovDriverAvailable @ 0x140066300 (PciIsSriovDriverAvailable.c)
 *     PciGetDeviceD3ColdCapability @ 0x140074630 (PciGetDeviceD3ColdCapability.c)
 *     PciGetDeviceSupportedLinkSubState @ 0x14007E228 (PciGetDeviceSupportedLinkSubState.c)
 *     PciGetCurrentDeviceSpeedAndMode @ 0x14007FBF4 (PciGetCurrentDeviceSpeedAndMode.c)
 *     PciGetDeviceTypeProperty @ 0x140081D40 (PciGetDeviceTypeProperty.c)
 */

__int64 __fastcall PciDeviceAssembleCustomProperties(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned __int8 v3; // bl
  __int64 v4; // rdi
  __int64 v5; // r14
  __int64 v6; // r12
  __int64 v7; // r13
  __int64 v8; // r8
  int v9; // r10d
  unsigned int v10; // eax
  __int64 v11; // r9
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  __int64 VcResourceControlRegisters; // rax
  int CurrentDeviceSpeedAndMode; // eax
  int DeviceTypeProperty; // eax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  int v26; // eax
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  bool v33; // zf
  __int64 v34; // r11
  __int64 v35; // r8
  unsigned __int8 v36; // r10
  unsigned __int8 v37; // r9
  unsigned __int8 v38; // r15
  unsigned __int8 v39; // cl
  unsigned int v40; // ecx
  int v41; // eax
  int v42; // eax
  bool v43; // cf
  __int64 v44; // rax
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  unsigned int v53; // ecx
  unsigned int v54; // ecx
  unsigned int v55; // ecx
  unsigned int v56; // ecx
  BOOL IsSriovDriverAvailable; // eax
  bool v58; // dl
  int v59; // ecx
  unsigned int v60; // ecx
  unsigned int v61; // ecx
  unsigned int v62; // ecx
  unsigned int v63; // ecx
  __int64 v64; // rax
  unsigned int v65; // ecx
  unsigned int v66; // ecx
  unsigned int v67; // ecx
  unsigned int v68; // ecx
  void *Pool2; // rbx
  unsigned int v70; // ecx
  unsigned int v71; // ecx
  unsigned int v72; // ecx
  bool v73; // al
  __int64 v74; // rax
  __int64 v75; // rax
  __int64 v76; // rcx
  __int64 v77; // rax
  int v78; // eax
  unsigned int v80; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v81; // [rsp+34h] [rbp-44h] BYREF
  int v82; // [rsp+38h] [rbp-40h] BYREF
  int v83; // [rsp+3Ch] [rbp-3Ch]
  __int64 v84; // [rsp+40h] [rbp-38h]
  __int64 v85; // [rsp+48h] [rbp-30h]
  __int64 v86; // [rsp+50h] [rbp-28h]
  __int128 v87; // [rsp+58h] [rbp-20h] BYREF
  char v89; // [rsp+C8h] [rbp+50h] BYREF
  char v90; // [rsp+D0h] [rbp+58h]
  unsigned int v91; // [rsp+D8h] [rbp+60h] BYREF

  v2 = a1[27];
  v3 = 0;
  v89 = 0;
  v80 = 0;
  v4 = a2;
  v81 = 0;
  v5 = (__int64)a1;
  v82 = 0;
  v6 = 0LL;
  v91 = 0;
  v85 = v2;
  v87 = 0LL;
  if ( v2 )
    v6 = *(_QWORD *)(v2 + 72);
  v7 = a1[26];
  LOBYTE(a2) = 0;
  v86 = v7;
  v90 = 0;
  if ( v7 )
  {
    LOBYTE(a2) = *(_BYTE *)(v7 + 24);
    v90 = a2;
  }
  v8 = a1[17];
  v9 = 4;
  v84 = v8;
  v10 = 0;
  v83 = 0;
  v11 = 0xFFFFFFFFLL;
  while ( v10 < 0x2E )
  {
    v12 = *(_DWORD *)(*(_QWORD *)v4 + 16LL);
    if ( v12 > 0x17 )
    {
      if ( v12 > 0x25 )
      {
        if ( v12 > 0x2B )
        {
          v70 = v12 - 44;
          if ( v70 )
          {
            v71 = v70 - 1;
            if ( v71 )
            {
              v72 = v71 - 1;
              if ( v72 )
              {
                if ( v72 != 1 )
                  return 0LL;
                if ( v2 )
                {
                  v43 = _bittest64((const signed __int64 *)(v5 + 1688), 0x28u);
                  *(_DWORD *)(v4 + 32) = 0;
                  if ( v43 )
                  {
LABEL_77:
                    *(_QWORD *)(v4 + 24) = v11;
                    goto LABEL_270;
                  }
                  goto LABEL_78;
                }
              }
              else if ( v2 )
              {
                v73 = (*(_BYTE *)(v2 + 40) & 0xFu) >= 2
                   && (*(_DWORD *)(v2 + 52) & 0x10000000) != 0
                   && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 8) + 144LL) + 144LL) == 0LL;
                v43 = v73;
                goto LABEL_122;
              }
            }
            else if ( v2 )
            {
              v74 = *(_QWORD *)(v5 + 144);
              if ( v74 )
              {
                v75 = *(_QWORD *)(v74 + 144);
                if ( v75 )
                {
                  if ( *(_WORD *)(v75 + 992) )
                  {
                    VcResourceControlRegisters = *(_QWORD *)(v75 + 1000);
                    goto LABEL_25;
                  }
                }
              }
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
                if ( *(_WORD *)(v77 + 936) )
                {
                  if ( *(_WORD *)(v77 + 940) == 35 )
                  {
                    v78 = *(unsigned __int16 *)(v76 + 1280);
                    if ( (_WORD)v78 )
                    {
                      *(_DWORD *)(v4 + 32) = 0;
                      *(_DWORD *)(v4 + 16) = v78 + 2;
                      *(_QWORD *)(v4 + 24) = *(_QWORD *)(*(_QWORD *)(v5 + 144) + 1288LL);
                    }
                  }
                }
              }
            }
          }
        }
        else if ( v12 == 43 )
        {
          if ( v2 )
          {
            v43 = (*(_QWORD *)(v5 + 1712) & 0x200000000000000LL) != 0;
LABEL_122:
            v44 = v11 & -(__int64)v43;
            goto LABEL_123;
          }
        }
        else
        {
          v65 = v12 - 38;
          if ( v65 )
          {
            v66 = v65 - 1;
            if ( v66 )
            {
              v67 = v66 - 1;
              if ( v67 )
              {
                v68 = v67 - 1;
                if ( v68 )
                {
                  if ( v68 != 1 )
                    return 0LL;
                  if ( v2 && PciGetParentUSB4DvsecPortType(v5, &v91) )
                  {
                    if ( v91 < 2 )
                    {
                      VcResourceControlRegisters = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v5 + 144) + 144LL) + 956LL);
                      goto LABEL_25;
                    }
                    if ( v91 == 2 )
                    {
                      *(_DWORD *)(v4 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 144) + 144LL) + 968LL);
                      *(_DWORD *)(v4 + 12) = 4099;
                      *(_DWORD *)(v4 + 32) = 0;
                      Pool2 = (void *)ExAllocatePool2(
                                        64LL,
                                        *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v5 + 144) + 144LL) + 968LL),
                                        1114202960LL);
                      memmove(
                        Pool2,
                        *(const void **)(*(_QWORD *)(*(_QWORD *)(v5 + 144) + 144LL) + 960LL),
                        *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v5 + 144) + 144LL) + 968LL));
                      *(_QWORD *)(v4 + 24) = Pool2;
LABEL_98:
                      v3 = 0;
                      goto LABEL_99;
                    }
                  }
                }
                else if ( v2 && PciGetParentUSB4DvsecPortType(v5, &v91) )
                {
                  VcResourceControlRegisters = v91;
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
                VcResourceControlRegisters = PciGetVcResourceControlRegisters(v2);
                v8 = v84;
                v11 = 0xFFFFFFFFLL;
                v9 = 4;
                if ( VcResourceControlRegisters )
                  goto LABEL_25;
              }
            }
          }
          else if ( v2 )
          {
            *(_QWORD *)(v4 + 24) = (unsigned int)PciGetDeviceD3ColdCapability(v5);
            goto LABEL_99;
          }
        }
      }
      else if ( v12 == 37 )
      {
        if ( (*(_DWORD *)(v5 + 1688) & 0x4000000) != 0 )
        {
          *(_QWORD *)(v4 + 24) = v11;
          goto LABEL_26;
        }
      }
      else if ( v12 > 0x1F )
      {
        v60 = v12 - 32;
        if ( v60 )
        {
          v61 = v60 - 1;
          if ( v61 )
          {
            v62 = v61 - 1;
            if ( !v62 )
            {
              *(_QWORD *)&v87 = *(_QWORD *)(v5 + 128);
              BYTE8(v87) = 0;
              v82 = 16;
              if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))HalDispatchTable->HalQuerySystemInformation)(
                     40LL,
                     16LL,
                     &v87,
                     &v82) >= 0
                && BYTE8(v87) )
              {
                v11 = 0xFFFFFFFFLL;
                v64 = 0xFFFFFFFFLL;
              }
              else
              {
                v64 = 0LL;
                v11 = 0xFFFFFFFFLL;
              }
              *(_QWORD *)(v4 + 24) = v64;
              goto LABEL_100;
            }
            v63 = v62 - 1;
            if ( v63 )
            {
              if ( v63 != 1 )
                return 0LL;
              *(_QWORD *)(v4 + 24) = (unsigned int)PciGetDeviceSupportedLinkSubState(v5, a2, v8, v11);
LABEL_99:
              v11 = 0xFFFFFFFFLL;
LABEL_100:
              v8 = v84;
              v9 = 4;
              *(_DWORD *)(v4 + 32) = 0;
              goto LABEL_270;
            }
            if ( v2 )
            {
              if ( (int)PciDeviceQueryAtomics((int *)v2, &v89) < 0 || !v89 )
              {
                *(_QWORD *)(v4 + 24) = 0LL;
                goto LABEL_99;
              }
              v11 = 0xFFFFFFFFLL;
              *(_QWORD *)(v4 + 24) = 0xFFFFFFFFLL;
              goto LABEL_100;
            }
          }
          else if ( v2 )
          {
            v33 = *(_WORD *)(v2 + 274) == 0;
            goto LABEL_76;
          }
        }
        else if ( v2 )
        {
          VcResourceControlRegisters = *(unsigned __int16 *)(v2 + 270);
          goto LABEL_25;
        }
      }
      else if ( v12 == 31 )
      {
        if ( v2 )
        {
          v59 = *(_DWORD *)(v5 + 2172);
          *(_DWORD *)(v4 + 32) = 0;
          if ( v59 < 2 )
            goto LABEL_78;
          v44 = (v59 != 2) + 3LL;
          goto LABEL_124;
        }
      }
      else
      {
        v53 = v12 - 24;
        if ( v53 )
        {
          v54 = v53 - 1;
          if ( !v54 )
          {
            v58 = 1;
            if ( v7 )
              v58 = PciEnableLegacyPcieRuntimePme != 0;
            VcResourceControlRegisters = v11 & -(__int64)v58;
            goto LABEL_25;
          }
          v55 = v54 - 1;
          if ( v55 )
          {
            v56 = v55 - 3;
            if ( v56 )
            {
              if ( v56 != 1 )
                return 0LL;
              if ( v2 )
              {
                v33 = *(_WORD *)(v2 + 260) == 0;
                goto LABEL_76;
              }
            }
            else if ( v2 )
            {
              if ( *(_WORD *)(v2 + 268) || (PciSystemWideHackFlags & 0x2000000) != 0 )
              {
                *(_QWORD *)(v4 + 24) = 0LL;
                goto LABEL_26;
              }
              v44 = 2LL - (*(_BYTE *)(v5 + 2168) != 0);
LABEL_123:
              *(_DWORD *)(v4 + 32) = 0;
LABEL_124:
              *(_QWORD *)(v4 + 24) = v44;
            }
          }
          else if ( v2 && *(_WORD *)(v2 + 400) )
          {
            if ( *(int *)(v5 + 2172) < 2 && (PciSystemWideHackFlags & 0x2000000) == 0 )
            {
              *(_QWORD *)(v4 + 24) = 1LL;
              goto LABEL_26;
            }
            if ( *(_BYTE *)(v2 + 405) > *(_BYTE *)(*(_QWORD *)(v5 + 144) + 352LL) )
            {
              *(_QWORD *)(v4 + 24) = 3LL;
              goto LABEL_26;
            }
            IsSriovDriverAvailable = PciIsSriovDriverAvailable(v5);
            v8 = v84;
            v11 = 0xFFFFFFFFLL;
            v9 = 4;
            if ( !IsSriovDriverAvailable )
            {
              *(_QWORD *)(v4 + 24) = 2LL;
              goto LABEL_26;
            }
            v44 = (*(_QWORD *)(v5 + 1688) >> 25) & 4LL;
            goto LABEL_123;
          }
        }
      }
    }
    else
    {
      if ( v12 == 23 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v5 + 136) + 72LL) & 8) != 0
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
              VcResourceControlRegisters = *(unsigned __int16 *)(v2 + 1483);
              goto LABEL_25;
            }
          }
        }
        goto LABEL_270;
      }
      if ( v12 > 0xC )
      {
        if ( v12 > 0x12 )
        {
          v45 = v12 - 19;
          if ( v45 )
          {
            v46 = v45 - 1;
            if ( v46 )
            {
              v47 = v46 - 1;
              if ( v47 )
              {
                if ( v47 != 1 )
                  return 0LL;
                if ( (*(_BYTE *)(*(_QWORD *)(v5 + 136) + 72LL) & 8) != 0
                  || (PciSystemWideHackFlags & 0x80u) != 0
                  || (TestOscOverride & 8) != 0 )
                {
                  v48 = *(_QWORD *)(v5 + 216);
                  if ( v48 )
                  {
                    if ( (*(_BYTE *)(v48 + 1467) & 1) == 0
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
                v49 = *(_QWORD *)(v5 + 216);
                if ( v49 )
                {
                  if ( (*(_BYTE *)(v49 + 1467) & 1) == 0
                    || (PciSystemWideHackFlags & 0x80u) != 0
                    || PciAcpiMajorVersion != 6
                    || (unsigned int)PciAcpiMinorVersion >= 3 )
                  {
                    VcResourceControlRegisters = *(unsigned int *)(v2 + 136);
LABEL_25:
                    *(_QWORD *)(v4 + 24) = VcResourceControlRegisters;
LABEL_26:
                    *(_DWORD *)(v4 + 32) = 0;
                    goto LABEL_270;
                  }
                }
              }
            }
            else if ( (*(_BYTE *)(*(_QWORD *)(v5 + 136) + 72LL) & 8) != 0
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
            v51 = *(_QWORD *)(v5 + 216);
            if ( v51 )
            {
              if ( (*(_BYTE *)(v51 + 1467) & 1) == 0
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
        if ( v12 != 18 )
        {
          v29 = v12 - 13;
          if ( !v29 )
          {
            if ( v2 )
            {
              VcResourceControlRegisters = (*(_DWORD *)(v2 + 96) & 1LL) + 1;
              goto LABEL_25;
            }
            if ( (_BYTE)a2 )
            {
              v41 = *(_DWORD *)(v7 + 36);
              *(_DWORD *)(v4 + 32) = 0;
              if ( (v41 & 1) != 0 )
                *(_QWORD *)(v4 + 24) = 2LL;
              else
                *(_QWORD *)(v4 + 24) = 1LL;
            }
            goto LABEL_270;
          }
          v30 = v29 - 1;
          if ( !v30 )
          {
            a2 = (*(_BYTE *)(v5 + 1281) == 2) | 2u;
            if ( !*(_BYTE *)(v5 + 60) )
              a2 = *(_BYTE *)(v5 + 1281) == 2;
            v40 = v9 | a2;
            if ( !*(_BYTE *)(v5 + 61) )
              v40 = a2;
            if ( v40 )
            {
              VcResourceControlRegisters = v40;
              goto LABEL_25;
            }
            goto LABEL_270;
          }
          v31 = v30 - 1;
          if ( !v31 )
          {
            if ( *(_DWORD *)(v5 + 1312) )
            {
              VcResourceControlRegisters = *(unsigned int *)(v5 + 1316);
              goto LABEL_25;
            }
            goto LABEL_270;
          }
          v32 = v31 - 1;
          if ( v32 )
          {
            if ( v32 != 1 )
              return 0LL;
            if ( v2 )
            {
              *(_QWORD *)(v4 + 24) = v11 & -(__int64)(*(_WORD *)(v2 + 112) != 0);
              goto LABEL_26;
            }
            if ( v7 )
            {
              v33 = *(_WORD *)(v7 + 40) == 0;
LABEL_76:
              *(_DWORD *)(v4 + 32) = 0;
              if ( !v33 )
                goto LABEL_77;
LABEL_78:
              *(_QWORD *)(v4 + 24) = 0LL;
              goto LABEL_270;
            }
            goto LABEL_270;
          }
          v34 = 6LL;
          v35 = v5 + 764;
          v36 = 0;
          v37 = 0;
          v38 = 0;
          while ( 2 )
          {
            switch ( *(_BYTE *)(v35 - 3) )
            {
              case 1:
                ++v36;
                break;
              case 3:
                if ( (*(_BYTE *)v35 & 4) != 0 )
                {
                  if ( *(__int64 *)(v35 + 20) <= 0xFFFFFFFFLL )
                    ++v38;
                  v39 = v3 + 1;
                  if ( *(__int64 *)(v35 + 20) <= 0xFFFFFFFFLL )
                    v39 = v3;
LABEL_87:
                  v3 = v39;
                }
                else
                {
                  ++v37;
                }
                break;
              case 7:
                if ( (*(_WORD *)v35 & 4) == 0 )
                  ++v37;
                v39 = v3 + 1;
                if ( (*(_WORD *)v35 & 4) == 0 )
                  v39 = v3;
                goto LABEL_87;
            }
            v35 += 32LL;
            if ( !--v34 )
            {
              v2 = v85;
              v5 = (__int64)a1;
              v7 = v86;
              *(_QWORD *)(v4 + 24) = v36 | ((v37 | ((v38 | ((unsigned __int64)v3 << 8)) << 8)) << 8);
              goto LABEL_98;
            }
            continue;
          }
        }
        if ( (*(_DWORD *)(v8 + 72) & 8) != 0 && v2 )
        {
          if ( (*(_BYTE *)(v2 + 1467) & 1) == 0
            || (PciSystemWideHackFlags & 0x80u) != 0
            || PciAcpiMajorVersion != 6
            || (v42 = 1, (unsigned int)PciAcpiMinorVersion >= 3) )
          {
            v42 = 0;
          }
          v43 = v42 != 0;
          goto LABEL_122;
        }
      }
      else
      {
        if ( v12 == 12 )
        {
          if ( v6 )
          {
            v27 = *(unsigned int *)(v6 + 12);
          }
          else
          {
            if ( !(_BYTE)a2 )
              goto LABEL_270;
            v27 = *(unsigned int *)(v7 + 28);
          }
LABEL_46:
          VcResourceControlRegisters = (v27 >> 4) & 0x3F;
          goto LABEL_25;
        }
        if ( v12 > 6 )
        {
          v22 = v12 - 7;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( !v23 )
            {
              if ( v2 )
              {
                v28 = *(unsigned __int16 *)(v2 + 42);
              }
              else
              {
                if ( !v7 )
                  goto LABEL_270;
                v28 = *(unsigned __int16 *)(v7 + 16);
              }
              v21 = v28 >> 12;
              goto LABEL_32;
            }
            v24 = v23 - 1;
            if ( !v24 )
            {
              if ( v6 )
              {
                LOWORD(v26) = *(_WORD *)(v6 + 16);
                goto LABEL_51;
              }
              if ( (_BYTE)a2 )
              {
                LOWORD(v26) = *(_WORD *)(v7 + 34);
                goto LABEL_51;
              }
              goto LABEL_270;
            }
            v25 = v24 - 1;
            if ( !v25 )
            {
              if ( v6 )
              {
                v27 = *(unsigned __int16 *)(v6 + 16);
              }
              else
              {
                if ( !(_BYTE)a2 )
                  goto LABEL_270;
                v27 = *(unsigned __int16 *)(v7 + 34);
              }
              goto LABEL_46;
            }
            if ( v25 != 1 )
              return 0LL;
            if ( v6 )
            {
              v26 = *(_DWORD *)(v6 + 12);
LABEL_51:
              VcResourceControlRegisters = v26 & 0xF;
              goto LABEL_25;
            }
            if ( (_BYTE)a2 )
            {
              v26 = *(_DWORD *)(v7 + 28);
              goto LABEL_51;
            }
          }
          else
          {
            if ( v2 )
            {
              LODWORD(v21) = *(_DWORD *)(v2 + 48);
              goto LABEL_32;
            }
            if ( v7 )
            {
              LODWORD(v21) = *(_DWORD *)(v7 + 20);
              goto LABEL_32;
            }
          }
        }
        else
        {
          if ( v12 != 6 )
          {
            v13 = v12 - 1;
            if ( v13 )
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
                    if ( v16 != 1 )
                      return 0LL;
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
                CurrentDeviceSpeedAndMode = PciGetCurrentDeviceSpeedAndMode(v5, &v80, v8, v11);
                v8 = v84;
                v11 = 0xFFFFFFFFLL;
                v9 = 4;
                if ( CurrentDeviceSpeedAndMode < 0 )
                  goto LABEL_270;
                VcResourceControlRegisters = v80;
              }
            }
            else
            {
              DeviceTypeProperty = PciGetDeviceTypeProperty(v5, &v81, v8, v11);
              v8 = v84;
              v11 = 0xFFFFFFFFLL;
              if ( DeviceTypeProperty < 0 )
                goto LABEL_270;
              VcResourceControlRegisters = v81;
            }
            goto LABEL_25;
          }
          if ( v2 )
          {
            v20 = *(unsigned __int16 *)(v2 + 42);
            goto LABEL_31;
          }
          if ( v7 )
          {
            v20 = *(unsigned __int16 *)(v7 + 16);
LABEL_31:
            v21 = v20 >> 5;
LABEL_32:
            VcResourceControlRegisters = v21 & 7;
            goto LABEL_25;
          }
        }
      }
    }
LABEL_270:
    LOBYTE(a2) = v90;
    v10 = ++v83;
    v4 += 40LL;
  }
  return 0LL;
}
