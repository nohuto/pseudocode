/*
 * XREFs of std::_Func_impl_no_alloc__lambda_3bd4a85394c415b9b4335a0ffeddd003__void_unsigned_short_const___enum_Windows::Internal::FamilySafety::AppLimits::AppActivationIntent_::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::_Func_impl_no_alloc__lambda_3bd4a85394c415b9b4335a0ffeddd003__void_unsigned_short_const___enum_Windows::Internal::FamilySafety::AppLimits::AppActivationIntent_::_Delete_this(
        __int64 *a1,
        char a2)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a1 + 1);
  if ( a2 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x10);
  }
}
