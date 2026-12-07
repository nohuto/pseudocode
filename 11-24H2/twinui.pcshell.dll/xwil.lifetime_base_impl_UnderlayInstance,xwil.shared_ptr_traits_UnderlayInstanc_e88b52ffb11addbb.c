/*
 * XREFs of ??_G?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@$4PPPPPPPM@A@EAAPEAXI@Z
 * Callees:
 *     ??1?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::~lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete((void *)(a1 - 208), (const struct std::nothrow_t *)0xD8);
  }
  return a1 - 208;
}
