/*
 * XREFs of ExpConvertSvmDevice
 * Callers:
 *     ExpShareAddressSpaceWithDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall ExpConvertSvmDevice(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0LL;
  v6 = 0;
  if ( !a2[9] )
  {
    return 3221225659LL;
  }
  result = guard_dispatch_icall_no_overrides(a2[6], &v6);
  if ( (int)result >= 0 )
  {
    if ( (v6 & 1) != 0
      && (v6 & 2) != 0
      && (v6 & 4) != 0
      && 1 << ((unsigned __int8)v6 >> 3) >= (unsigned int)ExpSvmAgents )
    {
      _InterlockedIncrement(&ExTbFlushActive);
      result = guard_dispatch_icall_no_overrides(a1, a2[21], a2[3], &v6, &v5);
      if ( (int)result < 0 )
      {
        _InterlockedDecrement(&ExTbFlushActive);
      }
    }
    else
    {
      return 3221225711LL;
    }
  }
  return result;
}
