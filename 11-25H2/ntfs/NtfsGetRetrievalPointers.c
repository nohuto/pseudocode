/*
 * XREFs of NtfsGetRetrievalPointers @ 0x140244380
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x14001C2D0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041124 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x14004DBCC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsGetRetrievalPointers(__int64 a1, unsigned __int64 a2, char a3)
{
  int v6; // edi
  _QWORD *v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rsi
  int v12; // ecx
  int v14; // r9d
  __int64 v15; // r8
  unsigned int v16; // eax
  unsigned __int16 v17; // cx
  int v18; // eax
  LONGLONG v19; // rbx
  __int64 v20; // rsi
  int v21; // r9d
  __int64 v22; // rax
  unsigned int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rax
  bool v26; // sf
  unsigned int v27; // [rsp+20h] [rbp-138h]
  char v28; // [rsp+51h] [rbp-107h]
  char v29; // [rsp+52h] [rbp-106h]
  char v30; // [rsp+53h] [rbp-105h]
  int v31; // [rsp+54h] [rbp-104h]
  unsigned int v32; // [rsp+54h] [rbp-104h]
  __int64 v33; // [rsp+58h] [rbp-100h]
  unsigned int Length; // [rsp+60h] [rbp-F8h]
  LONGLONG v35; // [rsp+68h] [rbp-F0h] BYREF
  __int128 v36; // [rsp+70h] [rbp-E8h]
  LONGLONG v37; // [rsp+80h] [rbp-D8h] BYREF
  LONGLONG v38; // [rsp+88h] [rbp-D0h] BYREF
  unsigned int v39; // [rsp+90h] [rbp-C8h]
  __int64 v40; // [rsp+98h] [rbp-C0h]
  int v41[2]; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+A8h] [rbp-B0h]
  __int64 v43[2]; // [rsp+B0h] [rbp-A8h] BYREF
  __int128 v44; // [rsp+C0h] [rbp-98h] BYREF
  PVOID Bcb[2]; // [rsp+D0h] [rbp-88h]
  __int128 v46; // [rsp+E0h] [rbp-78h]
  __int128 v47; // [rsp+F0h] [rbp-68h]
  __int128 v48; // [rsp+100h] [rbp-58h]
  __int64 v49; // [rsp+110h] [rbp-48h]
  ULONG v50; // [rsp+168h] [rbp+10h] BYREF
  SIZE_T v51; // [rsp+178h] [rbp+20h]

  v6 = 0;
  v38 = 0LL;
  v37 = 0LL;
  v35 = 0LL;
  *(_QWORD *)v41 = 0LL;
  v50 = 0;
  v43[0] = 0LL;
  v44 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v30 = 0;
  v29 = 0;
  v28 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_QWORD *)&v36 = *(_QWORD *)(a2 + 184);
  Length = *(_DWORD *)(v36 + 16);
  LODWORD(v51) = *(_DWORD *)(v36 + 8);
  v7 = NtfsMapUserBuffer(a2, 16);
  v8 = *(_QWORD *)(v36 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  v33 = v9;
  if ( v9 )
  {
    v10 = *(_QWORD *)(v8 + 32);
    v11 = *(_QWORD *)(v9 + 192);
    v40 = v11;
    v42 = v11;
    if ( v10 )
      v12 = *(unsigned __int8 *)(v10 + 88);
    else
      v12 = 5;
  }
  else
  {
    v11 = 0LL;
    v40 = 0LL;
    v42 = 0LL;
    v10 = 0LL;
    v12 = 1;
  }
  if ( (unsigned int)(v12 - 2) > 2 && v12 != 6 || Length < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12229Bu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12229Cu);
    return 3221225485LL;
  }
  if ( a3 )
  {
    if ( (unsigned int)v51 >= 4 )
    {
LABEL_23:
      if ( v12 == 4 )
      {
        v14 = *(unsigned __int16 *)(v10 + 104);
        if ( (v14 & 0x200) == 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            v15 = *(_QWORD *)(v11 + 248);
            v16 = *(unsigned __int16 *)(v15 + 6);
            if ( v16 > 0x40 || (v16 & 1) != 0 )
            {
              v17 = 0;
              LODWORD(v51) = 0;
              LOWORD(v16) = 0;
            }
            else
            {
              v17 = *(_WORD *)(v15 + 6);
              LODWORD(v51) = v17;
            }
            *(_QWORD *)&v36 = v17;
            *((_QWORD *)&v36 + 1) = v15 + 32;
            *(_OWORD *)v43 = v36;
            v27 = *(unsigned __int16 *)(v11 + 7872) >> 1;
            McTemplateU0ppwwd_EtwWriteTransfer(
              v27,
              &fsctrl_c8885,
              KeGetCurrentThread(),
              v11,
              v27,
              *(_QWORD *)(v11 + 7880),
              (unsigned __int16)v16 >> 1,
              v15 + 32,
              v14);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1222C0u);
          v31 = -1073741790;
LABEL_75:
          v20 = v9;
          goto LABEL_76;
        }
        NtfsAcquireSharedVcb(a1, v11, 1);
        v29 = 1;
        if ( (*(_DWORD *)(v11 + 4) & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1222CDu);
          v31 = -1073741202;
          goto LABEL_75;
        }
        v9 = *(_QWORD *)(v11 + 88);
        v33 = v9;
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v9 + 184), v9, 8);
      v28 = 1;
      v18 = *(_DWORD *)(v9 + 512);
      if ( (v18 & 0x10000) != 0 )
      {
        v32 = -1073741202;
        goto LABEL_96;
      }
      if ( (v18 & 0x1000000) != 0 )
      {
        v32 = -1073741816;
LABEL_96:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v32, 0x1222E4u);
        NtfsRaiseStatusInternal(a1, v32, 0, 0, 1188580LL);
      }
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForRead(*(volatile void **)(v36 + 32), Length, 1u);
        ProbeForWrite(v7, (unsigned int)v51, 1u);
      }
      v19 = **(_QWORD **)(v36 + 32);
      *(_DWORD *)v7 = 0;
      if ( !a3 )
        v7[1] = 0LL;
      v20 = v33;
      if ( (*(_DWORD *)(v33 + 200) & 0x20) == 0 )
      {
        v30 = 1;
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(v33 + 184),
                (_DWORD *)(*(_QWORD *)(v33 + 184) + 8LL),
                *(_DWORD *)(v33 + 256),
                (PCUNICODE_STRING)(v33 + 264),
                0LL,
                0,
                0LL,
                0,
                (__int64)&v44) )
        {
          if ( *(_DWORD *)(v33 + 256) != 160 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              1188662,
              v21,
              (_DWORD *)(*(_QWORD *)(v33 + 184) + 8LL),
              *(_QWORD *)(v33 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AA00122336LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x122336u);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v33 + 184) + 8, *(_QWORD *)(v33 + 184), 1188662LL);
          }
          goto LABEL_53;
        }
        NtfsUpdateScbFromAttribute(a1, v33, v44);
      }
      if ( (*(_DWORD *)(v33 + 200) & 8) == 0 )
      {
        v22 = (*(__int64 *)(v33 + 24) >> *(_BYTE *)(v40 + 488)) - 1;
        if ( v19 <= v22 )
        {
          if ( v19 >= 0 )
          {
            NtfsPreloadAllocationInternal(a1, v33, 0, v19, v22, 0LL);
            if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v33 + 400, v19, 0LL, (LONGLONG *)v41, &v37, &v35, v43, &v50) )
              goto LABEL_54;
            if ( !a3 )
            {
              v38 = *(_QWORD *)v41 + v19 - v35;
              v7[1] = v38;
            }
            v23 = 0;
            v39 = 0;
            while ( 1 )
            {
              if ( !a3 && 16 * (v23 + 2) > (unsigned int)v51 )
              {
                *(_QWORD *)(a2 + 56) = (int)(16 * (v23 + 1));
                v31 = -2147483643;
                v20 = v33;
                goto LABEL_76;
              }
              if ( !a3 )
              {
                v24 = 2LL * v23;
                v7[v24 + 2] = v38 + v35;
                v7[v24 + 3] = v37;
              }
              *(_DWORD *)v7 = ++v23;
              v39 = v23;
              if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v33 + 400, v43, ++v50, &v38, &v37, &v35) )
              {
                v50 = 0;
                if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v33 + 400, v43, 0xFFFFFFFF, &v38, &v37, &v35) )
                  break;
              }
            }
            v50 = -1;
            if ( a3 )
              v25 = 4LL;
            else
              v25 = (int)(16 * (v23 + 1));
            *(_QWORD *)(a2 + 56) = v25;
            v31 = 0;
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12236Eu);
            v31 = -1073741811;
            v20 = v33;
          }
LABEL_76:
          if ( v28 )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(v20 + 184), 0);
          if ( v29 )
            NtfsReleaseVcb(a1, v40);
          if ( v30 )
          {
            if ( Bcb[0] )
            {
              CcUnpinData(Bcb[0]);
              Bcb[0] = 0LL;
            }
            if ( *((_QWORD *)&v46 + 1) )
            {
              CcUnpinData(*((PVOID *)&v46 + 1));
              *((_QWORD *)&v46 + 1) = 0LL;
            }
            if ( *((_QWORD *)&v48 + 1) )
            {
              CcUnpinData(*((PVOID *)&v48 + 1));
              *((_QWORD *)&v48 + 1) = 0LL;
            }
          }
          if ( NtfsStatusDebugFlags )
          {
            v26 = v31 < 0;
            if ( !v31 )
            {
LABEL_94:
              LOBYTE(v6) = !v26;
              NtfsExtendedCompleteRequestInternal(a1, a2, v31, a2 != 0, v6);
              return (unsigned int)v31;
            }
            if ( (unsigned int)(v31 - 298) > 1 && (unsigned int)(v31 + 2147483643) > 1 && v31 != -1073741807 )
              NtfsStatusTraceAndDebugInternal(a1, v31, 0x122408u);
          }
          v26 = v31 < 0;
          goto LABEL_94;
        }
LABEL_54:
        v31 = -1073741807;
        v20 = v33;
        goto LABEL_76;
      }
LABEL_53:
      *(_QWORD *)(a2 + 56) = 0LL;
      goto LABEL_54;
    }
  }
  else if ( (unsigned int)v51 >= 0x20 )
  {
    goto LABEL_23;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1222A2u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1222A3u);
  return 3221225507LL;
}
