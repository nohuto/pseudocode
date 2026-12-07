/*
 * XREFs of xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::StartAutoShutdown$_InitCoro$2
 * Callers:
 *     ?StartAutoShutdown@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::StartAutoShutdown$_ResumeCoro$1
 */

void __fastcall xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::StartAutoShutdown__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 81) = a4;
  *(_QWORD *)a2 = xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::StartAutoShutdown__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 80) = 0;
  xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::StartAutoShutdown__ResumeCoro_1(
    a2,
    a2,
    (__int64)a3);
}
