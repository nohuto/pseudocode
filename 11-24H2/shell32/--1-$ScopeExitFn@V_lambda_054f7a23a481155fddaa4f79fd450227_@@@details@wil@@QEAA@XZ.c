/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_054f7a23a481155fddaa4f79fd450227_@@@details@wil@@QEAA@XZ @ 0x1802BE104
 * Callers:
 *     _CItemCollectionSink::GetCountOnBackgroundThread_::_1_::dtor$2 @ 0x1805EE7D0 (_CItemCollectionSink--GetCountOnBackgroundThread_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall wil::details::ScopeExitFn<_lambda_054f7a23a481155fddaa4f79fd450227_>::~ScopeExitFn<_lambda_054f7a23a481155fddaa4f79fd450227_>(
        __int64 **a1)
{
  __int64 *result; // rax
  __int64 v2; // r8

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    result = *a1;
    v2 = **a1;
    if ( v2 )
      return (__int64 *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 32LL))(**a1, *a1[1]);
  }
  return result;
}
