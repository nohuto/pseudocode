/*
 * XREFs of MiFlushEntireTbDueToAttributeChange
 * Callers:
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiCombiningInProgress
 *     MiCopyPage
 *     MiDeleteStaleCacheMaps
 *     MiFlushCacheForAttributeChange
 *     MiInitializeCacheFlushing
 *     MiIoPfnTreeExclusionCompatible
 *     MiMakeIoRangePermanent
 *     MiReferenceIoPages
 *     MiRemovePhysicalMemory
 *     MiRemovePhysicalMemoryBatchComplete
 *     MiValidateInPage
 *     MiValidateSectionCreate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlFlushTbAllPartitions
 *     KiFlushAddressSpaceTb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPreprocessFlushTb
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetUserTbFlushPending
 *     KxFlushEntireTb
 *     KxFlushNonGlobalTb
 */

unsigned __int8 MiFlushEntireTbDueToAttributeChange()
{
  char v0; // bl
  unsigned __int8 result; // al
  __int64 v2; // rdx
  unsigned __int64 v3; // rcx
  unsigned __int8 CurrentIrql; // bl
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int8 v8; // [rsp+40h] [rbp+8h] BYREF
  char v9; // [rsp+48h] [rbp+10h] BYREF

  ++dword_140E2DDD0;
  HvlFlushTbAllPartitions();
  v9 = 0;
  v8 = 0;
  v0 = 0;
  result = KiPreprocessFlushTb(1, 3, 2, &v9, &v8);
  if ( result )
  {
    if ( KiFlushPcid )
    {
      v6 = __readcr3();
      __writecr3(v6);
      if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
      {
        KiSetUserTbFlushPending();
      }
    }
    else
    {
      v3 = __readcr4();
      if ( (v3 & 0x20080) != 0 )
      {
        __writecr4(v3 ^ 0x80);
        __writecr4(v3);
      }
      else
      {
        v7 = __readcr3();
        __writecr3(v7);
      }
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v2) = v8;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
    }
    result = v8;
    __writecr8(v8);
    v0 = 1;
  }
  if ( v9 )
  {
    result = KiFlushAddressSpaceTb(0LL, 0LL, 1, 1);
  }
  else if ( !v0 )
  {
    if ( KiKvaShadow )
    {
      result = KxFlushNonGlobalTb(2);
    }
    else
    {
      result = KxFlushEntireTb(2);
    }
  }
  if ( ExTbFlushActive )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    guard_dispatch_icall_no_overrides(ExpSvmIommuSystemContext, 0LL, 0LL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v5) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
