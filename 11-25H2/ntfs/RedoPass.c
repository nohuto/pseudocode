/*
 * XREFs of RedoPass @ 0x1400EE284
 * Callers:
 *     NtfsRestartVolume @ 0x14023AB88 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     RtlLongLongAdd @ 0x140033C80 (RtlLongLongAdd.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     Feature_2589961530__private_IsEnabledDeviceUsageNoInline @ 0x14004EC94 (Feature_2589961530__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FBA8 (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1401A02B0 (FindDirtyPage.c)
 *     LfsReadLogRecord @ 0x1401F63FC (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1401F65F0 (LfsReadNextLogRecord.c)
 *     NtfsCheckLogRecord @ 0x14025A814 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x14026C6A4 (LfsTerminateLogQuery.c)
 *     DoAction @ 0x1402ADEF0 (DoAction.c)
 */

__int64 __fastcall RedoPass(__int64 a1, __int64 a2, LARGE_INTEGER a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v8; // rcx
  char v9; // r15
  __int64 result; // rax
  _DWORD *v11; // r12
  __int64 v12; // rbx
  __int64 v13; // rsi
  unsigned int v14; // r10d
  unsigned __int16 *v15; // r8
  __int16 v16; // r9
  int v17; // eax
  unsigned __int64 v18; // rcx
  char *v19; // rax
  unsigned __int16 *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rsi
  unsigned __int64 v23; // rdx
  void *v24; // r14
  unsigned int v25; // esi
  int v26; // r15d
  __int64 v27; // r11
  unsigned int v28; // r8d
  unsigned int v29; // edx
  unsigned int v30; // r9d
  __int64 v31; // rbx
  PLONGLONG v32; // [rsp+28h] [rbp-130h]
  __int64 v33; // [rsp+68h] [rbp-F0h] BYREF
  LARGE_INTEGER Lsn; // [rsp+70h] [rbp-E8h] BYREF
  int v35; // [rsp+78h] [rbp-E0h]
  unsigned int v36; // [rsp+7Ch] [rbp-DCh]
  int v37[2]; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v38; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v40; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-B8h]
  __int64 v42; // [rsp+A8h] [rbp-B0h]
  _QWORD v43[21]; // [rsp+B0h] [rbp-A8h] BYREF
  char v44; // [rsp+168h] [rbp+10h]
  PVOID BcbVoid; // [rsp+170h] [rbp+18h] BYREF
  __int64 v46; // [rsp+178h] [rbp+20h]

  v46 = a4;
  v4 = a4;
  memset(v43, 0, 0x58uLL);
  Lsn = a3;
  v8 = *(_QWORD *)(a2 + 232);
  v41 = v8;
  v42 = v8;
  BcbVoid = 0LL;
  v9 = 0;
  v44 = 0;
  result = *(_QWORD *)(v4 + 208);
  if ( !*(_WORD *)(result + 4) )
    return result;
  v11 = (_DWORD *)(a1 + 448);
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))LfsReadLogRecord)(
    v8,
    (LARGE_INTEGER)a3.QuadPart,
    3LL,
    v43,
    a1 + 448);
  do
  {
    v33 = 0LL;
    v40 = 0LL;
    v12 = v43[9];
    if ( LODWORD(v43[7]) != 1 )
      goto LABEL_78;
    if ( !(unsigned __int8)NtfsCheckLogRecord(
                             a2,
                             (unsigned int)v43,
                             v43[9],
                             v43[8],
                             HIDWORD(v43[7]),
                             **(unsigned __int16 **)(a2 + 1272),
                             *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
                             a1 + 448) )
    {
      v46 = 0xE5001E0B2CLL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1968940, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE5001E0B2CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0B2Cu);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968940LL);
    }
    if ( !*(_WORD *)(v12 + 14) )
      goto LABEL_78;
    v13 = *(unsigned __int16 *)(v12 + 12);
    if ( !(unsigned __int8)FindDirtyPage(v4, v13, *(_QWORD *)(v12 + 24), &v33) || Lsn.QuadPart < *(_QWORD *)(v33 + 24) )
      goto LABEL_78;
    *(_QWORD *)v37 = 0LL;
    v14 = *(_DWORD *)(a2 + 4892);
    if ( v14 >= 2 )
      goto LABEL_48;
    v15 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
    v16 = v15[3] & 1;
    if ( v16 )
    {
      if ( !(_WORD)v13 || (unsigned __int16)v13 > v15[1] )
        goto LABEL_15;
    }
    else if ( (unsigned __int16)v13 < 0x18u
           || (v18 = *v15, (unsigned int)v13 >= (unsigned int)v18 * v15[1] + 24)
           || (v13 - 24) % v18 )
    {
LABEL_15:
      v17 = 0;
      goto LABEL_16;
    }
    v17 = 1;
