/*
 * XREFs of NtfsRunIsClearOrSet @ 0x140172550
 * Callers:
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1400BC018 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsEvalSmartTrimState @ 0x1400CDBE0 (NtfsEvalSmartTrimState.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1400F9E94 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsAllocateClustersPriv @ 0x140133350 (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x140171E00 (NtfsPreAllocateClusters.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsAddTPUnMappedClusters @ 0x1400C230C (NtfsAddTPUnMappedClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x140171AD0 (NtfsSetOrClearBitsUsingBaseMcb.c)
 */

__int64 __fastcall NtfsRunIsClearOrSet(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _QWORD *a6)
{
  __int64 v7; // r12
  __int64 v9; // r15
  unsigned int v10; // ebx
  PVOID v11; // rcx
  BOOLEAN (__stdcall *v12)(PRTL_BITMAP, ULONG, ULONG); // rdx
  ULONG (__stdcall *v13)(PRTL_BITMAP, ULONG, ULONG); // rdx
  __int64 v14; // rax
  __int64 v15; // r8
  char v16; // di
  __int64 *i; // rbx
  signed __int64 v18; // rsi
  __int64 v19; // rbx
  ULONG v20; // ebx
  ULONG v21; // r8d
  __int64 v22; // rdi
  __int64 v23; // r12
  __int64 v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rbx
  unsigned int v27; // r9d
  __int64 v28; // rcx
  char v29; // al
  char v30; // cl
  __int64 v31; // rbx
  ULONG Buffer; // [rsp+28h] [rbp-90h]
  BOOLEAN (__stdcall *v34)(PRTL_BITMAP, ULONG, ULONG); // [rsp+48h] [rbp-70h]
  __int64 v35; // [rsp+50h] [rbp-68h]
  LARGE_INTEGER FileOffset; // [rsp+58h] [rbp-60h] BYREF
  __int64 v37; // [rsp+60h] [rbp-58h]
  ULONG (__stdcall *v38)(PRTL_BITMAP, ULONG, ULONG); // [rsp+68h] [rbp-50h]
  _RTL_BITMAP BitMapHeader; // [rsp+70h] [rbp-48h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp+10h] BYREF
  PVOID v42; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v43; // [rsp+D8h] [rbp+20h]

  v7 = a3;
  v9 = a1;
  BitMapHeader = 0LL;
  v10 = 0;
  v11 = 0LL;
  Bcb = 0LL;
  v12 = RtlAreBitsClear;
  if ( a5 )
    v12 = RtlAreBitsSet;
  v34 = v12;
  v13 = RtlFindSetBits;
  if ( a5 )
    v13 = RtlFindClearBits;
  v38 = v13;
  v14 = *(_QWORD *)(a2 + 72);
  if ( v14 )
  {
    if ( a3 > 8LL * *(_QWORD *)(v14 + 40) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x43A30u);
      return 3221225485LL;
    }
    else
    {
      while ( a4 > 0 )
      {
        v42 = 0LL;
        v18 = v7 & 0xFFFFFFFFFFFF8000uLL;
        v19 = *(_QWORD *)(a2 + 296);
        if ( (__int64)(v19 - (v7 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
          v20 = v19 - v18;
        else
          v20 = 0x8000;
        v21 = (v20 + 7) >> 3;
        FileOffset.QuadPart = v18 >> 3;
        v22 = *(_QWORD *)(a2 + 72);
        if ( v18 >> 3 < 0 || (v18 >> 3) + v21 > *(_QWORD *)(v22 + 24) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            v9,
            2,
            328988,
            1,
            (_DWORD *)(*(_QWORD *)(v22 + 184) + 8LL),
            *(_QWORD *)(v22 + 184),
            0);
          NtfsAttachRepairInfoPriv(v9, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, 0xC0000102, 0x5051Cu);
          NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(v22 + 184) + 8, *(_QWORD *)(v22 + 184), 328988LL);
        }
        if ( !CcMapData(*(PFILE_OBJECT *)(v22 + 280), &FileOffset, v21, 1u, &Bcb, &v42) )
          NtfsRaiseStatusInternal(v9, -1073741608, 0, 0, 329015LL);
        RtlInitializeBitMap(&BitMapHeader, (PULONG)v42, v20);
        v23 = v7 - v18;
        v24 = BitMapHeader.SizeOfBitMap - v23;
        v37 = v24;
        if ( v24 > a4 )
          v24 = a4;
        v35 = v24;
        v37 = v24;
        if ( !((unsigned __int8 (__fastcall *)(_RTL_BITMAP *, _QWORD, _QWORD))v34)(
                &BitMapHeader,
                (unsigned int)v23,
                (unsigned int)v24) )
        {
          v26 = a6;
          if ( a6 )
            *v26 = v18
                 + ((unsigned int (__fastcall *)(_RTL_BITMAP *, __int64, _QWORD))v38)(
                     &BitMapHeader,
                     1LL,
                     (unsigned int)v23);
          v10 = -1073741779;
          if ( !a5 )
            v10 = -1073741791;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v10, 0x43A61u);
          v11 = Bcb;
          break;
        }
        v15 = *(_QWORD *)(v9 + 96);
        if ( NtfsTrimListLengthThreshold )
        {
          v27 = *(_DWORD *)(v15 + 1512);
          if ( v27 > NtfsTrimListLengthThreshold && (*(_BYTE *)(v9 + 28) != 13 || *(_BYTE *)(v9 + 29) == 2) )
          {
            if ( (*(_DWORD *)(v9 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
            {
              McTemplateU0pd_EtwWriteTransfer(v25, &delnotify_c2947, v15, v27);
            }
            v28 = v9;
            if ( v9 != *(_QWORD *)(v9 + 136) )
              v28 = *(_QWORD *)(v9 + 136);
            *(_DWORD *)(v28 + 16) |= 0x20000u;
            NtfsRaiseStatusInternal(v9, -1073741608, 0, 0, 3738522LL);
          }
        }
        v16 = 0;
        if ( !v18
          && !RtlAreBitsSet(&BitMapHeader, 0, (unsigned int)(*(_DWORD *)(a2 + 480) + 0x2000) >> *(_DWORD *)(a2 + 488)) )
        {
          memmove(*(void **)(a2 + 5656), BitMapHeader.Buffer, (unsigned __int64)(BitMapHeader.SizeOfBitMap + 7) >> 3);
          BitMapHeader.Buffer = *(PULONG *)(a2 + 5656);
          RtlSetBits(&BitMapHeader, 0, (unsigned int)(*(_DWORD *)(a2 + 480) + 0x2000) >> *(_DWORD *)(a2 + 488));
          v16 = 1;
        }
        if ( (*(_DWORD *)(v9 + 16) & 0x80u) != 0 )
        {
          v31 = v18 + BitMapHeader.SizeOfBitMap - 1;
          if ( v16 )
          {
            NtfsAddTPUnMappedClusters(v9, &BitMapHeader, v18, v31);
          }
          else if ( NtfsAddTPUnMappedClusters(v9, 0LL, v18, v31) )
          {
            memmove(*(void **)(a2 + 5656), BitMapHeader.Buffer, (unsigned __int64)(BitMapHeader.SizeOfBitMap + 7) >> 3);
            BitMapHeader.Buffer = *(PULONG *)(a2 + 5656);
            v16 = NtfsAddTPUnMappedClusters(v9, &BitMapHeader, v18, v31);
          }
        }
        for ( i = *(__int64 **)(a2 + 1608); i != (__int64 *)(a2 + 1608); i = (__int64 *)*i )
        {
          if ( i[6]
            && (unsigned __int8)NtfsSetOrClearBitsUsingBaseMcb(a1, a2, v18, &BitMapHeader, (PBASE_MCB)(i + 2), Buffer) )
          {
            v16 = 1;
          }
        }
        v9 = a1;
        if ( *(_QWORD *)(a2 + 1888) )
        {
          v29 = NtfsSetOrClearBitsUsingBaseMcb(a1, a2, v18, &BitMapHeader, (PBASE_MCB)(a2 + 1864), Buffer);
          v30 = v16;
          if ( v29 )
            v30 = 1;
          v16 = v30;
        }
        if ( v16
          && !((unsigned __int8 (__fastcall *)(_RTL_BITMAP *, _QWORD, _QWORD))v34)(
                &BitMapHeader,
                (unsigned int)v23,
                (unsigned int)v35) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 0x43A76u);
          v10 = -1073741267;
          v11 = Bcb;
          break;
        }
        v11 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          v10 = 0;
          v11 = 0LL;
          Bcb = 0LL;
        }
        else
        {
          v10 = 0;
        }
        a4 -= v35;
        v43 = a4;
        v7 = v18 + BitMapHeader.SizeOfBitMap;
      }
      if ( v11 )
        CcUnpinData(v11);
      return v10;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x43A25u);
    return 3221226094LL;
  }
}
