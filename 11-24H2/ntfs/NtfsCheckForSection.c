/*
 * XREFs of NtfsCheckForSection @ 0x14028CD50
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001BE60 (NtfsReleaseFcbWithPaging.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x14002CE90 (TxfCantFlushDefaultReaderImageSection.c)
 *     McTemplateU0ppwwpipdw_EtwWriteTransfer @ 0x1400311F4 (McTemplateU0ppwwpipdw_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsCheckForSection(_DWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // r13
  __int64 v8; // rbx
  int v9; // ecx
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // eax
  unsigned int v16; // [rsp+60h] [rbp-88h]
  signed int v17; // [rsp+F8h] [rbp+10h]
  unsigned __int16 v18; // [rsp+100h] [rbp+18h]
  __int64 v19; // [rsp+108h] [rbp+20h]

  v17 = 0;
  a1[3] |= 1u;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v5 = *(_QWORD *)(v4 + 24);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v4 + 32);
    v7 = *(_QWORD *)(v5 + 192);
    v8 = *(_QWORD *)(v5 + 184);
    v19 = v8;
    if ( v6 )
      v9 = *(unsigned __int8 *)(v6 + 88);
    else
      v9 = 5;
  }
  else
  {
    v7 = 0LL;
    v6 = 0LL;
    v8 = 0LL;
    v19 = 0LL;
    v9 = 1;
  }
  if ( v9 == 2 )
  {
    if ( v6 && (*(_DWORD *)(v6 + 4) & 0x2000) != 0 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12A297u);
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1221272;
        goto LABEL_17;
      }
    }
    else
    {
      a1[1] |= 0x10000u;
      NtfsAcquireFcbWithPaging((__int64)a1, *(_QWORD *)(v5 + 184), v5, 0);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 212));
      v13 = *(_DWORD *)(v5 + 512);
      if ( (v13 & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A2B0u);
        v17 = -1073741202;
      }
      else if ( (v13 & 0x40) != 0 || (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12A2BBu);
        v17 = -1073741533;
      }
      else if ( TxfCantFlushDefaultReaderImageSection(v5, MmFlushForDelete)
             || !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v5 + 288) + 16LL), MmFlushForDelete) )
      {
        if ( (a1[4] & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
        {
          v14 = *(_QWORD *)(v7 + 248);
          v15 = *(unsigned __int16 *)(v14 + 6);
          if ( v15 > 0x40 || (v15 & 1) != 0 )
            v18 = 0;
          else
            v18 = *(_WORD *)(v14 + 6);
          v16 = *(unsigned __int16 *)(v5 + 264) >> 1;
          McTemplateU0ppwwpipdw_EtwWriteTransfer(
            v16,
            &fsctrl_c41668,
            KeGetCurrentThread(),
            v7,
            *(unsigned __int16 *)(v7 + 7872) >> 1,
            *(_QWORD *)(v7 + 7880),
            v18 >> 1,
            v14 + 32,
            v19,
            *(_QWORD *)(v8 + 8),
            v5,
            *(_DWORD *)(v5 + 256),
            v16,
            *(_QWORD *)(v5 + 272));
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0x12A2D4u);
        v17 = -1073741757;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 212));
      NtfsReleaseFcbWithPaging((__int64)a1, *(_QWORD *)(v5 + 184));
      if ( NtfsStatusDebugFlags && v17 )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v17, 0x12A2DEu);
      v10 = v17;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v17, a2 != 0, v17 >= 0);
    }
  }
  else
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12A28Bu);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1221260;
LABEL_17:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v11);
    }
  }
  return v10;
}
