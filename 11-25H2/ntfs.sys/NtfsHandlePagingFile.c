/*
 * XREFs of NtfsHandlePagingFile
 * Callers:
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 * Callees:
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer
 *     NtfsDecrementFcbCloseCount
 *     NtfsFlushFcb
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsHandlePagingFile(__int64 a1, _IRP *a2, __int64 a3)
{
  int Flags; // r10d
  int v6; // r9d
  __int64 v7; // r11
  __int64 v8; // rax
  unsigned __int16 v9; // dx
  unsigned int v10; // r8d
  __int64 v11; // r11
  __int64 v12; // rax
  unsigned __int16 v13; // dx
  __int64 *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax

  Flags = a2->Tail.Overlay.CurrentStackLocation->Flags;
  if ( (Flags & 2) != 0 && (v6 = *(_DWORD *)(a3 + 4), (v6 & 4) == 0)
    || (v6 = *(_DWORD *)(a3 + 4), (v6 & 4) != 0) && (Flags & 2) == 0 )
  {
    if ( *(_DWORD *)(a3 + 20) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
      {
        v7 = *(_QWORD *)(a3 + 96);
        v8 = *(_QWORD *)(v7 + 248);
        v9 = *(_WORD *)(v8 + 6);
        if ( v9 > 0x40u || (v9 & 1) != 0 )
        {
          v9 = 0;
        }
        McTemplateU0ppwwpiddd_EtwWriteTransfer(
          *(_QWORD *)(a3 + 8),
          &create_c6758,
          KeGetCurrentThread(),
          v7,
          *(unsigned __int16 *)(v7 + 7872) >> 1,
          *(_QWORD *)(v7 + 7880),
          v9 >> 1,
          v8 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          *(_DWORD *)(a3 + 20),
          v6,
          Flags);
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225539LL;
      }
      v10 = 662134;
    }
    else if ( (v6 & 0x20100) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
      {
        v11 = *(_QWORD *)(a3 + 96);
        v12 = *(_QWORD *)(v11 + 248);
        v13 = *(_WORD *)(v12 + 6);
        if ( v13 > 0x40u || (v13 & 1) != 0 )
        {
          v13 = 0;
        }
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          *(_QWORD *)(a3 + 8),
          &create_c6783,
          KeGetCurrentThread(),
          v11,
          *(unsigned __int16 *)(v11 + 7872) >> 1,
          *(_QWORD *)(v11 + 7880),
          v13 >> 1,
          v12 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v6,
          Flags);
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225539LL;
      }
      v10 = 662158;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x40) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a3 + 24));
        NtfsFlushFcb((_LIST_ENTRY *)a1, a3, 1);
        NtfsDecrementFcbCloseCount(a3);
        *(_DWORD *)(a1 + 4) |= 0x800u;
        v15 = *(__int64 **)(*(_QWORD *)(a1 + 200) + 56LL);
        if ( v15 )
        {
          *v15 = a1;
          v16 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
          *(_OWORD *)(v16 - 72) = *(_OWORD *)v16;
          *(_OWORD *)(v16 - 56) = *(_OWORD *)(v16 + 16);
          *(_OWORD *)(v16 - 40) = *(_OWORD *)(v16 + 32);
          *(_QWORD *)(v16 - 24) = *(_QWORD *)(v16 + 48);
          *(_BYTE *)(v16 - 69) = 0;
          v17 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 56LL);
          v18 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
          *(_QWORD *)(v18 - 16) = NtfsCreateCompletionRoutine;
          *(_QWORD *)(v18 - 8) = v17;
          *(_BYTE *)(v18 - 69) = -32;
          v19 = *(_QWORD *)(a1 + 104);
          --*(_BYTE *)(v19 + 67);
          *(_QWORD *)(v19 + 184) -= 72LL;
        }
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 662219LL);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
      {
        McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(a3 + 8), &create_c6807, KeGetCurrentThread());
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225539LL;
      }
      v10 = 662182;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, v10);
    return 3221225539LL;
  }
  return 0LL;
}
