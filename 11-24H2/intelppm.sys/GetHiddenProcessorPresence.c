/*
 * XREFs of GetHiddenProcessorPresence
 * Callers:
 *     ProcLibGlobalInit
 * Callees:
 *     <none>
 */

__int64 GetHiddenProcessorPresence()
{
  unsigned int v0; // ebx
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v2 = 0;
  v0 = 1;
  if ( (int)HvlQueryStartedProcessors((__int64)&v2, 0LL) >= 0 && (int)HvlQueryActiveProcessors((__int64)&v3, 0LL) >= 0 )
  {
    dword_140019A84 = v2;
    if ( v2 > v3 )
    {
      return 2;
    }
  }
  return v0;
}
