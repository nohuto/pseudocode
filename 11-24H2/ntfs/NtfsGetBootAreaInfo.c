/*
 * XREFs of NtfsGetBootAreaInfo @ 0x1402A55D8
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetBootAreaInfo(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  unsigned int v5; // edx
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  int v10; // ecx
  unsigned int v11; // edi
  unsigned int v12; // r8d
  int v14; // r9d
  __int64 v15; // rdx
  unsigned int v16; // eax
  unsigned int v17; // [rsp+30h] [rbp-68h]
  char v18; // [rsp+50h] [rbp-48h]
  unsigned __int16 v19; // [rsp+A8h] [rbp+10h]
  unsigned int v20; // [rsp+A8h] [rbp+10h]

  v18 = 0;
  v4 = a2[23];
  v5 = *(_DWORD *)(v4 + 8);
  v6 = a2[3];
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
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1221D6u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1188311;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  if ( v5 < 0x18 )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1221DCu);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1188317;
    goto LABEL_11;
  }
  v14 = *(unsigned __int16 *)(v9 + 104);
  if ( (v14 & 0x200) != 0 )
  {
    NtfsAcquireSharedVcb(a1, v8, 1);
    v18 = 1;
    if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
    {
      *(_DWORD *)v6 = 2;
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(v8 + 432) - 1LL;
      a2[7] = 24LL;
      v20 = 0;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x122200u);
      v20 = -1073741202;
    }
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v15 = *(_QWORD *)(v8 + 248);
      v16 = *(unsigned __int16 *)(v15 + 6);
      if ( v16 > 0x40 || (v16 & 1) != 0 )
        v19 = 0;
      else
        v19 = *(_WORD *)(v15 + 6);
      v17 = v19 >> 1;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v17,
        &fsctrl_c8680,
        KeGetCurrentThread(),
        v8,
        *(unsigned __int16 *)(v8 + 7872) >> 1,
        *(_QWORD *)(v8 + 7880),
        v17,
        v15 + 32,
        v14);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1221F3u);
    v20 = -1073741790;
  }
  if ( v18 )
    NtfsReleaseVcb(a1, v8);
  if ( NtfsStatusDebugFlags && v20 )
    NtfsStatusTraceAndDebugInternal(a1, v20, 0x122226u);
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v20, a2 != 0LL, (v20 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v20 )
    NtfsStatusTraceAndDebugInternal(0LL, v20, 0x122228u);
  return v20;
}
