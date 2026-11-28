/*
 * XREFs of NtfsHandlePagingFile @ 0x14001FAC0
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7710 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x140211F90 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x140221560 (NtfsOpenFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x140040970 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x140040BD4 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     NtfsDecrementFcbCloseCount @ 0x1401EB890 (NtfsDecrementFcbCloseCount.c)
 *     NtfsFlushFcb @ 0x140278008 (NtfsFlushFcb.c)
 */

__int64 __fastcall NtfsHandlePagingFile(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r14
  char v6; // r10
  int v7; // r9d
  int v8; // esi
  __int64 v9; // r11
  __int64 v10; // rax
  unsigned __int16 v11; // dx
  unsigned int v12; // r8d
  __int64 v13; // r11
  __int64 v14; // rax
  unsigned __int16 v15; // dx
  int v16; // r11d
  __int64 v17; // r9
  __int64 v18; // rax
  unsigned __int16 v19; // dx
  __int64 *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax

  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_BYTE *)(v5 + 2);
  if ( (v6 & 2) != 0 && (v7 = *(_DWORD *)(a3 + 4), (v7 & 4) == 0)
    || (v7 = *(_DWORD *)(a3 + 4), (v7 & 4) != 0) && (v6 & 2) == 0 )
  {
    v8 = *(_DWORD *)(a3 + 20);
    if ( v8 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
      {
        v9 = *(_QWORD *)(a3 + 96);
        v10 = *(_QWORD *)(v9 + 248);
        v11 = *(_WORD *)(v10 + 6);
        if ( v11 > 0x40u || (v11 & 1) != 0 )
          v11 = 0;
        McTemplateU0ppwwpiddd_EtwWriteTransfer(
          *(_QWORD *)(a3 + 8),
          (unsigned int)&create_c6758,
          (unsigned int)KeGetCurrentThread(),
          v9,
          *(_WORD *)(v9 + 7872) >> 1,
          *(_QWORD *)(v9 + 7880),
          v11 >> 1,
          v10 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v8,
          v7,
          v6);
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225539LL;
      v12 = 662134;
    }
    else if ( (v7 & 0x20100) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
      {
        v13 = *(_QWORD *)(a3 + 96);
        v14 = *(_QWORD *)(v13 + 248);
        v15 = *(_WORD *)(v14 + 6);
        if ( v15 > 0x40u || (v15 & 1) != 0 )
          v15 = 0;
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          *(_QWORD *)(a3 + 8),
          (unsigned int)&create_c6783,
          (unsigned int)KeGetCurrentThread(),
          v13,
          *(_WORD *)(v13 + 7872) >> 1,
          *(_QWORD *)(v13 + 7880),
          v15 >> 1,
          v14 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v7,
          v6);
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225539LL;
      v12 = 662158;
    }
    else
    {
      v16 = *(_DWORD *)(a1 + 12);
      if ( (v16 & 0x40) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a3 + 24));
        NtfsFlushFcb(a1, a3, 1LL);
        NtfsDecrementFcbCloseCount(a3);
        *(_DWORD *)(a1 + 4) |= 0x800u;
        v21 = *(__int64 **)(*(_QWORD *)(a1 + 200) + 56LL);
        if ( v21 )
        {
          *v21 = a1;
          v22 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
          *(_OWORD *)(v22 - 72) = *(_OWORD *)v22;
          *(_OWORD *)(v22 - 56) = *(_OWORD *)(v22 + 16);
          *(_OWORD *)(v22 - 40) = *(_OWORD *)(v22 + 32);
          *(_QWORD *)(v22 - 24) = *(_QWORD *)(v22 + 48);
          *(_BYTE *)(v22 - 69) = 0;
          v23 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 56LL);
          v24 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
          *(_QWORD *)(v24 - 16) = NtfsCreateCompletionRoutine;
          *(_QWORD *)(v24 - 8) = v23;
          *(_BYTE *)(v24 - 69) = -32;
          v25 = *(_QWORD *)(a1 + 104);
          --*(_BYTE *)(v25 + 67);
          *(_QWORD *)(v25 + 184) -= 72LL;
        }
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662219LL);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
      {
        v17 = *(_QWORD *)(a3 + 96);
        v18 = *(_QWORD *)(v17 + 248);
        v19 = *(_WORD *)(v18 + 6);
        if ( v19 > 0x40u || (v19 & 1) != 0 )
          v19 = 0;
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          *(_QWORD *)(a3 + 8),
          (unsigned int)&create_c6807,
          (unsigned int)KeGetCurrentThread(),
          v17,
          *(_WORD *)(v17 + 7872) >> 1,
          *(_QWORD *)(v17 + 7880),
          v19 >> 1,
          v18 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v16,
          *(_BYTE *)(v5 + 2));
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225539LL;
      v12 = 662182;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, v12);
    return 3221225539LL;
  }
  return 0LL;
}
