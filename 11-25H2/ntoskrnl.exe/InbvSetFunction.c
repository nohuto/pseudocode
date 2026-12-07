/*
 * XREFs of InbvSetFunction
 * Callers:
 *     BgkNotifyDisplayOwnershipChange
 *     InbvDriverInitialize
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall InbvSetFunction(int a1)
{
  __int64 result; // rax
  __int64 (__fastcall **v3)(); // rcx

  result = (unsigned int)dword_140E66008;
  if ( (unsigned int)(dword_140E66008 - 3) <= 1 )
  {
    if ( qword_140E66010 && *(_QWORD *)(qword_140E66010 + 136) )
    {
      guard_dispatch_icall_no_overrides(0LL);
    }
    v3 = off_140E00D10;
    result = 4 - (unsigned int)(a1 != 4);
    dword_140E66008 = 4 - (a1 != 4);
    if ( a1 != 4 )
    {
      v3 = off_140E00DD0;
    }
    qword_140E66010 = (__int64)v3;
  }
  return result;
}
