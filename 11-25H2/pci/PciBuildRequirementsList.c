/*
 * XREFs of PciBuildRequirementsList @ 0x1400724CC
 * Callers:
 *     PciAssignSlotResources @ 0x140062840 (PciAssignSlotResources.c)
 *     PciDevice_QueryResourceRequirements @ 0x1400721B0 (PciDevice_QueryResourceRequirements.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000528C (WPP_RECORDER_SF_q.c)
 *     PciSubtractiveDecodeBridge @ 0x14001BE58 (PciSubtractiveDecodeBridge.c)
 *     NullResourceRequirement @ 0x14001D6CC (NullResourceRequirement.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     memmove @ 0x140034480 (memmove.c)
 *     memset @ 0x140034780 (memset.c)
 *     PciPopulateMsiRequirements @ 0x14004FC5C (PciPopulateMsiRequirements.c)
 *     PciIsSriovDriverAvailable @ 0x140066300 (PciIsSriovDriverAvailable.c)
 *     PciGetSavedSlotInformation @ 0x140072B94 (PciGetSavedSlotInformation.c)
 *     PciAllocateIoRequirementsList @ 0x140072CB0 (PciAllocateIoRequirementsList.c)
 *     PciGetBarRequirementCount @ 0x140072D44 (PciGetBarRequirementCount.c)
 *     PciMatchResourcesWithRequirements @ 0x140072DA8 (PciMatchResourcesWithRequirements.c)
 *     PciIsDeviceFeatureEnabled @ 0x1400734A4 (PciIsDeviceFeatureEnabled.c)
 *     PciGetMessageCount @ 0x1400738F0 (PciGetMessageCount.c)
 *     PciPopulateBarRequirements @ 0x14007FCF0 (PciPopulateBarRequirements.c)
 */

__int64 __fastcall PciBuildRequirementsList(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r12
  unsigned int v4; // r13d
  int v5; // edx
  __int64 v6; // rcx
  int v7; // r9d
  int SavedSlotInformation; // edi
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // esi
  char v12; // r14
  __int64 v13; // rdi
  bool v14; // al
  int v15; // edx
  __int64 v16; // rax
  int BarRequirementCount; // eax
  int v18; // r8d
  char v19; // cl
  __int64 IoRequirementsList; // rax
  unsigned int *v21; // r15
  __int64 result; // rax
  int MessageCount; // eax
  _DWORD *v24; // rax
  int v25; // edx
  unsigned __int8 v26; // r8
  unsigned __int8 v27; // r15
  const signed __int16 *v28; // rcx
  __int64 v29; // r11
  unsigned int v30; // r10d
  int v31; // r14d
  const signed __int16 *v32; // r12
  unsigned __int64 v33; // rdx
  char v34; // cl
  unsigned int v35; // esi
  char v36; // r12
  int v37; // ecx
  int v38; // ecx
  void *v39; // rbx
  unsigned int v40; // r8d
  void *Pool2; // rax
  __int64 v42; // rcx
  unsigned __int8 v43; // cf
  unsigned int v44; // eax
  char v45; // r8
  __int16 v46; // r8
  unsigned __int8 v47; // [rsp+30h] [rbp-D0h]
  char v48; // [rsp+31h] [rbp-CFh]
  bool v49; // [rsp+32h] [rbp-CEh]
  unsigned int v50; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v51; // [rsp+38h] [rbp-C8h] BYREF
  int v52; // [rsp+3Ch] [rbp-C4h]
  __int64 v53; // [rsp+40h] [rbp-C0h]
  int v54; // [rsp+48h] [rbp-B8h]
  _BYTE *v55; // [rsp+50h] [rbp-B0h]
  _DWORD *v56; // [rsp+58h] [rbp-A8h]
  unsigned int *v57; // [rsp+60h] [rbp-A0h]
  _QWORD *v58; // [rsp+68h] [rbp-98h]
  _BYTE v59[288]; // [rsp+70h] [rbp-90h] BYREF

  v2 = a2;
  v58 = a2;
  memset(v59, 0, sizeof(v59));
  v4 = 0;
  *v2 = 0LL;
  v5 = *(_DWORD *)(a1 + 36);
  v6 = *(_QWORD *)(a1 + 144);
  v51 = 0;
  SavedSlotInformation = PciGetSavedSlotInformation(v6, v5, (int)L"BiosConfig", v7, v59);
  if ( SavedSlotInformation < 0 )
    return (unsigned int)SavedSlotInformation;
  v11 = 0;
  v55 = &v59[24];
  v50 = 0;
  if ( *(_DWORD *)(a1 + 1312) )
  {
    MessageCount = PciGetMessageCount(a1, &v50);
    v11 = v50;
    if ( MessageCount < 0 )
      v11 = 0;
    v50 = v11;
  }
  v12 = 1;
  v48 = 1;
  if ( !*(_BYTE *)(a1 + 52) && (PciSystemWideHackFlags & 0x8000) == 0 && PciIsSriovDriverAvailable(a1) )
  {
    v12 = 0;
    v48 = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 216) + 414LL) = 1;
  }
  LODWORD(v13) = 2;
  if ( _bittest64((const signed __int64 *)(a1 + 1688), 0x26u) )
    v14 = 1;
  else
    v14 = (unsigned int)PciIsDeviceFeatureEnabled(a1, L"IoNotRequired") == 2;
  v49 = v14;
  LOBYTE(v10) = v14;
  if ( !(unsigned __int8)PciMatchResourcesWithRequirements(&v59[24], a1 + 760, v9, v10)
    || (v16 = *(_QWORD *)(a1 + 1688), (v16 & 0x10000000000LL) != 0)
    && (*(_BYTE *)(a1 + 52) != 1 || (v42 = *(_QWORD *)(a1 + 144)) == 0 || *(_QWORD *)(v42 + 144))
    || (v16 & 0x20004000000000LL) == 0x20004000000000LL )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( !PciSkipWppTracing )
      {
        LOBYTE(v15) = 3;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
          v15,
          2,
          10,
          (__int64)&WPP_cb406ebfe5593becb449fc2b473183d4_Traceguids,
          a1);
      }
      v11 = v50;
    }
    v55 = (_BYTE *)(a1 + 240);
  }
  BarRequirementCount = PciGetBarRequirementCount(a1);
  v19 = 1;
  if ( *(_DWORD *)(a1 + 1312) == 3 )
  {
    v19 = 1;
    if ( v11 > 1 )
      v19 = 2;
  }
  if ( v12 )
  {
    LOBYTE(v13) = v19;
    LOBYTE(v18) = v19;
  }
  else
  {
    v18 = (unsigned __int8)(2 * v19);
    LODWORD(v53) = v18;
    LODWORD(v13) = v18;
    v43 = _bittest64((const signed __int64 *)(a1 + 1712), 0x2Du);
    v52 = v18;
    if ( !v43 )
      goto LABEL_13;
    LOBYTE(v13) = (unsigned __int8)v18 >> 1;
  }
  LODWORD(v53) = v18;
  v52 = v13;
