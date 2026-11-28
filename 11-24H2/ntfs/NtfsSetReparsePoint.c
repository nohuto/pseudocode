/*
 * XREFs of NtfsSetReparsePoint @ 0x140255798
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x140040480 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsSetReparsePointInternal @ 0x140255B88 (NtfsSetReparsePointInternal.c)
 */

__int64 __fastcall NtfsSetReparsePoint(__int64 a1, unsigned __int64 a2)
{
  char v4; // r12
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // r13
  int v11; // eax
  int v12; // eax
  ULONG BufferLength; // r13d
  unsigned int v14; // ebx
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  __int64 v18; // rax
  unsigned __int16 v19; // r9
  unsigned int v20; // [rsp+50h] [rbp-78h]
  __int64 v21; // [rsp+D8h] [rbp+10h]
  unsigned int v22; // [rsp+D8h] [rbp+10h]

  v4 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v7 + 192);
    v10 = *(_QWORD *)(v7 + 184);
    v21 = v10;
    v11 = *(_DWORD *)(v9 + 4);
    if ( (v11 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v8 )
      v12 = *(unsigned __int8 *)(v8 + 88);
    else
      v12 = 5;
  }
  else
  {
    v9 = 0LL;
    v8 = 0LL;
    v10 = 0LL;
    v21 = 0LL;
    v12 = 1;
  }
  if ( (unsigned int)(v12 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F00C2u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_43;
    v17 = 4128968;
    goto LABEL_46;
  }
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3F00D4u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F00D5u);
    return 3221225485LL;
  }
  if ( (*(_WORD *)(v8 + 104) & 0x102) == 0 && !*(_BYTE *)(v6 + 75) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v18 = *(_QWORD *)(v9 + 248);
      v19 = *(_WORD *)(v18 + 6);
      if ( v19 > 0x40u || (v19 & 1) != 0 )
        v19 = 0;
      v20 = *(unsigned __int16 *)(v8 + 16) >> 1;
      McTemplateU0ppwwpiwdd_EtwWriteTransfer(
        v20,
        &reparsup_c237,
        KeGetCurrentThread(),
        v9,
        *(unsigned __int16 *)(v9 + 7872) >> 1,
        *(_QWORD *)(v9 + 7880),
        v19 >> 1,
        v18 + 32,
        v10,
        *(_QWORD *)(v10 + 8),
        v20,
        *(_QWORD *)(v8 + 24),
        *(unsigned __int16 *)(v8 + 104),
        *(unsigned __int8 *)(v6 + 75),
        0);
    }
    v14 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3F00FDu);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_36;
    v16 = 4129027;
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    v14 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3F0112u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_36;
    v16 = 4129043;
    goto LABEL_39;
  }
  BufferLength = *(_DWORD *)(v5 + 16);
  if ( !*(_DWORD *)(v5 + 8) )
  {
    if ( *(_QWORD *)(a2 + 24) )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( !*(_QWORD *)(v8 + 80) || (NtfsAcquireSharedVcb(a1, v9, 1), v4 = 1, (*(_DWORD *)(v9 + 4) & 1) != 0) )
      {
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v21, v7, 0);
        v14 = NtfsSetReparsePointInternal(a1, 0LL, 0LL, 0, BufferLength, *(PREPARSE_DATA_BUFFER *)(a2 + 24));
        v22 = v14;
      }
      else
      {
        v14 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3F015Bu);
        v22 = -1073741202;
        v4 = 1;
      }
      if ( v4 )
        NtfsReleaseVcb(a1, v9);
      if ( v14 != 259 )
      {
        v14 = v22;
        if ( NtfsStatusDebugFlags
          && v22
          && v22 != 294
          && v22 - 298 > 1
          && v22 < 0xFFFFFFED
          && v22 != -1073741802
          && v22 != -1073741807
          && v22 + 2147483643 > 1
          && v22 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v22, 0x3F0184u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v22, a2 != 0, (v22 & 0x80000000) == 0);
      }
      return v14;
    }
    v14 = -1073741306;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000206, 0x3F013Cu);
    if ( !NtfsStatusDebugFlags )
    {
LABEL_36:
      NtfsExtendedCompleteRequestInternal(a1, a2, v14, a2 != 0, 0);
      return v14;
    }
    v16 = 4129090;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(a1, v14, v16);
    goto LABEL_36;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F0128u);
  if ( NtfsStatusDebugFlags )
  {
    v17 = 4129070;
LABEL_46:
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, v17);
  }
LABEL_43:
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
  return 3221225485LL;
}
