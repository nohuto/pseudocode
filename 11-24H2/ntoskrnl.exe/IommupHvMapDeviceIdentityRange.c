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
  int v6; // esi
  int v8; // eax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  if ( *(_BYTE *)(BugCheckParameter3 + 52) )
  {
    return 3221225485LL;
  }
  LODWORD(v9) = *(_DWORD *)(BugCheckParameter3 + 48);
  BYTE4(v9) = 0;
  v6 = guard_dispatch_icall_no_overrides(&v9);
  if ( v6 < 0 )
  {
    v8 = guard_dispatch_icall_no_overrides(&v9);
    if ( v8 < 0 )
    {
      KeBugCheckEx(0x1D9u, 1uLL, v8, BugCheckParameter3, 0LL);
    }
    *a4 = 0LL;
  }
  return (unsigned int)v6;
}
