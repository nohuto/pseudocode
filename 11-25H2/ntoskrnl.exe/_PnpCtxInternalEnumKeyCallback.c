/*
 * XREFs of _PnpCtxInternalEnumKeyCallback
 * Callers:
 *     _SysCtxInternalEnumSubkeyCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DrvDbGetObjectSubKeyCallback
 */

__int64 __fastcall PnpCtxInternalEnumKeyCallback(__int64 a1, __int64 a2, const wchar_t *a3, __int64 *a4)
{
  __int64 (__fastcall *v4)(__int64, __int64, const wchar_t *, __int64); // r10
  __int64 v5; // rcx
  __int64 v6; // r9

  v4 = (__int64 (__fastcall *)(__int64, __int64, const wchar_t *, __int64))a4[1];
  v5 = *a4;
  v6 = a4[2];
  if ( v4 == DrvDbGetObjectSubKeyCallback )
  {
    return DrvDbGetObjectSubKeyCallback(v5, a2, a3, v6);
  }
  else
  {
    return guard_dispatch_icall_no_overrides(v5, a2, a3, v6);
  }
}
