/*
 * XREFs of NtfsEnumerateUsnData @ 0x14026A39C
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x14004DC1C (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x140156060 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsEnumerateUsnData(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r14
  _QWORD *v5; // r12
  unsigned __int16 v6; // r13
  unsigned __int16 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r15
  __int64 v10; // rdx
  __int64 v11; // r15
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  _QWORD *v15; // rbx
  int v16; // eax
  int v17; // r9d
  __int64 v18; // rax
  unsigned __int16 v19; // cx
  unsigned int v20; // [rsp+50h] [rbp-78h]
  __int128 v21; // [rsp+68h] [rbp-60h] BYREF
  __int128 v22; // [rsp+78h] [rbp-50h]
  __int128 v23; // [rsp+88h] [rbp-40h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v5 = *(_QWORD **)(v4 + 32);
  v6 = 2;
  v7 = 2;
  *(_DWORD *)(a1 + 12) |= 1u;
  v8 = *(_QWORD *)(v4 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v8 + 32);
    v11 = *(_QWORD *)(v9 + 192);
  }
  else
  {
    v11 = 0LL;
    v10 = 0LL;
  }
  if ( !v10 || !_bittest16((const signed __int16 *)(v10 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( v10 )
        v17 = *(unsigned __int16 *)(v10 + 104);
      else
        v17 = 0;
      v18 = *(_QWORD *)(v11 + 248);
      v19 = *(_WORD *)(v18 + 6);
      if ( v19 > 0x40u || (v19 & 1) != 0 )
        v19 = 0;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v19 >> 1,
        &fsctrl_c11504,
        KeGetCurrentThread(),
        v11,
        *(unsigned __int16 *)(v11 + 7872) >> 1,
        *(_QWORD *)(v11 + 7880),
        v19 >> 1,
        v18 + 32,
        v17);
    }
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x122CFBu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1191164;
    goto LABEL_73;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x18u )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122D05u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1191174;
LABEL_73:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  if ( *(_DWORD *)(v4 + 8) < 8u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x122D0Bu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x122D0Cu);
    return 3221225507LL;
  }
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v5, *(unsigned int *)(v4 + 16), 4u);
    v15 = (_QWORD *)(a2 + 112);
    ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
    v7 = 2;
  }
  else if ( *(_QWORD *)(v4 + 32) != ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || (v15 = (_QWORD *)(a2 + 112), *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x122D23u);
    v20 = -1073741592;
    goto LABEL_48;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x20u )
  {
LABEL_36:
    *(_QWORD *)&v23 = *v5;
    if ( ((unsigned __int64)v23 & 0xFFFFFFFFFFFFLL) < 0x10 )
    {
      WORD2(v23) = 0;
      LODWORD(v23) = 16;
    }
    DWORD2(v21) = *(_DWORD *)(v4 + 8) - 8;
    *(_QWORD *)&v21 = *v15 + 8LL;
    HIDWORD(v21) = 8;
    v22 = *(_OWORD *)(v5 + 1);
    WORD4(v23) = v7;
    WORD5(v23) = v6;
    v16 = NtfsIterateMft(
            a1,
            v11,
            &v23,
            0LL,
            (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsReadUsnWorker,
            (__int64)&v21);
    v20 = v16;
    if ( v16 != -1073741789 )
    {
      if ( v16 != -1073741807 || HIDWORD(v21) == 8 )
      {
LABEL_43:
        if ( v16 >= 0 )
        {
          *(_QWORD *)(a2 + 56) = HIDWORD(v21);
          *(_QWORD *)*v15 = v23;
        }
LABEL_48:
        v12 = v20;
        if ( NtfsStatusDebugFlags
          && v20
          && v20 != 294
          && v20 - 298 > 1
          && v20 < 0xFFFFFFED
          && v20 != -1073741802
          && v20 + 2147483643 > 1
          && v20 != -1073741807
          && v20 != 259
          && v20 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v20, 0x122D7Cu);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v20, a2 != 0, (v20 & 0x80000000) == 0);
        return v12;
      }
      v15 = (_QWORD *)(a2 + 112);
    }
    v16 = 0;
    v20 = 0;
    goto LABEL_43;
  }
  v7 = *((_WORD *)v5 + 12);
  v6 = *((_WORD *)v5 + 13);
  if ( v7 > v6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122D32u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122D33u);
    return 3221225485LL;
  }
  if ( v7 <= 3u && v6 >= 2u )
  {
    v15 = (_QWORD *)(a2 + 112);
    goto LABEL_36;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122D3Cu);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122D3Du);
  return 3221225485LL;
}
