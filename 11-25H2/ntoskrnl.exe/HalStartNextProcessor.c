/*
 * XREFs of HalStartNextProcessor
 * Callers:
 *     HalpInterruptReinitialize
 *     KeStartAllProcessors
 * Callees:
 *     HalpInterruptModel
 *     HalpInterruptStartBlockedProcessors
 *     HalpInterruptStartProcessor
 *     HalpQueryMaximumRegisteredProcessorCount
 */

__int64 __fastcall HalStartNextProcessor(const void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  unsigned int v5; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int started; // eax
  unsigned int v12; // edi

  v4 = a3;
  v5 = a2;
  if ( (unsigned int)HalpInterruptModel(a1, a2, a3, a4) - 1 > 3
    || v5 >= (unsigned int)HalpQueryMaximumRegisteredProcessorCount(v8, v7, v9, v10) )
  {
    return 2LL;
  }
  started = HalpInterruptStartProcessor(v5, v4, 0LL, a1);
  v12 = started;
  if ( HalpInterruptBlockedProcessors )
  {
    if ( started == 4 )
    {
      HalpInterruptStartBlockedProcessors(v5);
    }
  }
  return v12;
}
