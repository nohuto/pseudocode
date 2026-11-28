/*
 * XREFs of NtfsToggleTraceVolume @ 0x1400BA138
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041124 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsToggleTraceVolume(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rdx
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  unsigned int *v7; // rcx
  int v9; // r9d
  __int64 v10; // rcx
  unsigned __int16 v11; // ax
  __int64 v12; // [rsp+20h] [rbp-58h]
  __int64 v13; // [rsp+30h] [rbp-48h]
  _QWORD v14[5]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v15; // [rsp+88h] [rbp+10h] BYREF
  __int64 v16; // [rsp+90h] [rbp+18h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  v16 = 0LL;
  v3 = *(_QWORD *)(a2 + 184);
  v15 = 0LL;
  if ( !*(_DWORD *)(v3 + 16) )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12699Cu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 1206685;
LABEL_31:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    return v5;
  }
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v3 + 48), &v15, v14, &v17, &v16, 1) != 4 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1269A9u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 1206698;
    goto LABEL_31;
  }
  if ( !v16 || !_bittest16((const signed __int16 *)(v16 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( v16 )
        v9 = *(unsigned __int16 *)(v16 + 104);
      else
        v9 = 0;
      v10 = *(_QWORD *)(v15 + 248);
      v11 = *(_WORD *)(v10 + 6);
      if ( v11 > 0x40u || (v11 & 1) != 0 )
        v11 = 0;
      LODWORD(v13) = v11 >> 1;
      LODWORD(v12) = *(unsigned __int16 *)(v15 + 7872) >> 1;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v10 + 32,
        &fsctrl_c27060,
        KeGetCurrentThread(),
        v15,
        v12,
        *(_QWORD *)(v15 + 7880),
        v13,
        v10 + 32,
        v9);
    }
    v5 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1269BFu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 1206720;
    goto LABEL_31;
  }
  v7 = (unsigned int *)(v15 + 24);
  if ( **(_BYTE **)(a2 + 24) )
    SetFlagInterlocked(v7, 0x20000u);
  else
    ClearFlagInterlocked(v7, 0x20000);
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0, 1);
  return 0LL;
}
