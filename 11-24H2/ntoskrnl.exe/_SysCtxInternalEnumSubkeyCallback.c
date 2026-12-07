/*
 * XREFs of _SysCtxInternalEnumSubkeyCallback
 * Callers:
 *     _RegRtlEnumKeyWithCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCtxInternalEnumKeyCallback
 */

__int64 __fastcall SysCtxInternalEnumSubkeyCallback(char *a1, const wchar_t *a2, __int64 a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)a3;
  if ( *(__int64 (__fastcall **)(__int64, char *, const wchar_t *, __int64 *))(a3 + 8) == PnpCtxInternalEnumKeyCallback )
  {
    return PnpCtxInternalEnumKeyCallback(v3, a1, a2, *(__int64 **)(a3 + 16));
  }
  else
  {
    return guard_dispatch_icall_no_overrides(v3);
  }
}
