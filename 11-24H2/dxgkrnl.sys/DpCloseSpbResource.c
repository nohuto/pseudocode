/*
 * XREFs of DpCloseSpbResource
 * Callers:
 *     <none>
 * Callees:
 *     DpiDeleteSpbResourceRecord
 *     DpiValidateSpbResource
 */

__int64 __fastcall DpCloseSpbResource(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  void ***v3; // rcx
  void ***v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  result = DpiValidateSpbResource(a1, a2, (__int64)DpCloseSpbResource, 1, (__int64 *)&v4);
  if ( (int)result >= 0 )
  {
    v3 = v4;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 12, 0xFFFFFFFF) == 1 )
    {
      DpiDeleteSpbResourceRecord((__int64)v3, v4);
    }
    return 0LL;
  }
  return result;
}
