/*
 * XREFs of _lambda_faa93e273121926e78bf90ba746921de_::_lambda_faa93e273121926e78bf90ba746921de_
 * Callers:
 *     ?RegisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?RequestSearchAppToHide@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall lambda_faa93e273121926e78bf90ba746921de_::_lambda_faa93e273121926e78bf90ba746921de_(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rcx

  v5 = *a2;
  *a1 = *a2;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  a1[1] = a3;
  return a1;
}
