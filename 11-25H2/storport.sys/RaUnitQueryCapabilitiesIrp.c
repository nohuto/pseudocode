/*
 * XREFs of RaUnitQueryCapabilitiesIrp
 * Callers:
 *     RaUnitPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     PortGetDeviceType
 *     PortWdmGetDeviceCapabilities
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidAllocatePool
 *     RaidPnPPassToMiniPort
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitSetDefaultWriteCachePolicy
 *     RaUnitIsSMRDisabled
 */

__int64 __fastcall RaUnitQueryCapabilitiesIrp(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  int v5; // edi
  int v6; // eax
  char v7; // bl
  __int64 v8; // r15
  _DWORD *Pool; // r12
  int v10; // r9d
  int v11; // r8d
  int v12; // edx
  int v13; // r8d
  int v14; // edx
  int v15; // edx
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // ecx
  int v22; // eax
  int v23; // ecx
  int v24; // edx
  char v25; // cl
  __int64 v26; // rcx
  __int64 v27; // r15
  bool v28; // zf
  unsigned __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v32; // rcx
  ULONG v33; // r8d
  POHANDLE v34; // rcx
  int v35; // eax
  int v36; // ecx
  int v37; // eax
  int v38; // ecx
  int v39; // eax
  int v40; // ecx
  int v41; // eax
  int v42; // ecx
  int v43; // eax
  int v44; // ecx
  int v45; // eax
  int v46; // ecx
  int v47; // eax
  int *v48; // rax
  __int64 v49; // rdx
  char v50; // r14
  _BYTE *v51; // r9
  unsigned __int8 v52; // r10
  char v53; // r11
  char v54; // r13
  char v55; // r12
  char v56; // cl
  char v57; // al
  unsigned __int64 v58; // rcx
  __int64 v59; // rdx
  const EVENT_DESCRIPTOR *v60; // rdx
  char *v61; // rbx
  unsigned int v62; // r8d
  unsigned int *v63; // rax
  __int64 v64; // rax
  unsigned __int64 v65; // r15
  char v66; // r8
  _BYTE *v67; // rax
  char *v68; // r12
  unsigned int v69; // eax
  int *v70; // rax
  __int64 v71; // rdx
  char v72; // r14
  _BYTE *v73; // r9
  unsigned __int8 v74; // r10
  char v75; // r11
  char v76; // r13
  char v77; // r12
  char v78; // cl
  char v79; // al
  const EVENT_DESCRIPTOR *v80; // rdx
  char *v81; // rbx
  unsigned int v82; // r8d
  unsigned int *v83; // rax
  __int64 v84; // rax
  unsigned __int64 v85; // r15
  char v86; // r8
  _BYTE *v87; // rax
  char *v88; // r12
  unsigned int v89; // eax
  __int64 v90; // [rsp+20h] [rbp-99h]
  int v91; // [rsp+20h] [rbp-99h]
  __int64 v92; // [rsp+28h] [rbp-91h]
  char v93; // [rsp+60h] [rbp-59h]
  char v94; // [rsp+60h] [rbp-59h]
  int v95; // [rsp+64h] [rbp-55h]
  int v96; // [rsp+68h] [rbp-51h]
  SIZE_T v97; // [rsp+70h] [rbp-49h]
  __int64 v98; // [rsp+70h] [rbp-49h]
  __int64 v99; // [rsp+70h] [rbp-49h]
  GUID Guid; // [rsp+78h] [rbp-41h] BYREF
  _OWORD v101[4]; // [rsp+90h] [rbp-29h] BYREF

  memset_0(v101, 0, sizeof(v101));
  v4 = *(_QWORD *)(a1 + 24);
  v5 = 0;
  if ( !v4 || (v6 = *(_DWORD *)(a1 + 56)) == 0 || (unsigned int)(v6 - 5) <= 1 )
  {
    v28 = StorEtwLoggingEnabled == 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = -1073741810;
    if ( v28 )
    {
      goto LABEL_62;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v59 = *(_QWORD *)(a2 + 184);
    switch ( *(_BYTE *)v59 )
    {
      case 0xE:
        if ( (byte_140176512 & 8) == 0 )
        {
          goto LABEL_62;
        }
        v58 = *(unsigned int *)(a2 + 48);
        v80 = &EventNonReadWriteRequestComplete;
        v91 = *(_DWORD *)(a2 + 48);
        break;
      case 0xF:
        if ( byte_140176511 >= 0 )
        {
          goto LABEL_62;
        }
        v71 = *(_QWORD *)(v59 + 8);
        v72 = 0;
        v73 = 0LL;
        v74 = 0;
        v75 = 0;
        v76 = 0;
        v77 = 0;
        if ( *(_BYTE *)(v71 + 2) != 40 )
        {
          v78 = *(_BYTE *)(v71 + 72);
          v73 = *(_BYTE **)(v71 + 32);
          v74 = *(_BYTE *)(v71 + 11);
          v72 = *(_BYTE *)(v71 + 4);
          if ( !*(_BYTE *)(v71 + 2) )
          {
            goto LABEL_109;
          }
          goto LABEL_62;
        }
        v81 = 0LL;
        v94 = 0;
        if ( *(_DWORD *)(v71 + 20) )
        {
          goto LABEL_62;
        }
        v58 = 0LL;
        v95 = 0;
        if ( !*(_DWORD *)(v71 + 56) )
        {
          goto LABEL_127;
        }
        v82 = *(_DWORD *)(v71 + 56);
        v83 = (unsigned int *)(v71 + 120);
        v99 = v71 + 120;
        while ( 1 )
        {
          v84 = *v83;
          if ( (unsigned int)v84 >= 0x80 )
          {
            v85 = *(unsigned int *)(v71 + 16);
            if ( (unsigned int)v84 < (unsigned int)v85 )
            {
              if ( *(_DWORD *)(v84 + v71) == 64 )
              {
                v58 = v84 + 40;
                if ( v84 + 40 <= v85 )
                {
                  if ( *(_BYTE *)(v84 + v71 + 10) )
                  {
                    v81 = (char *)(v84 + v71 + 24);
                  }
                  v73 = *(_BYTE **)(v84 + v71 + 16);
                  goto LABEL_158;
                }
              }
              else
              {
                v58 = (unsigned int)(*(_DWORD *)(v84 + v71) - 65);
                if ( *(_DWORD *)(v84 + v71) == 65 )
                {
                  v58 = v84 + 56;
                  if ( v84 + 56 <= v85 )
                  {
                    v94 = 1;
                    if ( *(_BYTE *)(v84 + v71 + 10) )
                    {
                      v81 = (char *)(v84 + v71 + 24);
                    }
                    v72 = *(_BYTE *)(v84 + v71 + 8);
                    v73 = *(_BYTE **)(v84 + v71 + 16);
                    v74 = *(_BYTE *)(v84 + v71 + 9);
                  }
                }
                else if ( *(_DWORD *)(v84 + v71) == 66 )
                {
                  v58 = v84 + 40;
                  if ( v84 + 40 <= v85 )
                  {
                    if ( *(_DWORD *)(v84 + v71 + 12) )
                    {
                      v81 = (char *)(v84 + v71 + 32);
                    }
                    v73 = *(_BYTE **)(v84 + v71 + 24);
LABEL_158:
                    v74 = *(_BYTE *)(v84 + v71 + 9);
                    v72 = *(_BYTE *)(v84 + v71 + 8);
LABEL_127:
                    if ( v81 )
                    {
                      v78 = *v81;
LABEL_109:
                      LOBYTE(v58) = v78 - 8;
                      if ( (v58 & 0x5D) == 0 )
                      {
                        if ( *(_BYTE *)(v71 + 3) == 1 || !v73 || !v74 )
                        {
                          goto LABEL_111;
                        }
                        v86 = 0;
                        v58 = (unsigned __int64)&v73[v74];
                        v87 = v73 + 8;
                        if ( (unsigned __int8)((*v73 & 0x7F) - 114) > 1u )
                        {
                          if ( (unsigned __int64)v87 <= v58 )
                          {
                            v88 = v73 + 13;
                            v75 = v73[2] & 0xF;
                            v89 = v74;
                            if ( (unsigned int)(unsigned __int8)v73[7] + 8 <= v74 )
                            {
                              v89 = (unsigned __int8)v73[7] + 8;
                            }
                            v58 = (unsigned __int64)&v73[v89];
                            if ( (unsigned __int64)v88 <= v58 )
                            {
                              v76 = v73[12];
                            }
                            if ( (unsigned __int64)(v73 + 14) > v58 )
                            {
                              v77 = 0;
                            }
                            else
                            {
                              v77 = *v88;
                            }
LABEL_140:
                            v86 = 1;
                          }
                        }
                        else if ( (unsigned __int64)v87 <= v58 )
                        {
                          v76 = v73[2];
                          v75 = v73[1] & 0xF;
                          v77 = v73[3];
                          goto LABEL_140;
                        }
                        if ( v86 )
                        {
                          LOBYTE(v5) = v76;
                          v79 = v77;
                        }
                        else
                        {
LABEL_111:
                          v75 = 0;
                          v79 = 0;
                        }
                        McTemplateK0pduuuuup_EtwWriteTransfer(
                          v58,
                          v71,
                          &Guid,
                          a2,
                          *(_DWORD *)(a2 + 48),
                          *(_BYTE *)(v71 + 3),
                          v72,
                          v75,
                          v5,
                          v79,
                          a2);
                      }
                    }
                    goto LABEL_62;
                  }
                }
              }
              if ( v94 )
              {
                goto LABEL_127;
              }
              LODWORD(v58) = v95;
              v82 = *(_DWORD *)(v71 + 56);
            }
          }
          v58 = (unsigned int)(v58 + 1);
          v83 = (unsigned int *)(v99 + 4);
          v95 = v58;
          v99 += 4LL;
          if ( (unsigned int)v58 >= v82 )
          {
            goto LABEL_127;
          }
        }
      case 0x1B:
        if ( *(_BYTE *)(v59 + 1) == 7 && !*(_DWORD *)(v59 + 8) )
        {
          if ( (byte_140176512 & 0x40) != 0 )
          {
            v70 = *(int **)(a2 + 56);
            if ( v70 )
            {
              v5 = *v70;
            }
            McTemplateK0pqd_EtwWriteTransfer(v58, v59, &Guid, a2, v5, *(_DWORD *)(a2 + 48));
          }
          goto LABEL_62;
        }
        if ( (byte_140176512 & 0x20) == 0 )
        {
LABEL_62:
          IofCompleteRequest((PIRP)a2, 0);
          return 3221225486LL;
        }
        v80 = &EventPnpRequestComplete;
        v91 = *(_DWORD *)(a2 + 48);
        break;
      default:
        goto LABEL_62;
    }
    McTemplateK0pd_EtwWriteTransfer(v58, v80, &Guid, a2, v91);
    goto LABEL_62;
  }
  v7 = 0;
  if ( *(_QWORD *)(v4 + 4960) )
  {
    RaidAdapterPoFxActivateComponent(*(_QWORD *)(a1 + 24), 0, 1u);
    v7 = 2;
  }
  if ( RaidUnitCheckAndAcquirePoFx(a1) )
  {
    if ( (*(_BYTE *)(v4 + 108) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 2168), 1uLL);
      if ( (*(_BYTE *)(v4 + 108) & 2) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 2176), 1uLL);
      }
    }
    v32 = *(_QWORD *)(a1 + 1872);
    if ( (*(_DWORD *)(v32 + 148) & 1) != 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v32 + 144), 1u);
      v32 = *(_QWORD *)(a1 + 1872);
    }
    v33 = 5;
    v34 = *(POHANDLE *)v32;
    if ( !*(_DWORD *)(a1 + 1036) )
    {
      v33 = 1;
    }
    PoFxActivateComponent(v34, 0, v33);
    v7 |= 1u;
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
  }
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  v97 = 4 * (*(_DWORD *)(*(_QWORD *)(v4 + 608) + 184LL) & 4 | 2u);
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v97, 0x72536152u, *(void **)(a1 + 8));
  PortWdmGetDeviceCapabilities(*(PDEVICE_OBJECT *)(v4 + 8), v101);
  v10 = 256;
  *(_OWORD *)v8 = v101[0];
  *(_OWORD *)(v8 + 16) = v101[1];
  v11 = 128;
  *(_OWORD *)(v8 + 32) = v101[2];
  *(_OWORD *)(v8 + 48) = v101[3];
  v12 = *(_DWORD *)(v8 + 4) | 0x100;
  *(_DWORD *)(v8 + 4) = v12;
  if ( (*(_DWORD *)(a1 + 1952) & 0x20) != 0 || *((_BYTE *)PortGetDeviceType(**(_BYTE **)(a1 + 112) & 0x1F) + 24) )
  {
    *(_DWORD *)(v8 + 4) = v11 | v12;
  }
  *(_DWORD *)(v8 + 8) = (unsigned __int8)BYTE1(*(_DWORD *)(a1 + 104));
  if ( Pool )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v4 + 608) + 184LL) & 4) != 0 )
    {
      v35 = Pool[1];
      *Pool = 1572865;
      v36 = v35 ^ (*(_DWORD *)(v8 + 4) ^ v35) & 1;
      Pool[1] = v36;
      v37 = v36 ^ (*(_DWORD *)(v8 + 4) ^ v36) & 2;
      Pool[1] = v37;
      v38 = v37 ^ (*(_DWORD *)(v8 + 4) ^ v37) & 4;
      Pool[1] = v38;
      v39 = v38 ^ (*(_DWORD *)(v8 + 4) ^ v38) & 8;
      Pool[1] = v39;
      v40 = v39 ^ (*(_DWORD *)(v8 + 4) ^ v39) & 0x10;
      Pool[1] = v40;
      v41 = v40 ^ (*(_DWORD *)(v8 + 4) ^ v40) & 0x20;
      Pool[1] = v41;
      v42 = v41 ^ (*(_DWORD *)(v8 + 4) ^ v41) & 0x40;
      Pool[1] = v42;
      v43 = v42 ^ v11 & (*(_DWORD *)(v8 + 4) ^ v42);
      Pool[1] = v43;
      v44 = v43 ^ v10 & (*(_DWORD *)(v8 + 4) ^ v43);
      Pool[1] = v44;
      v45 = v44 ^ (*(_DWORD *)(v8 + 4) ^ v44) & 0x200;
      Pool[1] = v45;
      v46 = v45 ^ ((unsigned __int16)v45 ^ (unsigned __int16)(*(_DWORD *)(v8 + 4) >> 7)) & 0x400;
      Pool[1] = v46;
      Pool[3] = *(_DWORD *)(v8 + 12);
      if ( v4 != -4736 && *(_BYTE *)(v4 + 4747) == 1 && *(_BYTE *)(v4 + 4746) == 6 )
      {
        v47 = (*(unsigned __int8 *)(a1 + 104) << 16) | 0xFFFF;
      }
      else
      {
        v47 = *(_DWORD *)(v8 + 8);
      }
      Pool[2] = v47;
      Pool[1] = v46 & 0xFFFFF7FF;
    }
    LODWORD(v92) = 0;
    if ( (int)RaidPnPPassToMiniPort(*(_QWORD *)(a1 + 8), 9u, 0LL, (__int64)Pool, v97, v92) >= 0 )
    {
      v13 = *(_DWORD *)(v8 + 4);
      v14 = Pool[1] ^ v13;
      if ( (*(_DWORD *)(*(_QWORD *)(v4 + 608) + 184LL) & 4) != 0 )
      {
        v15 = v13 ^ v14 & 1;
        *(_DWORD *)(v8 + 4) = v15;
        v16 = v15 ^ (Pool[1] ^ v15) & 2;
        *(_DWORD *)(v8 + 4) = v16;
        v17 = v16 ^ (Pool[1] ^ v16) & 4;
        *(_DWORD *)(v8 + 4) = v17;
        v18 = v17 ^ (Pool[1] ^ v17) & 8;
        *(_DWORD *)(v8 + 4) = v18;
        v19 = v18 ^ (Pool[1] ^ v18) & 0x10;
        *(_DWORD *)(v8 + 4) = v19;
        v20 = v19 ^ (Pool[1] ^ v19) & 0x20;
        *(_DWORD *)(v8 + 4) = v20;
        v21 = v20 ^ (Pool[1] ^ v20) & 0x40;
        *(_DWORD *)(v8 + 4) = v21;
        v22 = v21 ^ (Pool[1] ^ v21) & 0x80;
        *(_DWORD *)(v8 + 4) = v22;
        v23 = v22 ^ (Pool[1] ^ v22) & 0x100;
        *(_DWORD *)(v8 + 4) = v23;
        v24 = v23 ^ (Pool[1] ^ v23) & 0x200;
        *(_DWORD *)(v8 + 4) = v24;
        *(_DWORD *)(v8 + 4) = v24 ^ (v24 ^ (Pool[1] << 7)) & 0x20000;
        *(_DWORD *)(v8 + 12) = Pool[3];
        *(_DWORD *)(v8 + 8) = Pool[2];
        if ( (Pool[1] & 0x800) != 0 )
        {
          *(_DWORD *)(a1 + 1952) |= 0x10u;
          RaidUnitSetDefaultWriteCachePolicy(a1);
        }
      }
      else
      {
        *(_DWORD *)(v8 + 4) = v13 ^ v14 & 0x10;
      }
    }
    ExFreePoolWithTag(Pool, 'rSaR');
  }
  if ( OverrideDeviceUniqueIDCapability )
  {
    *(_DWORD *)(v8 + 4) &= ~0x40u;
  }
  v25 = *(_BYTE *)(a1 + 506) ^ (*(_BYTE *)(a1 + 506) ^ ((unsigned __int8)(*(_DWORD *)(v8 + 4) >> 4) << 6)) & 0x40;
  *(_BYTE *)(a1 + 506) = v25;
  *(_BYTE *)(a1 + 506) = v25 & 0x7F | ((unsigned __int8)(*(_DWORD *)(v8 + 4) >> 9) << 7);
  if ( (unsigned int)RaUnitIsSMRDisabled(a1) )
  {
    *(_DWORD *)(v8 + 4) |= 0x20000u;
  }
  v27 = *(_QWORD *)(a1 + 24);
  if ( (v7 & 1) != 0 && RaidUnitCheckAndAcquirePoFx(v26) )
  {
    PoFxIdleComponent(**(POHANDLE **)(a1 + 1872), 0, 0);
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
  }
  if ( (unsigned __int8)v7 >= 2u && *(_QWORD *)(v27 + 4960) )
  {
    RaidAdapterPoFxIdleComponent(v27, 0, 0);
  }
  v28 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v28 )
  {
    goto LABEL_26;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v30 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v30 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_26;
    }
    v60 = &EventNonReadWriteRequestComplete;
    goto LABEL_65;
  }
  if ( *(_BYTE *)v30 != 15 )
  {
    if ( *(_BYTE *)v30 != 27 )
    {
      goto LABEL_26;
    }
    if ( *(_BYTE *)(v30 + 1) == 7 && !*(_DWORD *)(v30 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v48 = *(int **)(a2 + 56);
        if ( v48 )
        {
          v5 = *v48;
        }
        LODWORD(v92) = *(_DWORD *)(a2 + 48);
        LODWORD(v90) = v5;
        McTemplateK0pqd_EtwWriteTransfer(v29, v30, &Guid, a2, v90, v92);
      }
      goto LABEL_26;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_26;
    }
    v60 = &EventPnpRequestComplete;
LABEL_65:
    LODWORD(v90) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v29, v60, &Guid, a2, v90);
    goto LABEL_26;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_26;
  }
  v49 = *(_QWORD *)(v30 + 8);
  v50 = 0;
  v51 = 0LL;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  if ( *(_BYTE *)(v49 + 2) != 40 )
  {
    v56 = *(_BYTE *)(v49 + 72);
    v51 = *(_BYTE **)(v49 + 32);
    v52 = *(_BYTE *)(v49 + 11);
    v50 = *(_BYTE *)(v49 + 4);
    if ( !*(_BYTE *)(v49 + 2) )
    {
      goto LABEL_54;
    }
    goto LABEL_26;
  }
  v61 = 0LL;
  v93 = 0;
  if ( *(_DWORD *)(v49 + 20) )
  {
    goto LABEL_26;
  }
  v29 = 0LL;
  v96 = 0;
  if ( !*(_DWORD *)(v49 + 56) )
  {
    goto LABEL_76;
  }
  v62 = *(_DWORD *)(v49 + 56);
  v63 = (unsigned int *)(v49 + 120);
  v98 = v49 + 120;
  while ( 1 )
  {
    v64 = *v63;
    if ( (unsigned int)v64 >= 0x80 )
    {
      v65 = *(unsigned int *)(v49 + 16);
      if ( (unsigned int)v64 < (unsigned int)v65 )
      {
        break;
      }
    }
LABEL_98:
    v29 = (unsigned int)(v29 + 1);
    v63 = (unsigned int *)(v98 + 4);
    v96 = v29;
    v98 += 4LL;
    if ( (unsigned int)v29 >= v62 )
    {
      goto LABEL_76;
    }
  }
  if ( *(_DWORD *)(v49 + v64) == 64 )
  {
    v29 = v64 + 40;
    if ( v64 + 40 <= v65 )
    {
      if ( *(_BYTE *)(v49 + v64 + 10) )
      {
        v61 = (char *)(v64 + v49 + 24);
      }
      v51 = *(_BYTE **)(v49 + v64 + 16);
      goto LABEL_96;
    }
    goto LABEL_75;
  }
  v29 = (unsigned int)(*(_DWORD *)(v49 + v64) - 65);
  if ( *(_DWORD *)(v49 + v64) == 65 )
  {
    v29 = v64 + 56;
    if ( v64 + 56 <= v65 )
    {
      v93 = 1;
      if ( *(_BYTE *)(v49 + v64 + 10) )
      {
        v61 = (char *)(v64 + v49 + 24);
      }
      v50 = *(_BYTE *)(v49 + v64 + 8);
      v51 = *(_BYTE **)(v49 + v64 + 16);
      v52 = *(_BYTE *)(v49 + v64 + 9);
    }
    goto LABEL_75;
  }
  if ( *(_DWORD *)(v49 + v64) != 66 || (v29 = v64 + 40, v64 + 40 > v65) )
  {
LABEL_75:
    if ( v93 )
    {
      goto LABEL_76;
    }
    LODWORD(v29) = v96;
    v62 = *(_DWORD *)(v49 + 56);
    goto LABEL_98;
  }
  if ( *(_DWORD *)(v49 + v64 + 12) )
  {
    v61 = (char *)(v64 + v49 + 32);
  }
  v51 = *(_BYTE **)(v49 + v64 + 24);
