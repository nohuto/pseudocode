/*
 * XREFs of _lambda_976b45e9879ded591782fffde236a558_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_976b45e9879ded591782fffde236a558___::Run
 * Callees:
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall lambda_976b45e9879ded591782fffde236a558_::operator()(_QWORD *a1)
{
  char result; // al
  void (__fastcall ***v3)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  result = winrt::Windows::Foundation::operator!=((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a1, &v3);
  if ( result )
  {
    if ( a1[1] )
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 112LL))(*a1);
    }
    if ( a1[2] )
    {
      return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 88LL))(*a1);
    }
  }
  return result;
}
