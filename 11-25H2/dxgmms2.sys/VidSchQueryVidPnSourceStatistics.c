/*
 * XREFs of VidSchQueryVidPnSourceStatistics
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVSyncTimeCounters@DXGADAPTER@@QEAAXIW4VSYNC_TIME_STATS_TYPE@@PEAUVSYNC_TIME_COUNTERS@@@Z
 *     CopyVidPnSourceStatistics
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidSchQueryVidPnSourceStatistics(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // eax
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v10; // r8
  __int64 v11; // r10
  unsigned __int8 v12; // al
  __m128i *v13; // rax
  __m128i v14; // xmm1
  __int64 v15; // rcx
  __int64 v16; // [rsp+28h] [rbp-58h]
  __int64 v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+60h] [rbp-20h]
  __int64 v20; // [rsp+78h] [rbp-8h]

  v3 = *(_DWORD *)(a1 + 40);
  v6 = a2;
  if ( a2 < v3 )
  {
    CopyVidPnSourceStatistics((_DWORD *)a3, *(_DWORD **)(a1 + 8LL * a2 + 6712));
    if ( *(_BYTE *)(a1 + 2468) )
    {
      v12 = *(_BYTE *)(v11 + a1 + 2064);
    }
    else
    {
      v12 = *(_BYTE *)(a1 + 2064);
    }
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    *(_QWORD *)(v10 + 16) = v12;
    DXGADAPTER::GetVSyncTimeCounters(*(_QWORD *)(a1 + 16), v11, 0, (__int64)&v17);
    if ( *(_BYTE *)(a1 + 59) )
    {
      _mm_lfence();
      v13 = *(__m128i **)(a1 + 8 * v6 + 3432);
      v14 = v13[4917];
      v15 = v13[4917].m128i_i64[0];
      v20 = v13[4918].m128i_i64[0];
      *(_QWORD *)(a3 + 24) = v17 + v15;
      *(_QWORD *)(a3 + 32) = v18 + _mm_srli_si128(v14, 8).m128i_u64[0];
      *(_QWORD *)(a3 + 40) = v20 + v19;
    }
    else
    {
      *(_QWORD *)(a3 + 24) = v17;
      *(_QWORD *)(a3 + 32) = v18;
      *(_QWORD *)(a3 + 40) = v19;
    }
    CopyVidPnSourceStatistics(
      (_DWORD *)(a3 + 80),
      *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(g_pVidSchSystemProcess + 32) + 8LL * *(unsigned int *)(a1 + 4)) + 8 * v6 + 88));
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(1LL, a2, v3);
    v16 = *(unsigned int *)(a1 + 40);
    WdLogGlobalForLineNumber = 12622;
    DxgkLogInternalTriageEvent(
      v7,
      0x40000LL,
      v8,
      (__int64)L"Invalid VidPnSourceId:%u. Should be less than :%u",
      v6,
      v16,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
