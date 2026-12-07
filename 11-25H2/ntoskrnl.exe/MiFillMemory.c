/*
 * XREFs of MiFillMemory
 * Callers:
 *     MiComputeCacheAttributeSpeeds
 *     MiSoloZeroHugeRange
 *     MiZeroHugeRangeWorker
 *     MiZeroPageCalibrateDpc
 * Callees:
 *     AccelBuildDescriptorMemoryFill
 *     AccelpSubmitWork
 *     KeZeroPages
 *     memset_0
 */

void *__fastcall MiFillMemory(__int64 *a1, __m128i *a2, unsigned __int64 a3, __int64 a4, int a5)
{
  void *result; // rax
  __int64 v10; // r15
  int v11; // edx

  if ( !a1 )
  {
LABEL_2:
    if ( a4 )
    {
      v11 = (unsigned __int8)a4;
    }
    else
    {
      if ( a5 == 1 )
      {
        return (void *)KeZeroPages(a2, a3);
      }
      v11 = 0;
    }
    return memset_0(a2, v11, a3);
  }
  v10 = 3LL;
  if ( a5 != 1 )
  {
    v10 = 1LL;
  }
  if ( (int)AccelBuildDescriptorMemoryFill(a1, (__int64)a2, a3, a4, v10) < 0
    || (result = (void *)AccelpSubmitWork(a1, (unsigned int)v10), (int)result < 0) )
  {
    ++dword_140EF528C;
    goto LABEL_2;
  }
  return result;
}
