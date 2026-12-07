/*
 * XREFs of PnpFindBestConfiguration
 * Callers:
 *     PnpAllocateResources
 *     PnpReallocateResources
 *     PnpRebalance
 *     PnpRestoreResourcesInternal
 * Callees:
 *     PnpFindBestConfigurationWorker
 */

__int64 __fastcall PnpFindBestConfiguration(_QWORD *a1, unsigned int a2, __int64 **a3)
{
  unsigned int i; // ebx
  __int64 result; // rax

  for ( i = 0; i < 2; ++i )
  {
    result = PnpFindBestConfigurationWorker(a1, a2, a3, i);
    if ( (int)result >= 0 )
    {
      break;
    }
  }
  return result;
}
