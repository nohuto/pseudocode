/*
 * XREFs of NtfsSetObjectIdExtendedInfo @ 0x14028082C
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x140040480 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140163E08 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x140280C10 (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfo(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r14
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r14
  __int64 v9; // rdi
  int v10; // eax
  int v11; // eax
  int v12; // ebx
  unsigned int v13; // r8d

  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x350173u);
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( !v6 )
    goto LABEL_49;
  v7 = *(_QWORD *)(v6 + 192);
  v8 = *(_QWORD *)(v5 + 32);
  v9 = *(_QWORD *)(v6 + 184);
  v10 = *(_DWORD *)(v7 + 4);
  if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
  if ( v8 && ((v11 = *(unsigned __int8 *)(v8 + 88), v11 == 2) || v11 == 3) && *(_DWORD *)(v4 + 16) == 48 )
  {
    if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
    {
      v12 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x350185u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 3473798;
LABEL_53:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
      }
    }
    else if ( *(_QWORD *)(v7 + 160) )
    {
      if ( (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
      {
        v12 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x35019Cu);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          v13 = 3473821;
          goto LABEL_53;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 264) = *(_DWORD *)(v8 + 100);
        if ( (*(_WORD *)(v8 + 104) & 0x102) != 0 || *(_BYTE *)(v4 + 1) == 4 )
        {
          v12 = NtfsSetObjectIdExtendedInfoInternal(a1);
          if ( v12 >= 0 )
            NtfsUpdateFileTimestampsForChange(v9, v8, 0);
        }
        else
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            McTemplateU0ppwwpiwdd_EtwWriteTransfer(
              *(unsigned __int16 *)(v8 + 104),
              &objidsup_c446,
              KeGetCurrentThread());
          }
          v12 = -1073741790;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3501CEu);
        }
        if ( NtfsStatusDebugFlags
          && v12
          && v12 != 294
          && (unsigned int)(v12 - 298) > 1
          && (unsigned int)v12 < 0xFFFFFFED
          && v12 != -1073741608
          && v12 != -1073741802
          && v12 != -1073741807
          && (unsigned int)(v12 + 2147483643) > 1
          && v12 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v12, 0x3501D1u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v12, a2 != 0, v12 >= 0);
      }
    }
    else
    {
      v12 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x350190u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v13 = 3473809;
        goto LABEL_53;
      }
    }
  }
  else
  {
LABEL_49:
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x35017Bu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v13 = 3473788;
      goto LABEL_53;
    }
  }
  return (unsigned int)v12;
}
