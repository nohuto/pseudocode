/*
 * XREFs of NtfsMarkVolumeDirty @ 0x1402A10F8
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041124 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsSetVcbDirtyFlag @ 0x14012579C (NtfsSetVcbDirtyFlag.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsMarkVolumeDirty(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rdi
  int v8; // eax
  int v9; // eax
  unsigned int v10; // edi
  int v11; // r9d
  __int64 v12; // rax
  unsigned __int16 v13; // cx
  signed int v15; // [rsp+88h] [rbp+10h]

  v15 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v5 = *(_QWORD *)(v4 + 24);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v4 + 32);
    v7 = *(_QWORD *)(v5 + 192);
    v8 = *(_DWORD *)(v7 + 4);
    if ( (v8 & 1) == 0 && (!v6 || *(_BYTE *)(v6 + 88) != 4 || (v8 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
  }
  else
  {
    v7 = 0LL;
    v6 = 0LL;
  }
  if ( v6 && _bittest16((const signed __int16 *)(v6 + 104), 9u) )
  {
    NtfsAcquireSharedVcb(a1, v7, 1);
    v9 = *(_DWORD *)(v7 + 4);
    if ( (v9 & 1) != 0 )
    {
      if ( (v9 & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x12127Cu);
        v15 = -1073741662;
      }
      else
      {
        NtfsSetVcbDirtyFlag(a1, v7, 1184386, 0LL, 0, 0);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x121278u);
      v15 = -1073741202;
    }
    NtfsReleaseVcb(a1, v7);
    if ( NtfsStatusDebugFlags && v15 )
      NtfsStatusTraceAndDebugInternal(a1, v15, 0x12128Eu);
    v10 = v15;
    NtfsExtendedCompleteRequestInternal(a1, a2, v15, a2 != 0, v15 >= 0);
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( v6 )
        v11 = *(unsigned __int16 *)(v6 + 104);
      else
        v11 = 0;
      v12 = *(_QWORD *)(v7 + 248);
      v13 = *(_WORD *)(v12 + 6);
      if ( v13 > 0x40u || (v13 & 1) != 0 )
        v13 = 0;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v13 >> 1,
        &fsctrl_c4703,
        KeGetCurrentThread(),
        v7,
        *(unsigned __int16 *)(v7 + 7872) >> 1,
        *(_QWORD *)(v7 + 7880),
        v13 >> 1,
        v12 + 32,
        v11);
    }
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12126Au);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12126Bu);
  }
  return v10;
}
