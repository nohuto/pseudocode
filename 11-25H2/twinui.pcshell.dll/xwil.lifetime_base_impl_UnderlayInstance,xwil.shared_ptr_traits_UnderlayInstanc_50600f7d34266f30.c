/*
 * XREFs of ?Reset@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@$4PPPPPPPM@IA@EAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAAXXZ
 */

void __fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::Reset(__int64 a1)
{
  xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::Reset(a1 - *(int *)(a1 - 4) - 128);
}