LABEL_16:
    if ( !v17 )
    {
      *v11 = 75;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1968999, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xED001E0B67LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0B67u);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968999LL);
    }
    if ( v16 )
      v19 = (char *)v15 + (int)((v13 - 1) * *v15) + 24;
    else
      v19 = (char *)v15 + v13;
    if ( *(_DWORD *)v19 != -1 )
    {
      *v11 = 76;
      v41 = 0xEE001E0B70LL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1969008, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEE001E0B70LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0B70u);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1969008LL);
    }
    if ( !v14 )
    {
      v20 = *(unsigned __int16 **)(a2 + 1040);
      if ( (v20[3] & 1) != 0 )
        v21 = (*((_DWORD *)v19 + 1) - 1) * (unsigned int)*v20 + 24LL;
      else
        v21 = *((unsigned int *)v19 + 1);
      v19 = (char *)v20 + v21;
    }
    v22 = *(_QWORD *)(*((_QWORD *)v19 + 4) + 24LL);
    if ( !v22 )
    {
      *v11 = 77;
      v43[12] = 0xEF001E0B88LL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1969032, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEF001E0B88LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0B88u);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1969032LL);
    }
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v22 + 400, *(_QWORD *)(v12 + 24), (LONGLONG *)v37, 0LL, 0LL, 0LL, 0LL, 0LL)
      && *(_QWORD *)v37 != -1LL )
    {
      if ( (*(_DWORD *)(v22 + 512) & 1) != 0 && !v9 )
      {
        if ( *(_WORD *)(v12 + 6) )
        {
          v23 = (((unsigned __int64)*(unsigned __int16 *)(v12 + 20) << 9)
               + (*(_QWORD *)(v12 + 24) << *(_BYTE *)(a2 + 488))) & 0xFFFFFFFFFFC00000uLL;
          *(_QWORD *)(a2 + 1952) = v23;
          if ( v23 )
            *(_QWORD *)(a2 + 1952) = v23 - 0x400000;
        }
        v44 = 1;
      }
LABEL_48:
      v24 = 0LL;
      v25 = *(unsigned __int16 *)(v12 + 6);
      if ( !BYTE1(v43[10]) )
        v24 = (void *)(v12 + *(unsigned __int16 *)(v12 + 4));
      v26 = *(unsigned __int16 *)(v12 + 6);
      v35 = v26;
      if ( (unsigned int)Feature_2589961530__private_IsEnabledDeviceUsageNoInline() )
      {
        v38 = 0LL;
        v39 = 0LL;
        if ( (int)RtlLongLongAdd(*(_QWORD *)(v12 + 24), *(unsigned __int16 *)(v12 + 14), (unsigned __int64 *)&v38) < 0
          || (int)RtlLongLongAdd(*(_QWORD *)(v33 + 16), *(unsigned int *)(v33 + 12), (unsigned __int64 *)&v39) < 0
          || v38 > v39 )
        {
          *v11 = 70;
          v43[13] = 0x28C001E0BDCLL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1969116, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28C001E0BDCLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0BDCu);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1969116LL);
        }
      }
      else
      {
        v27 = v33;
        if ( *(_QWORD *)(v12 + 24) + *(unsigned __int16 *)(v12 + 14) > (__int64)(*(_QWORD *)(v33 + 16)
                                                                               + *(unsigned int *)(v33 + 12)) )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(LogRecord->TargetVcn + LogRecord->LcnsToFollow) <= (DirtyPage"
                                                          "->Vcn + DirtyPage->LcnsToFollow )");
          v27 = v33;
        }
      }
      v28 = *(unsigned __int16 *)(v12 + 14);
      while ( 1 )
      {
        v36 = v28;
        if ( !v28 )
          break;
        v29 = *(unsigned __int16 *)(v12 + 16) + *(unsigned __int16 *)(v12 + 18) + (*(unsigned __int16 *)(v12 + 20) << 9);
        if ( *(_QWORD *)(v27 + 8 * (*(_QWORD *)(v12 + 24) + v28 - *(_QWORD *)(v27 + 16)) + 24) )
          break;
        if ( !v26 )
          v26 = 1;
        v35 = v26;
        v30 = --v28 << *(_DWORD *)(a2 + 488);
        if ( v29 + v25 > v30 )
        {
          if ( v29 < v30 )
            v25 = v30 - v29;
          else
            v25 = 0;
        }
      }
      if ( !v25 && v26 )
      {
        v9 = v44;
        v4 = v46;
      }
      else
      {
        LODWORD(v32) = v25;
        DoAction(a1, v24, (size_t)v32, v43[8], (__int64)&Lsn, 0LL, (PULONG)&BcbVoid, (__int64)&v40);
        if ( v40 )
          *(LARGE_INTEGER *)v40 = Lsn;
        if ( BcbVoid )
        {
          CcSetDirtyPinnedData(BcbVoid, &Lsn);
          if ( BcbVoid )
          {
            CcUnpinData(BcbVoid);
            BcbVoid = 0LL;
          }
        }
        v9 = v44;
        v4 = v46;
      }
    }
LABEL_78:
    v31 = v41;
  }
  while ( (unsigned __int8)LfsReadNextLogRecord(v41, v43, &Lsn, a1 + 448) );
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  return LfsTerminateLogQuery(v31, v43);
}
