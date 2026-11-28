/*
 * XREFs of NtfsGetRetrievalPointerBase @ 0x140276884
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041124 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRetrievalPointerBase(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  unsigned int v5; // edx
  _QWORD *v6; // r14
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rax
  int v10; // ecx
  unsigned int v11; // esi
  unsigned int v12; // r8d
  int v14; // edx
  __int64 v15; // rax
  unsigned __int16 v16; // cx
  unsigned int v17; // [rsp+98h] [rbp+10h]

  v4 = a2[23];
  v5 = *(_DWORD *)(v4 + 8);
  v6 = (_QWORD *)a2[3];
  v7 = *(_QWORD *)(v4 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v8 = *(_QWORD *)(v8 + 192);
    if ( v9 )
      v10 = *(unsigned __int8 *)(v9 + 88);
    else
      v10 = 5;
  }
  else
  {
    v9 = 0LL;
    v10 = 1;
  }
  if ( v10 != 4 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12244Bu);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1188940;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  if ( v5 < 8 )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x122451u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1188946;
    goto LABEL_11;
  }
  v14 = *(unsigned __int16 *)(v9 + 104);
  if ( (v14 & 0x200) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v15 = *(_QWORD *)(v8 + 248);
      v16 = *(_WORD *)(v15 + 6);
      if ( v16 > 0x40u || (v16 & 1) != 0 )
        v16 = 0;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v16 >> 1,
        &fsctrl_c9303,
        KeGetCurrentThread(),
        v8,
        *(unsigned __int16 *)(v8 + 7872) >> 1,
        *(_QWORD *)(v8 + 7880),
        v16 >> 1,
        v15 + 32,
        v14);
    }
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x122462u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1188963;
    goto LABEL_11;
  }
  NtfsAcquireSharedVcb(a1, v8, 1);
  if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
  {
    *v6 = 0LL;
    a2[7] = 8LL;
    v17 = 0;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x122471u);
    v17 = -1073741202;
  }
  NtfsReleaseVcb(a1, v8);
  if ( NtfsStatusDebugFlags && v17 )
    NtfsStatusTraceAndDebugInternal(a1, v17, 0x122484u);
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v17, a2 != 0LL, (v17 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v17 )
    NtfsStatusTraceAndDebugInternal(0LL, v17, 0x122486u);
  return v17;
}
