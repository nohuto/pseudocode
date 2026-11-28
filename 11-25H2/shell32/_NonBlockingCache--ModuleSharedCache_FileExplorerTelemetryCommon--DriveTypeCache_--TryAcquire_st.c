/*
 * XREFs of _NonBlockingCache::ModuleSharedCache_FileExplorerTelemetryCommon::DriveTypeCache_::TryAcquire_std::function_unsigned_int___cdecl(unsigned_short_const_&)____::_1_::catch$1 @ 0x1806054A8
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CCF98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall NonBlockingCache::ModuleSharedCache_FileExplorerTelemetryCommon::DriveTypeCache_::TryAcquire_std::function_unsigned_int___cdecl_unsigned_short_const_______::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v5; // rax

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x3A,
    (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\NonBlockingCache\\inc\\SharedCache.h",
    a4);
  v5 = *(_QWORD **)(a2 + 64);
  *v5 = 0LL;
  v5[1] = 0LL;
  return 0LL;
}
