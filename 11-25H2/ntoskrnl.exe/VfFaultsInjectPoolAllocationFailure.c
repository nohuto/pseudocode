/*
 * XREFs of VfFaultsInjectPoolAllocationFailure
 * Callers:
 *     VerifierExAllocatePool
 *     VerifierExAllocatePool2
 *     VerifierExAllocatePool3
 *     VerifierExAllocatePoolWithTag
 *     VerifierExAllocatePoolWithTagPriority
 * Callees:
 *     ExCheckSingleFilter
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     VfFaultsInjectResourceFailure
 *     ViFaultsIsTagPresentInList
 */

__int64 __fastcall VfFaultsInjectPoolAllocationFailure(int a1)
{
  KIRQL v3; // r11
  unsigned int IsTagPresentInList; // ebx

  if ( (MmVerifierData & 4) == 0 )
  {
    return 0LL;
  }
  if ( !ViFaultsInitialized )
  {
    ++dword_140FFFF84;
    return 0LL;
  }
  if ( ViFaultsDisabled )
  {
    ++dword_140FFFFAC;
    return 0LL;
  }
  KeAcquireSpinLockRaiseToDpc(&ViFaultInjectionLock);
  if ( (unsigned int)ExCheckSingleFilter(a1, 1786137926) || (unsigned int)ExCheckSingleFilter(a1, 1819692358) )
  {
    IsTagPresentInList = 0;
  }
  else
  {
    IsTagPresentInList = ViFaultTagsList == &ViFaultTagsList;
    if ( ViFaultTagsList != &ViFaultTagsList )
    {
      IsTagPresentInList = ViFaultsIsTagPresentInList(a1);
      if ( IsTagPresentInList )
      {
        ++dword_140FFFFA8;
      }
      else
      {
        ++dword_140FFFFA4;
      }
    }
  }
  KeReleaseSpinLock(&ViFaultInjectionLock, v3);
  if ( IsTagPresentInList )
  {
    return (unsigned int)VfFaultsInjectResourceFailure(1);
  }
  return IsTagPresentInList;
}
