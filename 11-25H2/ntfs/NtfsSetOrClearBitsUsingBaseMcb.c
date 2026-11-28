/*
 * XREFs of NtfsSetOrClearBitsUsingBaseMcb @ 0x1401719F0
 * Callers:
 *     NtfsAddRecentlyDeallocated @ 0x140171860 (NtfsAddRecentlyDeallocated.c)
 *     NtfsRunIsClearOrSet @ 0x140172470 (NtfsRunIsClearOrSet.c)
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 *     NtfsReadAheadCachedBitmap @ 0x140178600 (NtfsReadAheadCachedBitmap.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x140040F1C (McTemplateU0pppi_EtwWriteTransfer.c)
 *     McTemplateU0pppiq_EtwWriteTransfer @ 0x140044F1C (McTemplateU0pppiq_EtwWriteTransfer.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 */

__int64 __fastcall NtfsSetOrClearBitsUsingBaseMcb(
        __int64 a1,
        __int64 a2,
        LONGLONG a3,
        _RTL_BITMAP *a4,
        PBASE_MCB Mcb,
        ULONG Index)
{
  BASE_MCB *v10; // r12
  LONGLONG v11; // r14
  unsigned __int8 v12; // r15
  __int64 v13; // rcx
  ULONG v15; // edx
  LONGLONG v16; // r8
  LONGLONG v17; // rbp
  PULONG Buffer; // rdx
  PULONG v19; // rcx
  ULONG v20; // r15d
  unsigned int v21; // ebp
  LONGLONG Lbn; // [rsp+80h] [rbp+8h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+90h] [rbp+18h] BYREF
  LONGLONG Vbn; // [rsp+98h] [rbp+20h] BYREF

  Vbn = 0LL;
  Lbn = 0LL;
  SectorCountFromLbn = 0LL;
  Index = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    McTemplateU0pppiq_EtwWriteTransfer(a1, a2, a1, a2, a4, a3);
  }
  v10 = Mcb;
  v11 = a3 + a4->SizeOfBitMap - 1;
  v12 = 0;
  if ( FsRtlLookupBaseMcbEntry(Mcb, a3, &Lbn, &SectorCountFromLbn, 0LL, 0LL, &Index) )
  {
    v15 = Index;
    if ( Lbn != a3 )
      v15 = ++Index;
    if ( FsRtlGetNextBaseMcbEntry(v10, v15, &Vbn, &Lbn, &SectorCountFromLbn) )
    {
      do
      {
        v16 = Lbn;
        if ( Vbn == Lbn )
        {
          v17 = Lbn + SectorCountFromLbn - 1;
          if ( v17 >= a3 )
          {
            if ( v11 < Lbn )
              break;
            Buffer = a4->Buffer;
            v19 = *(PULONG *)(a2 + 5656);
            if ( Buffer != v19 )
            {
              memmove(v19, Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
              v16 = Lbn;
              a4->Buffer = *(PULONG *)(a2 + 5656);
            }
            v20 = v16 - a3;
            if ( v16 < a3 )
              v20 = 0;
            if ( v17 > v11 )
              v21 = a4->SizeOfBitMap - 1;
            else
              v21 = v17 - a3;
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
            {
              McTemplateU0pppi_EtwWriteTransfer(v20, &bitmpsup_c8557, a1, a4, v20, v21);
            }
            RtlSetBits(a4, v20, v21 - v20 + 1);
            v12 = 1;
          }
        }
        ++Index;
      }
      while ( FsRtlGetNextBaseMcbEntry(v10, Index, &Vbn, &Lbn, &SectorCountFromLbn) );
    }
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v13, &bitmpsup_c8584, a1, v12);
  }
  return v12;
}
