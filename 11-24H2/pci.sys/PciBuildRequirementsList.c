/*
 * XREFs of PciBuildRequirementsList
 * Callers:
 *     PciAssignSlotResources
 *     PciDevice_QueryResourceRequirements
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NullResourceRequirement
 *     PciAllocateIoRequirementsList
 *     PciGetBarRequirementCount
 *     PciGetMessageCount
 *     PciGetSavedSlotInformation
 *     PciIsDeviceFeatureEnabled
 *     PciIsSriovDriverAvailable
 *     PciMatchResourcesWithRequirements
 *     PciPopulateBarRequirements
 *     PciPopulateMsiRequirements
 *     PciSubtractiveDecodeBridge
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall PciBuildRequirementsList(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r12
  unsigned int v4; // r13d
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // r9
  int SavedSlotInformation; // edi
  __int64 v9; // r8
  unsigned int v10; // esi
  char v11; // r14
  __int64 v12; // rdi
  char v13; // al
  __int64 v14; // rax
  int BarRequirementCount; // eax
  int v16; // r8d
  char v17; // cl
  unsigned int *IoRequirementsList; // rax
  unsigned int *v19; // r15
  __int64 result; // rax
  NTSTATUS MessageCount; // eax
  _DWORD *v22; // rax
  int v23; // edx
  unsigned __int8 v24; // r8
  unsigned __int8 v25; // r15
  const signed __int16 *v26; // rcx
  __int64 v27; // r11
  unsigned int v28; // r10d
  int v29; // r14d
  const signed __int16 *v30; // r12
  unsigned __int64 v31; // rdx
  char v32; // cl
  unsigned int v33; // esi
  char v34; // r12
  int v35; // ecx
  int v36; // ecx
  PVOID v37; // rbx
  unsigned int v38; // r8d
  PVOID Pool2; // rax
  __int64 v40; // rcx
  unsigned __int8 v41; // cf
  unsigned int v42; // eax
  char v43; // r8
  __int16 v44; // r8
  unsigned __int8 v45; // [rsp+30h] [rbp-D0h]
  char v46; // [rsp+31h] [rbp-CFh]
  char v47; // [rsp+32h] [rbp-CEh]
  unsigned int v48; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v49; // [rsp+38h] [rbp-C8h] BYREF
  int v50; // [rsp+3Ch] [rbp-C4h]
  __int64 v51; // [rsp+40h] [rbp-C0h]
  int v52; // [rsp+48h] [rbp-B8h]
  _BYTE *v53; // [rsp+50h] [rbp-B0h]
  _DWORD *v54; // [rsp+58h] [rbp-A8h]
  unsigned int *v55; // [rsp+60h] [rbp-A0h]
  _QWORD *v56; // [rsp+68h] [rbp-98h]
  _BYTE v57[288]; // [rsp+70h] [rbp-90h] BYREF

  v2 = a2;
  v56 = a2;
  memset(v57, 0, sizeof(v57));
  v4 = 0;
  *v2 = 0LL;
  v5 = *(_DWORD *)(a1 + 36);
  v6 = *(_QWORD *)(a1 + 144);
  v49 = 0;
  SavedSlotInformation = PciGetSavedSlotInformation(v6, v5, (const WCHAR *)L"BiosConfig", v7, v57);
  if ( SavedSlotInformation < 0 )
  {
    return (unsigned int)SavedSlotInformation;
  }
  v10 = 0;
  v53 = &v57[24];
  v48 = 0;
  if ( *(_DWORD *)(a1 + 1312) )
  {
    MessageCount = PciGetMessageCount(a1, &v48);
    v10 = v48;
    if ( MessageCount < 0 )
    {
      v10 = 0;
    }
    v48 = v10;
  }
  v11 = 1;
  v46 = 1;
  if ( !*(_BYTE *)(a1 + 52) && (PciSystemWideHackFlags & 0x8000) == 0 && PciIsSriovDriverAvailable(a1) )
  {
    v11 = 0;
    v46 = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 216) + 414LL) = 1;
  }
  LODWORD(v12) = 2;
  if ( _bittest64((const signed __int64 *)(a1 + 1688), 0x26u) )
  {
    v13 = 1;
  }
  else
  {
    v13 = (unsigned int)PciIsDeviceFeatureEnabled(a1, L"IoNotRequired") == 2;
  }
  v47 = v13;
  if ( !PciMatchResourcesWithRequirements(&v57[24], a1 + 760, v9, v13)
    || (v14 = *(_QWORD *)(a1 + 1688), (v14 & 0x10000000000LL) != 0)
    && (*(_BYTE *)(a1 + 52) != 1 || (v40 = *(_QWORD *)(a1 + 144)) == 0 || *(_QWORD *)(v40 + 144))
    || (v14 & 0x20004000000000LL) == 0x20004000000000LL )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( !PciSkipWppTracing )
      {
        WPP_RECORDER_SF_q(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
          3u,
          2u,
          0xAu,
          (LPGUID)&WPP_cb406ebfe5593becb449fc2b473183d4_Traceguids,
          a1);
      }
      v10 = v48;
    }
    v53 = (_BYTE *)(a1 + 240);
  }
  BarRequirementCount = PciGetBarRequirementCount(a1);
  v17 = 1;
  if ( *(_DWORD *)(a1 + 1312) == 3 )
  {
    v17 = 1;
    if ( v10 > 1 )
    {
      v17 = 2;
    }
  }
  if ( v11 )
  {
    LOBYTE(v12) = v17;
    LOBYTE(v16) = v17;
  }
  else
  {
    v16 = (unsigned __int8)(2 * v17);
    LODWORD(v51) = v16;
    LODWORD(v12) = v16;
    v41 = _bittest64((const signed __int64 *)(a1 + 1712), 0x2Du);
    v50 = v16;
    if ( !v41 )
    {
      goto LABEL_13;
    }
    LOBYTE(v12) = (unsigned __int8)v16 >> 1;
  }
  LODWORD(v51) = v16;
  v50 = v12;
LABEL_13:
  IoRequirementsList = PciAllocateIoRequirementsList(
                         *(_DWORD *)(a1 + 32),
                         *(_DWORD *)(a1 + 36),
                         (unsigned __int8)v16,
                         (v10 + BarRequirementCount + 5) * (unsigned __int8)v16);
  v55 = IoRequirementsList;
  v19 = IoRequirementsList;
  if ( !IoRequirementsList )
  {
    return (unsigned int)-1073741670;
  }
  v22 = IoRequirementsList + 8;
  v45 = 0;
  v54 = v22;
  v23 = 0;
  v52 = 0;
  v24 = 0;
  if ( !(_BYTE)v12 )
  {
    goto LABEL_41;
  }
  v25 = v51;
  v26 = (const signed __int16 *)(a1 + 764);
  v27 = 32LL;
  v28 = 1;
  do
  {
    v12 = (__int64)(v22 + 2);
    *v22 = 65537;
    v29 = 0;
    v30 = v26;
    v31 = a1 + 760;
    v51 = a1 + 760;
    do
    {
      v32 = *((_BYTE *)v30 - 3);
      if ( v32 && !_bittest16(v30, 0xCu) )
      {
        if ( v47 && v32 == (_BYTE)v28 )
        {
          NullResourceRequirement((_WORD *)v12);
          v12 += v27;
          v29 += v28;
        }
        else if ( *(_BYTE *)(a1 + 52) || !v46 && v24 < (unsigned __int8)(v25 >> 1) || v31 < a1 + 984 )
        {
          v42 = PciPopulateBarRequirements(a1, v4, (__int64)v53, (_WORD *)v12);
          v31 = v51;
          v28 = 1;
          v24 = v45;
          v12 += 32LL * v42;
          v27 = 32LL;
          v29 += v42;
        }
      }
      v31 += v27;
      v4 += v28;
      v30 = (const signed __int16 *)((char *)v30 + v27);
      v51 = v31;
    }
    while ( v4 < 0xD );
    v33 = v48;
    v4 = 0;
    v34 = 0;
    if ( !v48 )
    {
      goto LABEL_33;
    }
    v35 = *(_DWORD *)(a1 + 1312);
    v34 = v28;
    if ( v35 == 3 )
    {
      if ( (v24 & (unsigned __int8)v28) == 0 && v48 > v28 )
      {
        PciPopulateMsiRequirements(a1, v48, v12, (int *)&v49);
        v28 = 1;
        v12 += 32LL * v49;
        v29 += v49;
        goto LABEL_37;
      }
LABEL_76:
      PciPopulateMsiRequirements(a1, v28, v12, (int *)&v49);
      if ( *(_BYTE *)(a1 + 1281) != 2 )
      {
        *(_BYTE *)v12 &= ~1u;
      }
      v28 = 1;
LABEL_32:
      v27 = 32LL;
      v12 += 32LL;
      ++v29;
      goto LABEL_33;
    }
    v36 = v35 - 2;
    if ( !v36 )
    {
      if ( v48 > v28 )
      {
        PciPopulateMsiRequirements(a1, v48, v12, (int *)&v49);
        v28 = 1;
        v12 += 32LL;
        ++v29;
      }
      PciPopulateMsiRequirements(a1, v28, v12, (int *)&v49);
      v28 = 1;
      if ( v33 > 1 )
      {
        *(_BYTE *)v12 = 8;
      }
      goto LABEL_32;
    }
    if ( v36 == 1 )
    {
      goto LABEL_76;
    }
    v34 = 0;
LABEL_33:
    if ( *(_BYTE *)(a1 + 1281) == 2 )
    {
      *(_OWORD *)v12 = *(_OWORD *)(a1 + 1280);
      *(_OWORD *)(v12 + 16) = *(_OWORD *)(a1 + 1296);
      if ( v34 )
      {
        *(_BYTE *)v12 = 8;
      }
      v12 += v27;
      v29 += v28;
    }
LABEL_37:
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 52) - v28) > (unsigned __int8)v28 || PciSubtractiveDecodeBridge(a1) )
    {
      v27 = 32LL;
    }
    else
    {
      v27 = 32LL;
      if ( (v43 & 8) != 0 )
      {
        *(_BYTE *)(v12 + 1) = -127;
        *(_DWORD *)(v12 + 8) = 3;
        *(_DWORD *)(v12 + 12) = 3;
        *(_BYTE *)(v12 + 33) = 3;
        *(_WORD *)(v12 + 36) = 0;
        *(_QWORD *)(v12 + 48) = 655360LL;
        *(_QWORD *)(v12 + 56) = 786431LL;
        *(_DWORD *)(v12 + 40) = 0x20000;
        *(_DWORD *)(v12 + 44) = v28;
        *(_WORD *)(v12 + 68) = 32;
        *(_BYTE *)(v12 + 65) = v28;
        v44 = v43 & 0x10;
        if ( !v44 )
        {
          *(_WORD *)(v12 + 68) = 36;
        }
        *(_QWORD *)(v12 + 80) = 944LL;
        *(_QWORD *)(v12 + 88) = 955LL;
        *(_DWORD *)(v12 + 72) = 12;
        *(_DWORD *)(v12 + 76) = v28;
        *(_WORD *)(v12 + 100) = 32;
        *(_BYTE *)(v12 + 97) = v28;
        if ( !v44 )
        {
          *(_WORD *)(v12 + 100) = 36;
        }
        v29 += 4;
        *(_QWORD *)(v12 + 112) = 960LL;
        *(_QWORD *)(v12 + 120) = 991LL;
        *(_DWORD *)(v12 + 104) = 32;
        *(_DWORD *)(v12 + 108) = v28;
        v12 += 128LL;
      }
    }
    v26 = (const signed __int16 *)(a1 + 764);
    v23 = v29 + v52;
    v24 = v28 + v45;
    v52 += v29;
    v54[1] = v29;
    v22 = (_DWORD *)v12;
    LOBYTE(v12) = v50;
    v54 = v22;
    v45 = v24;
  }
  while ( v24 < (unsigned __int8)v50 );
  v19 = v55;
  v2 = v56;
LABEL_41:
  v37 = 0LL;
  v19[7] = (unsigned __int8)v12;
  v38 = 32 * v23 + 40 * (unsigned __int8)v12;
  *v19 = v38;
  if ( v23 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v38, 'BicP');
    v37 = Pool2;
    if ( !Pool2 )
    {
      SavedSlotInformation = -1073741670;
      ExFreePoolWithTag(v19, 'BicP');
      return (unsigned int)SavedSlotInformation;
    }
    memmove(Pool2, v19, *v19);
  }
  ExFreePoolWithTag(v19, 'BicP');
  result = 0LL;
  *v2 = v37;
  return result;
}
