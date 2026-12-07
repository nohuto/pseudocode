/*
 * XREFs of RtlpHpLfhContextPrivateHeatMapCreate
 * Callers:
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpHpEnvTlsSetValue
 *     RtlpHpLfhContextMetadataAllocate
 *     RtlpHpLfhContextMetadataFree
 */

unsigned __int64 *__fastcall RtlpHpLfhContextPrivateHeatMapCreate(__int64 a1, __int64 a2)
{
  unsigned __int64 *v3; // rbx
  unsigned __int64 *v5; // rax
  unsigned __int64 *v6; // rsi

  if ( (*(_BYTE *)(a1 + 72) & 1) == 0 )
  {
    return (unsigned __int64 *)(a1 + 192);
  }
  v5 = (unsigned __int64 *)RtlpHpLfhContextMetadataAllocate((_RTL_SRWLOCK *)a1, 1);
  v3 = v5;
  v6 = v5;
  if ( !v5 )
  {
    return (unsigned __int64 *)(a1 + 192);
  }
  memset_thunk_772440563353939046(v5, 0, 0x100uLL);
  *((_DWORD *)v3 + 63) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20;
  WORD1(a2) = ((unsigned __int64)v3 - a1) >> 6;
  if ( (int)RtlpHpEnvTlsSetValue(*(unsigned int *)(a1 + 76), a2) < 0 )
  {
    v3 = (unsigned __int64 *)(a1 + 192);
    RtlpHpLfhContextMetadataFree((_RTL_SRWLOCK *)a1, v6, 1);
  }
  return v3;
}
