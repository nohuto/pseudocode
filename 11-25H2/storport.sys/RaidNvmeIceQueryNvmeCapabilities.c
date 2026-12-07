/*
 * XREFs of RaidNvmeIceQueryNvmeCapabilities
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     memset_0
 *     RaidNvmeIceQuerySupport
 */

__int64 __fastcall RaidNvmeIceQueryNvmeCapabilities(__int64 a1, void *a2, unsigned int a3)
{
  PVOID *Support; // rax
  _QWORD *v7; // rcx
  __int64 (__fastcall *v8)(_QWORD, __int64, void *); // rax

  if ( a3 < 0x20 )
  {
    return 3238002694LL;
  }
  memset_0(a2, 0, a3);
  Support = RaidNvmeIceQuerySupport(a1);
  if ( Support )
  {
    v7 = Support[7];
    if ( v7 && v7[17] )
    {
      v8 = (__int64 (__fastcall *)(_QWORD, __int64, void *))v7[17];
      return v8(v7[1], a1, a2);
    }
    v7 = Support[6];
    if ( v7 )
    {
      v8 = (__int64 (__fastcall *)(_QWORD, __int64, void *))v7[17];
      if ( v8 )
      {
        return v8(v7[1], a1, a2);
      }
    }
  }
  return 3238002690LL;
}
