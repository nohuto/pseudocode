/*
 * XREFs of IommupHvMapDeviceIdentityRange
 * Callers:
 *     HalpIommuDomainMapIdentityRange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheckEx
 */

__int64 __fastcall IommupHvMapDeviceIdentityRange(ULONG_PTR BugCheckParameter3, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // esi
  int v9; // eax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  if ( *(_BYTE *)(BugCheckParameter3 + 52) )
  {
    return 3221225485LL;
  }
  LODWORD(v10) = *(_DWORD *)(BugCheckParameter3 + 48);
  BYTE4(v10) = 0;
  v7 = guard_dispatch_icall_no_overrides((__int64)&v10);
  if ( v7 < 0 )
  {
    v9 = guard_dispatch_icall_no_overrides((__int64)&v10, a3, a4);
    if ( v9 < 0 )
    {
      KeBugCheckEx(0x1D9u, 1uLL, v9, BugCheckParameter3, 0LL);
    }
    *a4 = 0LL;
  }
  return (unsigned int)v7;
}
