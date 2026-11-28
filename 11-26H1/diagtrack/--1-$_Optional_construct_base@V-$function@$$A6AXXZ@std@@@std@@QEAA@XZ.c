/*
 * XREFs of ??1?$_Optional_construct_base@V?$function@$$A6AXXZ@std@@@std@@QEAA@XZ @ 0x18019D024
 * Callers:
 *     _std::optional_std::function_void___cdecl(void)___::optional_std::function_void___cdecl(void)____::_1_::dtor$4 @ 0x1803776DA (_std--optional_std--function_void___cdecl(void)___--optional_std--function_void___cdecl(void)___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Optional_construct_base<std::function<void (void)>>::~_Optional_construct_base<std::function<void (void)>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 64) )
    return std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a1, a2);
  return result;
}
