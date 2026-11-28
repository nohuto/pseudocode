/*
 * XREFs of NtfsUnlockVolume @ 0x1400B8AE0
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041124 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsUnlockVolumeInternal @ 0x1400E0D84 (NtfsUnlockVolumeInternal.c)
 */

__int64 __fastcall NtfsUnlockVolume(__int64 a1, unsigned __int64 a2)
{
  _FILE_OBJECT *v4; // rbp
  __int64 v5; // rbx
  __int64 v6; // r8
  int v7; // eax
  int v8; // ebx
  int v9; // r9d
  __int64 v10; // rcx
  unsigned __int16 v11; // ax

  v4 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  v5 = *((_QWORD *)v4 + 3);
  if ( !v5 )
  {
    v6 = 0LL;
    goto LABEL_24;
  }
  v5 = *(_QWORD *)(v5 + 192);
  v6 = *((_QWORD *)v4 + 4);
  v7 = *(_DWORD *)(v5 + 4);
  if ( (v7 & 1) != 0 )
  {
    if ( !v6 )
      goto LABEL_24;
  }
  else if ( !v6 || *(_BYTE *)(v6 + 88) != 4 || (v7 & 2) == 0 )
  {
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
  }
  if ( _bittest16((const signed __int16 *)(v6 + 104), 9u) )
  {
    v8 = NtfsUnlockVolumeInternal(a1);
    if ( v8 >= 0 )
      FsRtlNotifyVolumeEvent(v4, 5u);
    if ( NtfsStatusDebugFlags
      && v8
      && v8 != 294
      && (unsigned int)(v8 - 298) > 1
      && (unsigned int)v8 < 0xFFFFFFED
      && v8 != -1073741802
      && (unsigned int)(v8 + 2147483643) > 1
      && v8 != -1073741807
      && v8 != 259
      && v8 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v8, 0x120DFCu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v8, a2 != 0, v8 >= 0);
    return (unsigned int)v8;
  }
LABEL_24:
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
  {
    if ( v6 )
      v9 = *(unsigned __int16 *)(v6 + 104);
    else
      v9 = 0;
    v10 = *(_QWORD *)(v5 + 248);
    v11 = *(_WORD *)(v10 + 6);
    if ( v11 > 0x40u || (v11 & 1) != 0 )
      v11 = 0;
    McTemplateU0ppwwd_EtwWriteTransfer(
      v10 + 32,
      &fsctrl_c3553,
      KeGetCurrentThread(),
      v5,
      *(unsigned __int16 *)(v5 + 7872) >> 1,
      *(_QWORD *)(v5 + 7880),
      v11 >> 1,
      v10 + 32,
      v9);
  }
  v8 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x120DECu);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x120DEDu);
  return (unsigned int)v8;
}
