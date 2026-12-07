/*
 * XREFs of ?GetShouldShowTitleBarBackButton@CImmersiveApp@@UEAA_NXZ
 * Callers:
 *     _lambda_e7bc64b627cbb54866febc88068197a7_::operator()
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveApp::GetShouldShowTitleBarBackButton(CImmersiveApp *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_QWORD *)this + 43) )
  {
    return (*(__int64 (__fastcall **)(_QWORD))(***((_QWORD ***)this + 42) + 104LL))(**((_QWORD **)this + 42));
  }
  return result;
}
