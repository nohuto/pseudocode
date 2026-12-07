/*
 * XREFs of NtfsCommonSetVolumeInfo
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     McTemplateU0pdpwwpidp_EtwWriteTransfer
 *     NtfsAcquireExclusiveVcb
 *     NtfsCleanupTransaction
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsSetFsLabelInfo
 *     NtfsSetFsVolumeObjectIdInfo
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateQuotaDefaults
 */

__int64 __fastcall NtfsCommonSetVolumeInfo(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  ULONG Options; // edi
  _IRP *MasterIrp; // r12
  int v7; // r15d
  __int64 v8; // rsi
  int v9; // ecx
  unsigned int v10; // edi
  __int64 v12; // rax
  unsigned __int16 v13; // r8
  int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // eax
  unsigned __int16 v18; // cx
  signed int v19; // edi
  unsigned int v20; // eax
  __int64 v21; // [rsp+70h] [rbp-68h] BYREF
  _OWORD v22[5]; // [rsp+80h] [rbp-58h] BYREF
  unsigned int v23; // [rsp+E8h] [rbp+10h]
  unsigned __int16 v24; // [rsp+E8h] [rbp+10h]
  __int64 v25; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+F8h] [rbp+20h] BYREF

  v25 = 0LL;
  v21 = 0LL;
  v26 = 0LL;
  v23 = -1073741437;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v7 = NtfsDecodeFileObject(a1, (__int64)CurrentStackLocation->FileObject, &v25, &v21, &v26, v22, 1);
  v8 = v25;
  v9 = *(_DWORD *)(v25 + 4);
  if ( (v9 & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x2401D1u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2401D2u);
    }
    return v10;
  }
  if ( (v9 & 0x8000021) != 1 )
  {
    if ( (v9 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0x2401E3u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x2401E4u);
      }
      return 3221225865LL;
    }
    if ( (v9 & 0x8000001) != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x2401EFu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2401F0u);
      }
      return 3221226094LL;
    }
  }
  if ( v7 == 4 || v7 == 6 && Options == 6 && v26 == *(_QWORD *)(v25 + 136) )
  {
    NtfsAcquireExclusiveVcb(a1, v25, 1);
    v14 = *(_DWORD *)(v8 + 4);
    if ( (v14 & 0x8000021) != 1 )
    {
      if ( (v14 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x240225u);
        }
        v23 = -1073741431;
        v8 = v25;
      }
      if ( (*(_DWORD *)(v8 + 4) & 0x8000001) == 1 )
      {
        goto LABEL_75;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x240231u);
      }
      v23 = -1073741202;
      goto LABEL_45;
    }
    if ( v7 != 4 && (Options != 6 || (v15 = *(_QWORD *)(v8 + 136)) == 0 || v21 != *(_QWORD *)(v15 + 184)) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v16 = *(_QWORD *)(v8 + 248);
        v17 = *(unsigned __int16 *)(v16 + 6);
        if ( v17 > 0x40 || (v17 & 1) != 0 )
        {
          v18 = 0;
          v24 = 0;
        }
        else
        {
          v18 = *(_WORD *)(v16 + 6);
          v24 = v18;
        }
        *(_QWORD *)&v22[0] = v18;
        *((_QWORD *)&v22[0] + 1) = v16 + 32;
        v22[1] = v22[0];
        McTemplateU0pdpwwpidp_EtwWriteTransfer(
          v26,
          &volinfo_c579,
          (__int64)KeGetCurrentThread(),
          6,
          v25,
          *(_WORD *)(v25 + 7872) >> 1,
          *(_QWORD *)(v25 + 7880),
          v24 >> 1,
          v16 + 32,
          v21,
          *(_QWORD *)(*(_QWORD *)(v26 + 184) + 8LL),
          Options,
          v26);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x240252u);
      }
      v23 = -1073741790;
LABEL_45:
      v8 = v25;
      goto LABEL_75;
    }
    switch ( Options )
    {
      case 2u:
        v20 = NtfsSetFsLabelInfo((_LIST_ENTRY *)a1, v8, MasterIrp);
        break;
      case 6u:
        if ( *(_QWORD *)(v8 + 136) )
        {
          NtfsUpdateQuotaDefaults((_LIST_ENTRY *)a1, v8, (__int64)MasterIrp);
          v19 = 0;
        }
        else
        {
          v19 = -1073741811;
        }
        v23 = v19;
        goto LABEL_74;
      case 8u:
        v20 = NtfsSetFsVolumeObjectIdInfo(a1, v8, (__int128 *)&MasterIrp->Type);
        break;
      default:
        v19 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x240276u);
        }
        v23 = -1073741811;
        v8 = v25;
        goto LABEL_74;
    }
    v23 = v20;
    v19 = v20;
LABEL_74:
    NtfsCleanupTransaction(a1, v19, 0);
LABEL_75:
    NtfsReleaseVcb(a1, v8);
    v10 = v23;
    if ( NtfsStatusDebugFlags
      && v23 != 294
      && v23
      && v23 - 298 > 1
      && v23 < 0xFFFFFFED
      && v23 != -1073741608
      && v23 != -1073741802
      && v23 != -1073741807
      && v23 + 2147483643 > 1
      && v23 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v23, 0x240288u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v23, a2 != 0LL, (v23 & 0x80000000) == 0);
    return v10;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
  {
    v12 = *(_QWORD *)(v25 + 248);
    v13 = *(_WORD *)(v12 + 6);
    if ( v13 > 0x40u || (v13 & 1) != 0 )
    {
      v13 = 0;
    }
    *((_QWORD *)&v22[0] + 1) = v12 + 32;
    McTemplateU0pdpwwpidp_EtwWriteTransfer(
      v26,
      &volinfo_c512,
      (__int64)KeGetCurrentThread(),
      v7,
      v25,
      *(_WORD *)(v25 + 7872) >> 1,
      *(_QWORD *)(v25 + 7880),
      v13 >> 1,
      v12 + 32,
      v21,
      *(_QWORD *)(*(_QWORD *)(v26 + 184) + 8LL),
      Options,
      v26);
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x24020Fu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x240210u);
  }
  return 3221225506LL;
}
