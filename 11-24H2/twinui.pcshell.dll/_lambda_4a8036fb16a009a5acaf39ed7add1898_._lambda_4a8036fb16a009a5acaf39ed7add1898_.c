/*
 * XREFs of _lambda_4a8036fb16a009a5acaf39ed7add1898_::_lambda_4a8036fb16a009a5acaf39ed7add1898_
 * Callers:
 *     ?RelaunchAfterMilliseconds@TouchKeyboardExperienceManager@@AEAAJI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_4a8036fb16a009a5acaf39ed7add1898_::_lambda_4a8036fb16a009a5acaf39ed7add1898_(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        _DWORD *a4)
{
  __int64 v7; // rcx

  v7 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  *(_QWORD *)(a1 + 8) = *a3;
  *(_DWORD *)(a1 + 16) = *a4;
  return a1;
}
