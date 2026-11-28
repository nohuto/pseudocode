/*
 * XREFs of NtfsSetExtendedDasdIo @ 0x1400B931C
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x140045960 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsSetExtendedDasdIo(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // r8
  int v7; // eax
  int v8; // r9d
  int v10; // r10d
  __int64 v11; // rcx
  unsigned __int16 v12; // ax

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v5 = *(_QWORD *)(v4 + 24);
  if ( v5 )
  {
    v5 = *(_QWORD *)(v5 + 192);
    v6 = *(_QWORD *)(v4 + 32);
    v7 = *(_DWORD *)(v5 + 4);
    if ( (v7 & 1) == 0 && (!v6 || *(_BYTE *)(v6 + 88) != 4 || (v7 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v6 )
    {
      v8 = *(unsigned __int8 *)(v6 + 88);
      if ( _bittest16((const signed __int16 *)(v6 + 104), 9u) && v8 == 4 )
      {
        SetFlagInterlocked((unsigned int *)(v6 + 4), 0x100u);
        NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0, 1);
        return 0LL;
      }
    }
    else
    {
      v8 = 5;
    }
  }
  else
  {
    v6 = 0LL;
    v8 = 1;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
  {
    if ( v6 )
      v10 = *(unsigned __int16 *)(v6 + 104);
    else
      v10 = 0;
    v11 = *(_QWORD *)(v5 + 248);
    v12 = *(_WORD *)(v11 + 6);
    if ( v12 > 0x40u || (v12 & 1) != 0 )
      v12 = 0;
    McTemplateU0ppwwdd_EtwWriteTransfer(
      v11 + 32,
      &fsctrl_c9952,
      KeGetCurrentThread(),
      v5,
      *(unsigned __int16 *)(v5 + 7872) >> 1,
      *(_QWORD *)(v5 + 7880),
      v12 >> 1,
      v11 + 32,
      v10,
      v8);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1226EDu);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1226EEu);
  return 3221225506LL;
}
