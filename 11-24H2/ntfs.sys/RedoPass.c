/*
 * XREFs of RedoPass
 * Callers:
 *     NtfsRestartVolume
 * Callees:
 *     DoAction
 *     Feature_2589961530__private_IsEnabledDeviceUsageNoInline
 *     FindDirtyPage
 *     LfsReadLogRecord
 *     LfsReadNextLogRecord
 *     LfsTerminateLogQuery
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckLogRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     RtlLongLongAdd
 */

void __fastcall RedoPass(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v8; // rcx
  char v9; // r15
  _DWORD *v10; // r12
  unsigned __int16 *v11; // rbx
  __int64 v12; // rsi
  unsigned int v13; // r10d
  unsigned __int16 *v14; // r8
  __int16 v15; // r9
  int v16; // eax
  unsigned __int64 v17; // rcx
  char *v18; // rax
  unsigned __int16 *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rsi
  unsigned __int64 v22; // rdx
  unsigned int *v23; // r14
  unsigned int v24; // esi
  int v25; // r15d
  __int64 v26; // r11
  unsigned int v27; // r8d
  unsigned int v28; // edx
  unsigned int v29; // r9d
  __int64 v30; // rbx
  PLONGLONG v31; // [rsp+28h] [rbp-130h]
  __int64 v32; // [rsp+68h] [rbp-F0h] BYREF
  LARGE_INTEGER Lsn; // [rsp+70h] [rbp-E8h] BYREF
  int v34; // [rsp+78h] [rbp-E0h]
  unsigned int v35; // [rsp+7Ch] [rbp-DCh]
  int v36[2]; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v37; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v38; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-B8h]
  __int64 v41; // [rsp+A8h] [rbp-B0h]
  unsigned __int16 *v42[21]; // [rsp+B0h] [rbp-A8h] BYREF
  char v43; // [rsp+168h] [rbp+10h]
  PVOID BcbVoid; // [rsp+170h] [rbp+18h] BYREF
  __int64 v45; // [rsp+178h] [rbp+20h]

  v45 = a4;
  v4 = a4;
  memset(v42, 0, 0x58uLL);
  Lsn.QuadPart = a3;
  v8 = *(_QWORD *)(a2 + 232);
  v40 = v8;
  v41 = v8;
  BcbVoid = 0LL;
  v9 = 0;
  v43 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(v4 + 208) + 4LL) )
  {
    return;
  }
  v10 = (_DWORD *)(a1 + 448);
  LfsReadLogRecord(v8, a3, 3, v42, (_DWORD *)(a1 + 448));
  do
  {
    v32 = 0LL;
    v39 = 0LL;
    v11 = v42[9];
    if ( LODWORD(v42[7]) != 1 )
    {
      goto LABEL_78;
    }
    if ( !NtfsCheckLogRecord(
            a2,
            (__int64)v42,
            v42[9],
            (unsigned int)v42[8],
            HIDWORD(v42[7]),
            **(unsigned __int16 **)(a2 + 1272),
            *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
            (_DWORD *)(a1 + 448)) )
    {
      v45 = 0xE5001E0B2CLL;
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xE5001E0B2CLL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE5001E0B2CLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0B2Cu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1968940LL);
    }
    if ( !v11[7] )
    {
      goto LABEL_78;
    }
    v12 = v11[6];
    if ( !FindDirtyPage(v4, v12, *((_QWORD *)v11 + 3), &v32) || Lsn.QuadPart < *(_QWORD *)(v32 + 24) )
    {
      goto LABEL_78;
    }
    *(_QWORD *)v36 = 0LL;
    v13 = *(_DWORD *)(a2 + 4892);
    if ( v13 >= 2 )
    {
      goto LABEL_48;
    }
    v14 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
    v15 = v14[3] & 1;
    if ( v15 )
    {
      if ( !(_WORD)v12 || (unsigned __int16)v12 > v14[1] )
      {
        goto LABEL_15;
      }
    }
    else if ( (unsigned __int16)v12 < 0x18u
           || (v17 = *v14, (unsigned int)v12 >= (unsigned int)v17 * v14[1] + 24)
           || (v12 - 24) % v17 )
    {
LABEL_15:
      v16 = 0;
      goto LABEL_16;
    }
    v16 = 1;
