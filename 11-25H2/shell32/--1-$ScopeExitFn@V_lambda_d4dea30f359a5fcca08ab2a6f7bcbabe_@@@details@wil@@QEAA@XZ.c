/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_@@@details@wil@@QEAA@XZ @ 0x18036F414
 * Callers:
 *     _CAutoDestItemsList::PersistItemsInOrder_::_1_::dtor$2 @ 0x180606E9E (_CAutoDestItemsList--PersistItemsInOrder_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_>::~ScopeExitFn<_lambda_d4dea30f359a5fcca08ab2a6f7bcbabe_>(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(***(_QWORD ***)a1 + 48LL))(**(_QWORD **)a1, 0LL);
  }
  return result;
}
