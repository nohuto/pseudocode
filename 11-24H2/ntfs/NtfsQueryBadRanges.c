/*
 * XREFs of NtfsQueryBadRanges @ 0x14028BE28
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x140044CE4 (McTemplateU0dd_EtwWriteTransfer.c)
 *     McTemplateU0pdu_EtwWriteTransfer @ 0x14004A184 (McTemplateU0pdu_EtwWriteTransfer.c)
 *     McTemplateU0piiii_EtwWriteTransfer @ 0x14004A2FC (McTemplateU0piiii_EtwWriteTransfer.c)
 *     McTemplateU0qiii_EtwWriteTransfer @ 0x14004B048 (McTemplateU0qiii_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     FsLibGetBadAddressRanges @ 0x1400B9B4C (FsLibGetBadAddressRanges.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupAllocation @ 0x140139430 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquirePagingShared @ 0x14016E5D0 (NtfsAcquirePagingShared.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsQueryBadRanges(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  unsigned int v5; // r9d
  SIZE_T v6; // r14
  __int64 v7; // rsi
  __int64 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r13
  __int64 v11; // r15
  __int64 v12; // r8
  int v13; // eax
  signed int v14; // edi
  signed int v15; // eax
  unsigned int v16; // ecx
  unsigned __int64 v17; // rax
  __int64 v18; // r12
  unsigned __int64 v19; // rdx
  int v20; // eax
  _DWORD *v21; // r14
  int v22; // r9d
  __int64 v23; // r15
  unsigned __int64 v24; // r14
  unsigned int v25; // r8d
  __int64 v26; // rax
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  LONGLONG v29; // rdx
  __int64 v30; // r13
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // r9d
  __int64 v34; // r13
  int BadAddressRanges; // eax
  __int64 v36; // r10
  unsigned __int64 v37; // r13
  __int64 v38; // rcx
  unsigned __int64 v39; // r15
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v43; // [rsp+70h] [rbp-210h]
  char v44; // [rsp+98h] [rbp-1E8h]
  int v45; // [rsp+9Ch] [rbp-1E4h]
  unsigned int v46; // [rsp+9Ch] [rbp-1E4h]
  char v47; // [rsp+A0h] [rbp-1E0h]
  char v48; // [rsp+A1h] [rbp-1DFh]
  __int64 v49; // [rsp+A8h] [rbp-1D8h]
  int v50; // [rsp+B4h] [rbp-1CCh]
  unsigned __int64 v51; // [rsp+C0h] [rbp-1C0h]
  __int64 v52; // [rsp+C8h] [rbp-1B8h]
  _QWORD *v53; // [rsp+D0h] [rbp-1B0h]
  int v54; // [rsp+D8h] [rbp-1A8h]
  unsigned int v55; // [rsp+DCh] [rbp-1A4h]
  _DWORD *Entry; // [rsp+E0h] [rbp-1A0h]
  _DWORD *P; // [rsp+E8h] [rbp-198h]
  LONGLONG v58; // [rsp+F0h] [rbp-190h]
  signed __int64 v59; // [rsp+F8h] [rbp-188h] BYREF
  unsigned __int64 v60; // [rsp+100h] [rbp-180h]
  __int64 v61; // [rsp+108h] [rbp-178h]
  int v62; // [rsp+110h] [rbp-170h]
  __int64 v63; // [rsp+118h] [rbp-168h]
  __int64 v64; // [rsp+120h] [rbp-160h]
  LONGLONG v65[2]; // [rsp+128h] [rbp-158h] BYREF
  signed __int64 v66; // [rsp+138h] [rbp-148h]
  __int64 *v67; // [rsp+140h] [rbp-140h]
  __int64 v68[12]; // [rsp+148h] [rbp-138h] BYREF
  _BYTE v69[144]; // [rsp+1A8h] [rbp-D8h] BYREF

  v67 = a2;
  v65[1] = a1;
  v51 = 0LL;
  v65[0] = 0LL;
  v59 = 0LL;
  v44 = 0;
  memset(v68, 0, 0x58uLL);
  v47 = 0;
  P = v69;
  a2[7] = 0LL;
  v4 = a2[23];
  v61 = a2[3];
  v5 = *(_DWORD *)(v4 + 8);
  v55 = v5;
  v6 = *(unsigned int *)(v4 + 16);
  v62 = *(_DWORD *)(v4 + 16);
  v7 = *(_QWORD *)(*(_QWORD *)(v4 + 48) + 24LL);
  v8 = (__int64 *)(v7 + 184);
  v9 = v7 + 192;
  if ( v7 )
  {
    v10 = *(_QWORD *)v9;
    v52 = *(_QWORD *)v9;
    v64 = *(_QWORD *)v9;
    v11 = *v8;
    v49 = *v8;
  }
  else
  {
    v10 = 0LL;
    v52 = 0LL;
    v64 = 0LL;
    v11 = 0LL;
    LODWORD(v49) = 0;
  }
  if ( !_bittest((const signed __int32 *)(v10 + 24), 0x12u) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B1, 0x12AF22u);
    NtfsRaiseStatusInternal(a1, -1073740623, 0, v49, 1224482LL);
  }
  v12 = *v8;
  if ( (!_bittest((const signed __int32 *)(*(_QWORD *)(*v8 + 96) + 24LL), 0x12u)
     || (*(_DWORD *)(v12 + 4) & 0x100) != 0 && *(_DWORD *)(v12 + 8) != 2
     || (*(_DWORD *)(v7 + 512) & 0x20) != 0
     || (*(_WORD *)(v7 + 460) & 0xC0FF) != 0
     || (*(_DWORD *)(v7 + 200) & 8) != 0
     || *(_DWORD *)(v7 + 256) != 128
     || *(_DWORD *)(v7 + 448))
    && (!NtfsMapLogfileInDaxMode
     || !_bittest((const signed __int32 *)(*(_QWORD *)v9 + 24LL), 0x12u)
     || *(_DWORD *)(v12 + 8) != 2) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B2, 0x12AF26u);
    NtfsRaiseStatusInternal(a1, -1073740622, 0, v49, 1224486LL);
  }
  if ( v5 < 0x10 || (unsigned int)(v6 - 1) <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12AF34u);
    NtfsRaiseStatusInternal(a1, -1073741789, 0, v49, 1224500LL);
  }
  v13 = *(_DWORD *)(v7 + 512);
  if ( (v13 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12AF3Eu);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v49, 1224510LL);
  }
  if ( (v13 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12AF43u);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v49, 1224515LL);
  }
  v14 = -1073741202;
  if ( (v13 & 0x10000) != 0 )
    v15 = -1073741202;
  else
    v15 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v45 = v15;
  if ( v15 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v15 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v15, 0x12AF48u);
    NtfsRaiseStatusInternal(a1, v45, 0, v49, 1224520LL);
  }
  if ( (_DWORD)v6 )
  {
    v16 = *(_DWORD *)(a2[3] + 4);
    if ( !v16
      || (v17 = 16LL * v16, v66 = v17, v17 > 0xFFFFFFFF)
      || (int)v17 + 8 < (unsigned int)v17
      || (unsigned int)v6 < (int)v17 + 8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AF5Au);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, v49, 1224538LL);
    }
  }
  if ( (unsigned int)v6 > 0x98 )
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6, 0x6646744Eu);
  memmove(P, (const void *)a2[3], v6);
  *(_OWORD *)v61 = 0LL;
  v53 = ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !v53 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x12AF7Du);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, v49, 1224573LL);
  }
  Entry = ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !Entry )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x12AF84u);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, v49, 1224580LL);
  }
  v18 = 0LL;
  v50 = 0;
  v48 = NtfsAcquirePagingShared(a1, v7, 1u, 0LL);
  v20 = *(_DWORD *)(v7 + 512);
  if ( (v20 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12AFA1u);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v49, 1224609LL);
  }
  if ( (v20 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12AFA6u);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v49, 1224614LL);
  }
  if ( (v20 & 0x10000) == 0 )
    v14 = (v20 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v46 = v14;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v14 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v14, 0x12AFABu);
    NtfsRaiseStatusInternal(a1, v14, 0, v49, 1224619LL);
  }
  if ( (*(_DWORD *)(v7 + 200) & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7 + 184), v7, 4);
    if ( (*(_DWORD *)(v7 + 200) & 0x20) == 0 )
    {
      v47 = 1;
      v21 = (_DWORD *)(v11 + 8);
      if ( !NtfsLookupInFileRecord(
              a1,
              v11,
              (_DWORD *)(v11 + 8),
              *(_DWORD *)(v7 + 256),
              (PCUNICODE_STRING)(v7 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v68) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1224670, v22, v21, v11, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21B0012AFDELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12AFDEu);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v21, v49, 1224670LL);
      }
      NtfsUpdateScbFromAttribute(a1, v7, v68[0]);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 184), 0);
  }
  v23 = 0LL;
  v24 = 0LL;
  v60 = 0LL;
  v25 = 0;
  v54 = 0;
  v26 = 0LL;
  while ( 1 )
  {
    if ( v62 )
    {
      while ( !v24 && v25 < P[1] )
      {
        v23 = *(_QWORD *)&P[4 * v25 + 2];
        v19 = *(_QWORD *)(v7 + 24);
        if ( v23 < v19 )
        {
          v24 = *(_QWORD *)&P[4 * v25 + 4];
          v60 = v24;
          v51 = v24 + v23;
          if ( v24 + v23 < v23 )
          {
            v63 = -1LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B02Cu);
            NtfsRaiseStatusInternal(a1, -1073741811, 0, v49, 1224748LL);
          }
          v63 = v24 + v23;
          if ( v24 + v23 > v19 )
          {
            v51 = v19;
            v63 = v19;
            v24 = v19 - v23;
            v60 = v19 - v23;
          }
          v44 = 1;
        }
        v54 = ++v25;
      }
      v10 = v52;
    }
    else if ( !v26 )
    {
      v24 = *(_QWORD *)(v7 + 24);
      v60 = v24;
      v27 = v24;
      v51 = v24;
      v63 = v24;
      v44 = 1;
      goto LABEL_57;
    }
    v27 = v51;
LABEL_57:
    if ( !v24 )
      goto LABEL_90;
    v28 = (unsigned int)*(char *)(v10 + 488);
    v29 = v23 >> *(_BYTE *)(v10 + 488);
    v58 = v29;
    v30 = (__int64)(v27 + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488);
    v66 = v30 - v29;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
    {
      v43 = v29;
      McTemplateU0piiii_EtwWriteTransfer(v28, &fsctrl_c45142, v7, v23, v24);
      v29 = v58;
    }
    if ( v44 )
    {
      NtfsPreloadAllocationInternal(a1, v7, 0, v29, v30 - 1, 0LL);
      v44 = 0;
    }
    if ( !(unsigned __int8)NtfsLookupAllocation(a1, v7, v58, v65, &v59) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        1224836,
        v33,
        (_DWORD *)(*(_QWORD *)(v7 + 184) + 8LL),
        *(_QWORD *)(v7 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21C0012B084LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12B084u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 184) + 8, *(_QWORD *)(v7 + 184), 1224836LL);
    }
    if ( v59 > v66 )
      v59 = v66;
    if ( (unsigned int)v18 >= 0x2A )
      break;
LABEL_83:
    v36 = 3 * v18;
    v53[v36] = v23;
    v19 = ((unsigned int)v23 & *(_DWORD *)(v52 + 480)) + (v65[0] << *(_BYTE *)(v52 + 488));
    v53[v36 + 1] = v19;
    LOBYTE(v32) = *(_BYTE *)(v52 + 488);
    v37 = (v59 << v32) - ((unsigned int)v23 & *(_DWORD *)(v52 + 480));
    if ( v37 > v24 )
      v37 = v24;
    v53[3 * v18 + 2] = v37;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
    {
      v43 = v37;
      McTemplateU0qiii_EtwWriteTransfer(v32, v19, v18, v23, v19);
    }
    v18 = (unsigned int)(v18 + 1);
    v50 = v18;
    v23 += v37;
    v26 = v23;
    v24 -= v37;
    v60 = v24;
    v25 = v54;
    v10 = v52;
  }
  v34 = v61;
  BadAddressRanges = FsLibGetBadAddressRanges(
                       *(_QWORD *)(v52 + 224),
                       v31,
                       (unsigned __int64)v53,
                       v18,
                       Entry,
                       v43,
                       v61,
                       v55);
  v14 = BadAddressRanges;
  v46 = BadAddressRanges;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
  {
    McTemplateU0dd_EtwWriteTransfer(v32, &fsctrl_c45216, BadAddressRanges, *(_DWORD *)(v34 + 4));
  }
  if ( v14 >= 0 )
  {
    v18 = 0LL;
    goto LABEL_83;
  }
  v14 = v46;
  if ( NtfsStatusDebugFlags
    && v46 < 0xFFFFFFED
    && v46 != -1073741802
    && v46 + 2147483643 > 1
    && v46 != -1073741807
    && v46 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v46, 0x12B0A9u);
  }
  if ( v46 != -2147483643 )
  {
    if ( NtfsStatusDebugFlags
      && v46 < 0xFFFFFFED
      && v46 != -1073741802
      && v46 != -2147483642
      && v46 != -1073741807
      && v46 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v46, 0x12B0B9u);
    }
    NtfsRaiseStatusInternal(a1, v46, 0, v49, 1224889LL);
  }
  v10 = v64;
  LODWORD(v18) = v50;
LABEL_90:
  if ( (_DWORD)v18 )
  {
    if ( v14 != -2147483643 )
    {
      v14 = FsLibGetBadAddressRanges(*(_QWORD *)(v10 + 224), v19, (unsigned __int64)v53, v18, Entry, v43, v61, v55);
      v46 = v14;
      if ( v14 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v14 < 0xFFFFFFED
          && v14 != -1073741802
          && (unsigned int)(v14 + 2147483643) > 1
          && v14 != -1073741807
          && v14 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v14, 0x12B117u);
        }
        if ( v14 != -2147483643 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v14 < 0xFFFFFFED
            && v14 != -1073741802
            && v14 != -2147483642
            && v14 != -1073741807
            && v14 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v14, 0x12B123u);
          }
          NtfsRaiseStatusInternal(a1, v14, 0, v49, 1224995LL);
        }
      }
    }
  }
  v38 = 24LL * *(unsigned int *)(v61 + 4) + 16;
  v39 = (unsigned __int64)v67;
  v67[7] = v38;
  if ( v47 )
    NtfsCleanupAttributeContext(v38, v68);
  if ( v48 )
    NtfsReleasePagingResourcePriv(v38, v7);
  ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, v53);
  v41 = (__int64)P;
  if ( P != (_DWORD *)v69 )
    ExFreePoolWithTag(P, 0);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
  {
    McTemplateU0pdu_EtwWriteTransfer(v41, v40, v7, v14, 0);
  }
  if ( NtfsStatusDebugFlags
    && v46
    && v46 != 294
    && v46 - 298 > 1
    && v46 < 0xFFFFFFED
    && v46 != -1073741802
    && v46 + 2147483643 > 1
    && v46 != -1073741807
    && v46 != 259
    && v46 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v46, 0x12B15Fu);
  }
  NtfsExtendedCompleteRequestInternal(a1, v39, v46, v39 != 0, (v46 & 0x80000000) == 0);
  return v46;
}
