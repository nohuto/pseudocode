/*
 * XREFs of NtfsCorruptLogDeleteRecords @ 0x1400C79D0
 * Callers:
 *     NtfsCorruptLogPurgeRecords @ 0x1400C7F34 (NtfsCorruptLogPurgeRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x14003E844 (NtfsSetVolumeInformationFlags.c)
 *     NtfsCorruptLogCountRecords @ 0x1400C7400 (NtfsCorruptLogCountRecords.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1400C9394 (NtfsUpdateCorruptLogHeader.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1401883FC (NtfsUpdateProjectedCorruptionState.c)
 */

__int64 __fastcall NtfsCorruptLogDeleteRecords(__int64 a1, __int64 a2, unsigned __int64 a3, _DWORD *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rdi
  unsigned int v10; // edx
  unsigned int v11; // r8d
  int v12; // eax
  unsigned int v13; // eax
  unsigned int updated; // [rsp+30h] [rbp-28h]
  int v16; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v17; // [rsp+70h] [rbp+18h]

  v17 = a3;
  updated = 0;
  v16 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL);
  v8 = 7064LL;
  if ( a2 != *(_QWORD *)(v7 + 176) )
    v8 = 7136LL;
  v9 = v7 + v8;
  if ( a3 && a3 != *(_QWORD *)(v9 + 40) )
  {
    if ( a3 == -1LL
      || a3 == *(_QWORD *)(v9 + 56)
      || (updated = NtfsCorruptLogCountRecords(7136LL, a2, v9, a3, &v16), (updated & 0x80000000) == 0) )
    {
      updated = NtfsUpdateCorruptLogHeader(a1, a2, v16);
      if ( (updated & 0x80000000) == 0 )
      {
        if ( a4 )
          *a4 = *(_DWORD *)(v7 + 7048);
        if ( !*(_DWORD *)(v9 + 32) )
        {
          v12 = *(_DWORD *)(v7 + 6908);
          if ( a2 == *(_QWORD *)(v7 + 176) )
            v13 = v12 & 0xFFFFFFF7;
          else
            v13 = v12 & 0xFFFFFFFD;
          *(_DWORD *)(v7 + 6908) = v13;
          if ( (v13 & 7) == 0 )
            *(_DWORD *)(v7 + 6908) = v13 & 0xFFFFFFEF;
          NtfsUpdateProjectedCorruptionState(a1, v7);
          NtfsSetVolumeInformationFlags(a1, v7, 0, 0, 0, 0LL);
        }
      }
      else if ( NtfsStatusDebugFlags )
      {
        v10 = updated;
        if ( updated < 0xFFFFFFED
          && updated != -1073741802
          && updated != -1073741807
          && updated + 2147483643 > 1
          && updated != -1073741608 )
        {
          v11 = 4395680;
          goto LABEL_15;
        }
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v10 = updated;
      if ( updated < 0xFFFFFFED
        && updated != -1073741802
        && updated != -1073741807
        && updated + 2147483643 > 1
        && updated != -1073741608 )
      {
        v11 = 4395667;
LABEL_15:
        NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
      }
    }
  }
  if ( NtfsStatusDebugFlags
    && updated != 294
    && updated
    && updated - 298 > 1
    && updated < 0xFFFFFFED
    && updated != -1073741608
    && updated != -1073741802
    && updated != -1073741807
    && updated + 2147483643 > 1
    && updated != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, updated, 0x4312CBu);
  }
  return updated;
}
