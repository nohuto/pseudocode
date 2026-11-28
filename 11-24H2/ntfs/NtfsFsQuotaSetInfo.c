/*
 * XREFs of NtfsFsQuotaSetInfo @ 0x1400EA1D0
 * Callers:
 *     NtfsCommonSetQuota @ 0x1400E8850 (NtfsCommonSetQuota.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x140041474 (McTemplateU0ppww_EtwWriteTransfer.c)
 *     NtfsPrepareForDelete @ 0x1400EAB34 (NtfsPrepareForDelete.c)
 *     NtfsPostRepairQuotaIndex @ 0x140205FA8 (NtfsPostRepairQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x14024855C (NtfsGetOwnerId.c)
 */

__int64 __fastcall NtfsFsQuotaSetInfo(__int64 a1, __int64 a2, _FILE_QUOTA_INFORMATION *a3, ULONG a4)
{
  _FILE_QUOTA_INFORMATION *v4; // rsi
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  NTSTATUS v9; // eax
  __int64 NextEntryOffset; // rax
  ULONG ErrorOffset; // [rsp+68h] [rbp+10h] BYREF

  ErrorOffset = 0;
  v4 = a3;
  if ( !*(_QWORD *)(a2 + 136) )
  {
    v7 = -1073741808;
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 2754161;
    goto LABEL_4;
  }
  v9 = IoCheckQuotaBufferValidity(a3, a4, &ErrorOffset);
  v7 = v9;
  *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL) = ErrorOffset;
  if ( v9 < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v9 >= 0xFFFFFFED
      || v9 == -1073741802
      || (unsigned int)(v9 + 2147483643) <= 1
      || v9 == -1073741807
      || v9 == -1073741608 )
    {
      return v7;
    }
    v8 = 2754176;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  ErrorOffset = 0;
  while ( 1 )
  {
    if ( RtlEqualSid(SeExports->SeAliasAdminsSid, &v4->Sid) )
    {
      if ( v4->QuotaLimit.QuadPart != -1 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          McTemplateU0ppww_EtwWriteTransfer(
            *(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL) + 32LL,
            &quotasup_c1686,
            KeGetCurrentThread());
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2A06A0u);
        NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 2754208LL);
      }
LABEL_16:
      NtfsGetOwnerId(a1, &v4->Sid);
      goto LABEL_17;
    }
    if ( v4->QuotaLimit.QuadPart != -2 )
      goto LABEL_16;
    v7 = NtfsPrepareForDelete(a1);
    if ( (v7 & 0x80000000) != 0 )
      break;
LABEL_17:
    NextEntryOffset = v4->NextEntryOffset;
    if ( !(_DWORD)NextEntryOffset )
      break;
    v4 = (_FILE_QUOTA_INFORMATION *)((char *)v4 + NextEntryOffset);
  }
  if ( (*(_DWORD *)(a2 + 4504) & 0xE00) != 0 && (*(_DWORD *)(a2 + 4504) & 0x40) != 0 )
    NtfsPostRepairQuotaIndex(a1, a2);
  return v7;
}