LABEL_13:
  IoRequirementsList = PciAllocateIoRequirementsList(
                         *(unsigned int *)(a1 + 32),
                         *(unsigned int *)(a1 + 36),
                         (unsigned __int8)v18,
                         (v11 + BarRequirementCount + 5) * (unsigned __int8)v18);
  v57 = (unsigned int *)IoRequirementsList;
  v21 = (unsigned int *)IoRequirementsList;
  if ( !IoRequirementsList )
    return (unsigned int)-1073741670;
  v24 = (_DWORD *)(IoRequirementsList + 32);
  v47 = 0;
  v56 = v24;
  v25 = 0;
  v54 = 0;
  v26 = 0;
  if ( !(_BYTE)v13 )
    goto LABEL_41;
  v27 = v53;
  v28 = (const signed __int16 *)(a1 + 764);
  v29 = 32LL;
  v30 = 1;
  do
  {
    v13 = (__int64)(v24 + 2);
    *v24 = 65537;
    v31 = 0;
    v32 = v28;
    v33 = a1 + 760;
    v53 = a1 + 760;
    do
    {
      v34 = *((_BYTE *)v32 - 3);
      if ( v34 && !_bittest16(v32, 0xCu) )
      {
        if ( v49 && v34 == (_BYTE)v30 )
        {
          NullResourceRequirement((_WORD *)v13);
          v13 += v29;
          v31 += v30;
        }
        else if ( *(_BYTE *)(a1 + 52) || !v48 && v26 < (unsigned __int8)(v27 >> 1) || v33 < a1 + 984 )
        {
          v44 = PciPopulateBarRequirements(a1, v4, v55, v13);
          v33 = v53;
          v30 = 1;
          v26 = v47;
          v13 += 32LL * v44;
          v29 = 32LL;
          v31 += v44;
        }
      }
      v33 += v29;
      v4 += v30;
      v32 = (const signed __int16 *)((char *)v32 + v29);
      v53 = v33;
    }
    while ( v4 < 0xD );
    v35 = v50;
    v4 = 0;
    v36 = 0;
    if ( !v50 )
      goto LABEL_33;
    v37 = *(_DWORD *)(a1 + 1312);
    v36 = v30;
    if ( v37 == 3 )
    {
      if ( (v26 & (unsigned __int8)v30) == 0 && v50 > v30 )
      {
        PciPopulateMsiRequirements(a1, v50, v13, (int *)&v51);
        v30 = 1;
        v13 += 32LL * v51;
        v31 += v51;
        goto LABEL_37;
      }
LABEL_76:
      PciPopulateMsiRequirements(a1, v30, v13, (int *)&v51);
      if ( *(_BYTE *)(a1 + 1281) != 2 )
        *(_BYTE *)v13 &= ~1u;
      v30 = 1;
LABEL_32:
      v29 = 32LL;
      v13 += 32LL;
      ++v31;
      goto LABEL_33;
    }
    v38 = v37 - 2;
    if ( !v38 )
    {
      if ( v50 > v30 )
      {
        PciPopulateMsiRequirements(a1, v50, v13, (int *)&v51);
        v30 = 1;
        v13 += 32LL;
        ++v31;
      }
      PciPopulateMsiRequirements(a1, v30, v13, (int *)&v51);
      v30 = 1;
      if ( v35 > 1 )
        *(_BYTE *)v13 = 8;
      goto LABEL_32;
    }
    if ( v38 == 1 )
      goto LABEL_76;
    v36 = 0;
LABEL_33:
    if ( *(_BYTE *)(a1 + 1281) == 2 )
    {
      *(_OWORD *)v13 = *(_OWORD *)(a1 + 1280);
      *(_OWORD *)(v13 + 16) = *(_OWORD *)(a1 + 1296);
      if ( v36 )
        *(_BYTE *)v13 = 8;
      v13 += v29;
      v31 += v30;
    }
LABEL_37:
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 52) - v30) > (unsigned __int8)v30 || PciSubtractiveDecodeBridge(a1) )
    {
      v29 = 32LL;
    }
    else
    {
      v29 = 32LL;
      if ( (v45 & 8) != 0 )
      {
        *(_BYTE *)(v13 + 1) = -127;
        *(_DWORD *)(v13 + 8) = 3;
        *(_DWORD *)(v13 + 12) = 3;
        *(_BYTE *)(v13 + 33) = 3;
        *(_WORD *)(v13 + 36) = 0;
        *(_QWORD *)(v13 + 48) = 655360LL;
        *(_QWORD *)(v13 + 56) = 786431LL;
        *(_DWORD *)(v13 + 40) = 0x20000;
        *(_DWORD *)(v13 + 44) = v30;
        *(_WORD *)(v13 + 68) = 32;
        *(_BYTE *)(v13 + 65) = v30;
        v46 = v45 & 0x10;
        if ( !v46 )
          *(_WORD *)(v13 + 68) = 36;
        *(_QWORD *)(v13 + 80) = 944LL;
        *(_QWORD *)(v13 + 88) = 955LL;
        *(_DWORD *)(v13 + 72) = 12;
        *(_DWORD *)(v13 + 76) = v30;
        *(_WORD *)(v13 + 100) = 32;
        *(_BYTE *)(v13 + 97) = v30;
        if ( !v46 )
          *(_WORD *)(v13 + 100) = 36;
        v31 += 4;
        *(_QWORD *)(v13 + 112) = 960LL;
        *(_QWORD *)(v13 + 120) = 991LL;
        *(_DWORD *)(v13 + 104) = 32;
        *(_DWORD *)(v13 + 108) = v30;
        v13 += 128LL;
      }
    }
    v28 = (const signed __int16 *)(a1 + 764);
    v25 = v31 + v54;
    v26 = v30 + v47;
    v54 += v31;
    v56[1] = v31;
    v24 = (_DWORD *)v13;
    LOBYTE(v13) = v52;
    v56 = v24;
    v47 = v26;
  }
  while ( v26 < (unsigned __int8)v52 );
  v21 = v57;
  v2 = v58;
LABEL_41:
  v39 = 0LL;
  v21[7] = (unsigned __int8)v13;
  v40 = 32 * v25 + 40 * (unsigned __int8)v13;
  *v21 = v40;
  if ( v25 )
  {
    Pool2 = (void *)ExAllocatePool2(256LL, v40, 1114202960LL);
    v39 = Pool2;
    if ( !Pool2 )
    {
      SavedSlotInformation = -1073741670;
      ExFreePoolWithTag(v21, 0x42696350u);
      return (unsigned int)SavedSlotInformation;
    }
    memmove(Pool2, v21, *v21);
  }
  ExFreePoolWithTag(v21, 0x42696350u);
  result = 0LL;
  *v2 = v39;
  return result;
}
