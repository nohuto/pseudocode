/*
 * XREFs of _PnpCtxRegQueryValueIndirect
 * Callers:
 *     _CmGetInstallerClassMappedPropertyFromRegValue
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpRegQueryValueIndirect
 */

__int64 __fastcall PnpCtxRegQueryValueIndirect(
        __int64 a1,
        void *a2,
        const WCHAR *a3,
        int *a4,
        _WORD *a5,
        ULONG *a6,
        bool *a7)
{
  __int64 (__fastcall *v7)(__int64, void *, const WCHAR *, int *, _WORD *, ULONG *, bool *); // rax

  v7 = *(__int64 (__fastcall **)(__int64, void *, const WCHAR *, int *, _WORD *, ULONG *, bool *))(a1 + 520);
  if ( !v7 || v7 == PnpRegQueryValueIndirect )
  {
    return PnpRegQueryValueIndirect(a1, a2, a3, a4, a5, a6, a7);
  }
  else
  {
    return guard_dispatch_icall_no_overrides(a1, a2, a3);
  }
}
