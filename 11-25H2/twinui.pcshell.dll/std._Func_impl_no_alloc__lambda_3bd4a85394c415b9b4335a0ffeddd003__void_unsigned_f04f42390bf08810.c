/*
 * XREFs of std::_Func_impl_no_alloc__lambda_3bd4a85394c415b9b4335a0ffeddd003__void_unsigned_short_const___enum_Windows::Internal::FamilySafety::AppLimits::AppActivationIntent_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_3bd4a85394c415b9b4335a0ffeddd003__void_unsigned_short_const___enum_Windows::Internal::FamilySafety::AppLimits::AppActivationIntent_::_Do_call(
        __int64 a1,
        _QWORD *a2,
        unsigned int *a3)
{
  __int64 v3; // r9

  v3 = *a3;
  LOBYTE(a3) = 1;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64))(**(_QWORD **)(a1 + 8) + 24LL))(
           *(_QWORD *)(a1 + 8),
           *a2,
           a3,
           v3);
}
