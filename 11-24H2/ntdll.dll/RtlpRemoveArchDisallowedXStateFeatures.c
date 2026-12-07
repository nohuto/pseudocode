/*
 * XREFs of RtlpRemoveArchDisallowedXStateFeatures
 * Callers:
 *     RtlDispatchException
 *     RtlGetExtendedContextLength3
 *     RtlInitializeExtendedContext2
 *     RtlpWalkFrameChain
 *     RtlUnwind
 *     RtlUnwindEx
 *     RtlWow64GetCpuAreaInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpRemoveArchDisallowedXStateFeatures(int a1, _QWORD *a2)
{
  __int64 result; // rax

  if ( (a1 & 0x10000) != 0 )
  {
    result = 0x40000000000009FFLL;
    *a2 &= 0x40000000000009FFuLL;
  }
  else if ( (a1 & 0x100000) != 0 )
  {
    result = 0x4000000000060DFFLL;
    *a2 &= 0x4000000000060DFFuLL;
  }
  else if ( (a1 & 0x400000) != 0 )
  {
    *a2 &= 4uLL;
  }
  else
  {
    *a2 = 0LL;
  }
  return result;
}
