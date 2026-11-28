/*
 * XREFs of NtfsGlobalCorruptionHandling @ 0x1400D8760
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x140041420 (McTemplateU0ppww_EtwWriteTransfer.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1400DB7B0 (NtfsQueryGlobalCorruptionState.c)
 *     NtfsPrivilegeCheck @ 0x1401E8220 (NtfsPrivilegeCheck.c)
 */

__int64 __fastcall NtfsGlobalCorruptionHandling(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int GlobalCorruptionState; // ebx
  unsigned int v6; // r8d
  unsigned int v7; // ecx
  _DWORD *v8; // rax
  unsigned int v9; // edx

  LOBYTE(a3) = *(_BYTE *)(a2 + 64);
  if ( (unsigned __int8)NtfsPrivilegeCheck(28LL, 0LL, a3) )
  {
    v7 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
    if ( v7 >= 0x20 )
    {
      v8 = *(_DWORD **)(a2 + 24);
      v9 = v8[1];
      if ( v9 < 0x20 || v9 > v7 )
      {
        GlobalCorruptionState = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x127B67u);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          v6 = 1211240;
          goto LABEL_37;
        }
      }
      else
      {
        if ( *v8 == 129 )
        {
          GlobalCorruptionState = NtfsQueryGlobalCorruptionState(a1, a2);
        }
        else
        {
          GlobalCorruptionState = -1073741808;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x127B74u);
        }
        if ( NtfsStatusDebugFlags
          && GlobalCorruptionState
          && GlobalCorruptionState != 294
          && GlobalCorruptionState - 298 > 1
          && GlobalCorruptionState < 0xFFFFFFED
          && GlobalCorruptionState != -1073741802
          && GlobalCorruptionState + 2147483643 > 1
          && GlobalCorruptionState != -1073741807
          && GlobalCorruptionState != 259
          && GlobalCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, GlobalCorruptionState, 0x127B78u);
        }
        NtfsExtendedCompleteRequestInternal(
          a1,
          a2,
          GlobalCorruptionState,
          a2 != 0,
          (GlobalCorruptionState & 0x80000000) == 0);
      }
    }
    else
    {
      GlobalCorruptionState = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x127B57u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 1211224;
        goto LABEL_37;
      }
    }
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppww_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL) + 32LL,
        &fsctrl_c31552,
        KeGetCurrentThread());
    }
    GlobalCorruptionState = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x127B4Au);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 1211211;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, GlobalCorruptionState, v6);
    }
  }
  return GlobalCorruptionState;
}
