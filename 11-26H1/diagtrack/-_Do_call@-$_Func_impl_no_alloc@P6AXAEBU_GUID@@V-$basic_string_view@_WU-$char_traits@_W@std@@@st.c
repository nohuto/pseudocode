/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@P6AXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@ZXAEBU1@V23@@std@@EEAAXAEBU_GUID@@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@@Z @ 0x1801793B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc<void (*)(_GUID const &,std::wstring_view),void,_GUID const &,std::wstring_view>::_Do_call(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  __int64 (__fastcall *v3)(__int64, __int128 *); // rax
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(__int64 (__fastcall **)(__int64, __int128 *))(a1 + 8);
  v5 = *a3;
  return v3(a2, &v5);
}