LABEL_96:
  v52 = *(_BYTE *)(v49 + v64 + 9);
  v50 = *(_BYTE *)(v49 + v64 + 8);
LABEL_76:
  if ( v61 )
  {
    v56 = *v61;
LABEL_54:
    LOBYTE(v29) = v56 - 8;
    if ( (v29 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v49 + 3) == 1 || !v51 || !v52 )
      {
        goto LABEL_56;
      }
      v66 = 0;
      v29 = (unsigned __int64)&v51[v52];
      v67 = v51 + 8;
      if ( (unsigned __int8)((*v51 & 0x7F) - 114) > 1u )
      {
        if ( (unsigned __int64)v67 <= v29 )
        {
          v68 = v51 + 13;
          v53 = v51[2] & 0xF;
          v69 = v52;
          if ( (unsigned int)(unsigned __int8)v51[7] + 8 <= v52 )
          {
            v69 = (unsigned __int8)v51[7] + 8;
          }
          v29 = (unsigned __int64)&v51[v69];
          if ( (unsigned __int64)v68 <= v29 )
          {
            v54 = v51[12];
          }
          if ( (unsigned __int64)(v51 + 14) > v29 )
          {
            v55 = 0;
          }
          else
          {
            v55 = *v68;
          }
LABEL_83:
          v66 = 1;
        }
      }
      else if ( (unsigned __int64)v67 <= v29 )
      {
        v54 = v51[2];
        v53 = v51[1] & 0xF;
        v55 = v51[3];
        goto LABEL_83;
      }
      if ( v66 )
      {
        LOBYTE(v5) = v54;
        v57 = v55;
      }
      else
      {
LABEL_56:
        v53 = 0;
        v57 = 0;
      }
      LOBYTE(v92) = *(_BYTE *)(v49 + 3);
      LODWORD(v90) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v29, v49, &Guid, a2, v90, v92, v50, v53, v5, v57, a2);
    }
  }
LABEL_26:
  IofCompleteRequest((PIRP)a2, 0);
  return 0LL;
}
