/*
 * XREFs of NtfsCommonSetVolumeInfo @ 0x140125B40
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x14016BA60 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsCleanupTransaction @ 0x140019440 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     McTemplateU0pdpwwpidp_EtwWriteTransfer @ 0x14005681C (McTemplateU0pdpwwpidp_EtwWriteTransfer.c)
 *     NtfsUpdateQuotaDefaults @ 0x1400EC0FC (NtfsUpdateQuotaDefaults.c)
 *     NtfsSetFsLabelInfo @ 0x1401261A0 (NtfsSetFsLabelInfo.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x140160F20 (NtfsSetFsVolumeObjectIdInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsCommonSetVolumeInfo(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  int v5; // edi
  __int64 v6; // r12
  __int64 v7; // r8
  int v8; // r15d
  __int64 v9; // rsi
  int v10; // ecx
  unsigned int v11; // edi
  __int64 v13; // rax
  unsigned __int16 v14; // r8
  int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // eax
  unsigned __int16 v19; // cx
  int v20; // edi
  unsigned int v21; // eax
  __int64 v22; // [rsp+70h] [rbp-68h] BYREF
  _OWORD v23[5]; // [rsp+80h] [rbp-58h] BYREF
  unsigned int v24; // [rsp+E8h] [rbp+10h]
  unsigned __int16 v25; // [rsp+E8h] [rbp+10h]
  __int64 v26; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v27; // [rsp+F8h] [rbp+20h] BYREF

  v26 = 0LL;
  v22 = 0LL;
  v27 = 0LL;
  v24 = -1073741437;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(v4 + 16);
  v6 = *(_QWORD *)(a2 + 24);
  v8 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), &v26, &v22, &v27, v23, 1);
  v9 = v26;
  v10 = *(_DWORD *)(v26 + 4);
  if ( (v10 & 0x2000000) != 0 )
  {
    v11 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2401D1u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2401D2u);
    return v11;
  }
  if ( (v10 & 0x8000021) != 1 )
  {
    if ( (v10 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x2401E3u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x2401E4u);
      return 3221225865LL;
    }
    if ( (v10 & 0x8000001) != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2401EFu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2401F0u);
      return 3221226094LL;
    }
  }
  if ( v8 == 4 || v8 == 6 && v5 == 6 && v27 == *(_QWORD *)(v26 + 136) )
  {
    LOBYTE(v7) = 1;
    NtfsAcquireExclusiveVcb(a1, v26, v7);
    v15 = *(_DWORD *)(v9 + 4);
    if ( (v15 & 0x8000021) != 1 )
    {
      if ( (v15 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x240225u);
        v24 = -1073741431;
        v9 = v26;
      }
      if ( (*(_DWORD *)(v9 + 4) & 0x8000001) == 1 )
        goto LABEL_75;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x240231u);
      v24 = -1073741202;
      goto LABEL_45;
    }
    if ( v8 != 4 && (v5 != 6 || (v16 = *(_QWORD *)(v9 + 136)) == 0 || v22 != *(_QWORD *)(v16 + 184)) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v17 = *(_QWORD *)(v9 + 248);
        v18 = *(unsigned __int16 *)(v17 + 6);
        if ( v18 > 0x40 || (v18 & 1) != 0 )
        {
          v19 = 0;
          v25 = 0;
        }
        else
        {
          v19 = *(_WORD *)(v17 + 6);
          v25 = v19;
        }
        *(_QWORD *)&v23[0] = v19;
        *((_QWORD *)&v23[0] + 1) = v17 + 32;
        v23[1] = v23[0];
        McTemplateU0pdpwwpidp_EtwWriteTransfer(
          v27,
          &volinfo_c579,
          (__int64)KeGetCurrentThread(),
          6,
          v26,
          *(_WORD *)(v26 + 7872) >> 1,
          *(_QWORD *)(v26 + 7880),
          v25 >> 1,
          v17 + 32,
          v22,
          *(_QWORD *)(*(_QWORD *)(v27 + 184) + 8LL),
          v5,
          v27);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x240252u);
      v24 = -1073741790;
LABEL_45:
      v9 = v26;
      goto LABEL_75;
    }
    switch ( v5 )
    {
      case 2:
        v21 = NtfsSetFsLabelInfo(a1);
        break;
      case 6:
        if ( *(_QWORD *)(v9 + 136) )
        {
          NtfsUpdateQuotaDefaults(a1, v9, v6);
          v20 = 0;
        }
        else
        {
          v20 = -1073741811;
        }
        v24 = v20;
        goto LABEL_74;
      case 8:
        v21 = NtfsSetFsVolumeObjectIdInfo(a1);
        break;
      default:
        v20 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x240276u);
        v24 = -1073741811;
        v9 = v26;
        goto LABEL_74;
    }
    v24 = v21;
    v20 = v21;
LABEL_74:
    NtfsCleanupTransaction(a1, v20, 0);
LABEL_75:
    NtfsReleaseVcb(a1, v9);
    v11 = v24;
    if ( NtfsStatusDebugFlags
      && v24 != 294
      && v24
      && v24 - 298 > 1
      && v24 < 0xFFFFFFED
      && v24 != -1073741608
      && v24 != -1073741802
      && v24 != -1073741807
      && v24 + 2147483643 > 1
      && v24 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v24, 0x240288u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v24, a2 != 0, (v24 & 0x80000000) == 0);
    return v11;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
  {
    v13 = *(_QWORD *)(v26 + 248);
    v14 = *(_WORD *)(v13 + 6);
    if ( v14 > 0x40u || (v14 & 1) != 0 )
      v14 = 0;
    *((_QWORD *)&v23[0] + 1) = v13 + 32;
    McTemplateU0pdpwwpidp_EtwWriteTransfer(
      v27,
      &volinfo_c512,
      (__int64)KeGetCurrentThread(),
      v8,
      v26,
      *(_WORD *)(v26 + 7872) >> 1,
      *(_QWORD *)(v26 + 7880),
      v14 >> 1,
      v13 + 32,
      v22,
      *(_QWORD *)(*(_QWORD *)(v27 + 184) + 8LL),
      v5,
      v27);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x24020Fu);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x240210u);
  return 3221225506LL;
}
