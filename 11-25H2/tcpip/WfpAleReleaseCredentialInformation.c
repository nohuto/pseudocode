/*
 * XREFs of WfpAleReleaseCredentialInformation @ 0x14016B078
 * Callers:
 *     WfpAlepSecureSocketDelete @ 0x140128A94 (WfpAlepSecureSocketDelete.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x14016BD44 (WfpAleProcessExplicitCredentialQuery.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     Feature_2158393656__private_IsEnabledDeviceUsageNoInline @ 0x140163F74 (Feature_2158393656__private_IsEnabledDeviceUsageNoInline.c)
 *     WfpAleFreeCredentialInformation @ 0x14016AFC0 (WfpAleFreeCredentialInformation.c)
 */

void __fastcall WfpAleReleaseCredentialInformation(__int64 a1)
{
  int IsEnabledDeviceUsageNoInline; // eax
  bool v3; // zf
  struct _LOCK_STATE_EX v4; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&v4.OldIrql = 0;
  v4.Flags = 0;
  if ( (Feature_2158393656__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_2158393656__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_2158393656__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v4);
    v3 = _InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF) == 1;
  }
  else
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF) != 1 )
      return;
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v4);
    v3 = *(_DWORD *)a1 == 0;
  }
  if ( v3 )
  {
    RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
    RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 88), 0LL);
    WfpAleFreeCredentialInformation((void **)a1);
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v4);
}
