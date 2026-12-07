/*
 * XREFs of SmFpAllocate
 * Callers:
 *     ?SmStMapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     SmKmStoreHelperCommandProcess
 * Callees:
 *     ExAllocatePool2
 *     MmChargeResources
 *     MmMapLockedPagesSpecifyCache
 *     MmMapLockedPagesWithReservedMapping
 *     SmKmAllocateMdlForLock
 *     SmpFpWaitForResource
 */

void *__fastcall SmFpAllocate(LONG *SpinLock, int a2, struct _KTHREAD *a3, __int64 a4, int a5)
{
  void *result; // rax
  void *v10; // rsi
  ULONG Tag; // [rsp+48h] [rbp+10h]

  if ( a2 >= 5 )
  {
    if ( (*(_BYTE *)(a4 + 10) & 5) != 0 )
    {
      result = *(void **)(a4 + 24);
    }
    else
    {
      result = MmMapLockedPagesSpecifyCache((PMDL)a4, 0, MmCached, 0LL, 0, 0x40000010u);
    }
LABEL_6:
    if ( result )
    {
      return result;
    }
    goto LABEL_14;
  }
  if ( a2 == 2 )
  {
    result = SmKmAllocateMdlForLock(
               *((_QWORD *)SpinLock + 4),
               (unsigned __int64)*((unsigned __int16 *)SpinLock + 50) << 12);
    goto LABEL_6;
  }
  if ( a2 == 3 )
  {
    result = (void *)(-(__int64)((unsigned int)MmChargeResources(
                                                 *(ULONG ***)(*((_QWORD *)SpinLock + 4) + 2096LL),
                                                 *((unsigned __int16 *)SpinLock + 51),
                                                 1) != 0) & 0xFFFFFFFFFFFFFFF8uLL);
    goto LABEL_6;
  }
  if ( a2 != 4 )
  {
    Tag = 810708339;
    HIBYTE(Tag) = a2 + 48;
    result = ExAllocatePool2(POOL_FLAG_NON_PAGED, *((unsigned __int16 *)SpinLock + a2 + 48), Tag);
    goto LABEL_6;
  }
  result = 0LL;
LABEL_14:
  if ( a5 )
  {
    result = (void *)SmpFpWaitForResource(SpinLock, a2, a3);
    v10 = result;
    if ( a2 >= 5 )
    {
      MmMapLockedPagesWithReservedMapping(result, 'mRms', (PMDL)a4, MmCached);
      return v10;
    }
  }
  return result;
}