LABEL_16:
    if ( !v16 )
    {
      *v10 = 75;
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xED001E0B67LL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xED001E0B67LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0B67u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1968999LL);
    }
    if ( v15 )
    {
      v18 = (char *)v14 + (int)((v12 - 1) * *v14) + 24;
    }
    else
    {
      v18 = (char *)v14 + v12;
    }
    if ( *(_DWORD *)v18 != -1 )
    {
      *v10 = 76;
      v40 = 0xEE001E0B70LL;
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xEE001E0B70LL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEE001E0B70LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0B70u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1969008LL);
    }
    if ( !v13 )
    {
      v19 = *(unsigned __int16 **)(a2 + 1040);
      if ( (v19[3] & 1) != 0 )
      {
        v20 = (*((_DWORD *)v18 + 1) - 1) * (unsigned int)*v19 + 24LL;
      }
      else
      {
        v20 = *((unsigned int *)v18 + 1);
      }
      v18 = (char *)v19 + v20;
    }
    v21 = *(_QWORD *)(*((_QWORD *)v18 + 4) + 24LL);
    if ( !v21 )
    {
      *v10 = 77;
      v42[12] = (unsigned __int16 *)0xEF001E0B88LL;
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xEF001E0B88LL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEF001E0B88LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0B88u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1969032LL);
    }
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v21 + 400, *((_QWORD *)v11 + 3), (LONGLONG *)v36, 0LL, 0LL, 0LL, 0LL, 0LL)
      && *(_QWORD *)v36 != -1LL )
    {
      if ( (*(_DWORD *)(v21 + 512) & 1) != 0 && !v9 )
      {
        if ( v11[3] )
        {
          v22 = (((unsigned __int64)v11[10] << 9) + (*((_QWORD *)v11 + 3) << *(_BYTE *)(a2 + 488))) & 0xFFFFFFFFFFC00000uLL;
          *(_QWORD *)(a2 + 1952) = v22;
          if ( v22 )
          {
            *(_QWORD *)(a2 + 1952) = v22 - 0x400000;
          }
        }
        v43 = 1;
      }
LABEL_48:
      v23 = 0LL;
      v24 = v11[3];
      if ( !BYTE1(v42[10]) )
      {
        v23 = (unsigned int *)((char *)v11 + v11[2]);
      }
      v25 = v11[3];
      v34 = v25;
      if ( (unsigned int)Feature_2589961530__private_IsEnabledDeviceUsageNoInline() )
      {
        v37 = 0LL;
        v38 = 0LL;
        if ( (int)RtlLongLongAdd(*((_QWORD *)v11 + 3), v11[7], (unsigned __int64 *)&v37) < 0
          || (int)RtlLongLongAdd(*(_QWORD *)(v32 + 16), *(unsigned int *)(v32 + 12), (unsigned __int64 *)&v38) < 0
          || v37 > v38 )
        {
          *v10 = 70;
          v42[13] = (unsigned __int16 *)0x28C001E0BDCLL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x28C001E0BDCLL, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28C001E0BDCLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0BDCu);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1969116LL);
        }
      }
      else
      {
        v26 = v32;
        if ( *((_QWORD *)v11 + 3) + v11[7] > (__int64)(*(_QWORD *)(v32 + 16) + *(unsigned int *)(v32 + 12)) )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(LogRecord->TargetVcn + LogRecord->LcnsToFollow) <= (DirtyPage"
                                                          "->Vcn + DirtyPage->LcnsToFollow )");
          v26 = v32;
        }
      }
      v27 = v11[7];
      while ( 1 )
      {
        v35 = v27;
        if ( !v27 )
        {
          break;
        }
        v28 = v11[8] + v11[9] + (v11[10] << 9);
        if ( *(_QWORD *)(v26 + 8 * (*((_QWORD *)v11 + 3) + v27 - *(_QWORD *)(v26 + 16)) + 24) )
        {
          break;
        }
        if ( !v25 )
        {
          v25 = 1;
        }
        v34 = v25;
        v29 = --v27 << *(_DWORD *)(a2 + 488);
        if ( v28 + v24 > v29 )
        {
          if ( v28 < v29 )
          {
            v24 = v29 - v28;
          }
          else
          {
            v24 = 0;
          }
        }
      }
      if ( !v24 && v25 )
      {
        v9 = v43;
        v4 = v45;
      }
      else
      {
        LODWORD(v31) = v24;
        DoAction(
          a1,
          a2,
          (__int64)v11,
          *v11,
          v23,
          (size_t)v31,
          (unsigned int)v42[8],
          &Lsn,
          0LL,
          &BcbVoid,
          (unsigned int *)&v39);
        if ( v39 )
        {
          *(LARGE_INTEGER *)v39 = Lsn;
        }
        if ( BcbVoid )
        {
          CcSetDirtyPinnedData(BcbVoid, &Lsn);
          if ( BcbVoid )
          {
            CcUnpinData(BcbVoid);
            BcbVoid = 0LL;
          }
        }
        v9 = v43;
        v4 = v45;
      }
    }
LABEL_78:
    v30 = v40;
  }
  while ( LfsReadNextLogRecord(v40, (__int64)v42, (__int64 *)&Lsn, (_DWORD *)(a1 + 448)) );
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  LfsTerminateLogQuery(v30, v42);
}
