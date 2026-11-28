/*
 * XREFs of NtfsSetZeroOnDeallocate @ 0x140298C14
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0ppwwddpiddw_EtwWriteTransfer @ 0x14004A604 (McTemplateU0ppwwddpiddw_EtwWriteTransfer.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1401B05E0 (NtfsPinMappedData.c)
 *     NtfsRestartZeroEndOfFileRecord @ 0x140251A54 (NtfsRestartZeroEndOfFileRecord.c)
 */

__int64 __fastcall NtfsSetZeroOnDeallocate(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r13
  __int64 v9; // r10
  int v10; // ecx
  int v11; // r12d
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  int v14; // ecx
  signed int v15; // edi
  int v17; // r9d
  __int64 v18; // rdx
  __int64 v19; // rdi
  __int64 v20; // rdi
  __int64 v21; // rcx
  LARGE_INTEGER v22; // rax
  unsigned __int16 *v23; // r15
  __int64 v24; // rax
  unsigned __int16 v25; // r11
  __int64 v26; // rdi
  unsigned int v27; // [rsp+68h] [rbp-B0h]
  unsigned int v28; // [rsp+70h] [rbp-A8h]
  __int64 v29[12]; // [rsp+90h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+130h] [rbp+18h] BYREF

  Bcb = 0LL;
  memset(v29, 0, 0x58uLL);
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v9 = *(_QWORD *)(v6 + 184);
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v7 )
      v11 = *(unsigned __int8 *)(v7 + 88);
    else
      v11 = 5;
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
    v9 = 0LL;
    v11 = 1;
  }
  if ( v11 != 2
    || !*(_BYTE *)(v5 + 75)
    || *(_DWORD *)(v6 + 256) != 128
    || (*(_DWORD *)(*(_QWORD *)(v6 + 184) + 4LL) & 0x100) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v23 = (unsigned __int16 *)(v7 + 16);
      if ( !v7 )
        v23 = 0LL;
      v24 = *(_QWORD *)(v8 + 248);
      v25 = *(_WORD *)(v24 + 6);
      if ( v25 > 0x40u || (v25 & 1) != 0 )
        v25 = 0;
      v26 = *(_QWORD *)(v6 + 184);
      v28 = *v23 >> 1;
      v27 = *(_DWORD *)(v26 + 4);
      McTemplateU0ppwwddpiddw_EtwWriteTransfer(
        v28,
        v27,
        KeGetCurrentThread(),
        v8,
        *(unsigned __int16 *)(v8 + 7872) >> 1,
        *(_QWORD *)(v8 + 7880),
        v25 >> 1,
        v24 + 32,
        v11,
        *(_BYTE *)(*(_QWORD *)(v4 + 48) + 75LL) != 0,
        v26,
        *(_QWORD *)(v26 + 8),
        *(_DWORD *)(v6 + 256),
        v27,
        v28,
        *((_QWORD *)v23 + 1));
    }
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1267F7u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1206264;
    goto LABEL_74;
  }
  if ( (*(_DWORD *)(v8 + 24) & 0x40000) != 0 )
  {
    v12 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x126809u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1206282;
LABEL_74:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  if ( v7 && (*(_DWORD *)(v7 + 4) & 0x2000) != 0 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126816u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1206295;
    goto LABEL_74;
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v9, v6, 0);
  v14 = *(_DWORD *)(v6 + 512);
  if ( (v14 & 0x10000) != 0 )
    v15 = -1073741202;
  else
    v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( v15 >= 0 )
  {
    if ( (v14 & 0x4000000) != 0 )
    {
      v12 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12682Eu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 1206319;
      goto LABEL_74;
    }
    if ( (v14 & 0x40) != 0 )
    {
      v12 = -1073741533;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x126834u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 1206325;
      goto LABEL_74;
    }
    if ( *(_DWORD *)(v6 + 256) == 128 && (unsigned __int8)*(_WORD *)(v6 + 460) >= 2u )
    {
      v12 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12683Bu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 1206332;
      goto LABEL_74;
    }
    if ( (*(_DWORD *)(v6 + 200) & 8) != 0 )
    {
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(v6 + 184),
              (_DWORD *)(*(_QWORD *)(v6 + 184) + 8LL),
              *(_DWORD *)(v6 + 256),
              (PCUNICODE_STRING)(v6 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v29)
        && (*(_DWORD *)(v6 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          1206347,
          v17,
          (_DWORD *)(*(_QWORD *)(v6 + 184) + 8LL),
          *(_QWORD *)(v6 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012684BLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12684Bu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v6 + 184) + 8, *(_QWORD *)(v6 + 184), 1206347LL);
      }
      v18 = *(_QWORD *)(v6 + 184);
      if ( v29[6] )
        v19 = *(unsigned int *)(v29[4] + 16);
      else
        v19 = *(unsigned int *)(v18 + 8);
      v20 = v19 << *(_BYTE *)(*(_QWORD *)(v18 + 96) + 492LL);
      NtfsConvertToNonresident(a1, v18, v29[0], 1, 0LL);
      if ( *(_DWORD *)(v6 + 256) != 128 )
      {
        NtfsPinMappedData(a1, *(_QWORD *)(v8 + 48), (LARGE_INTEGER)v20, *(_DWORD *)(v8 + 360), &Bcb);
        v22 = NtfsWriteLog(
                a1,
                *(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL),
                Bcb,
                37,
                0LL,
                *(_DWORD *)(v29[1] + 28) - *(_DWORD *)(v29[1] + 24),
                0,
                0LL,
                0,
                v20,
                *(_DWORD *)(v29[1] + 24),
                0,
                *(_DWORD *)(v8 + 360));
        *(LARGE_INTEGER *)(v29[1] + 8) = v22;
        NtfsRestartZeroEndOfFileRecord(
          v29[1],
          *(unsigned int *)(v29[1] + 24),
          *(_DWORD *)(v29[1] + 28) - *(_DWORD *)(v29[1] + 24));
      }
      NtfsCleanupAttributeContext(v21, v29);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    *(_DWORD *)(v6 + 512) |= 0x800000u;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0, 1);
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v15, 0x126828u);
    NtfsExtendedCompleteRequestInternal(a1, a2, v15, a2 != 0, v15 >= 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v15, 0x126829u);
    return (unsigned int)v15;
  }
}
