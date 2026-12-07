/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_ade8ef1054a412e42512f13bbcb027b7__&_
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount__lambda_ade8ef1054a412e42512f13bbcb027b7___
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_ade8ef1054a412e42512f13bbcb027b7_::operator()
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_ade8ef1054a412e42512f13bbcb027b7____(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rax
  int i; // eax
  __int64 v6; // rax
  int v7; // ebx
  HSTRING v8; // r8
  char v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v2 = *a1;
  v10 = 0;
  for ( i = (*(__int64 (__fastcall **)(__int64 *, char *))(v2 + 56))(a1, &v10);
        ;
        i = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 64))(a1, &v10) )
  {
    v7 = i;
    if ( i < 0 || !v10 )
    {
      break;
    }
    v6 = *a1;
    v11 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v6 + 48))(a1, &v11);
    if ( v7 >= 0 )
    {
      v7 = lambda_ade8ef1054a412e42512f13bbcb027b7_::operator()(a2, v11, v8);
    }
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v11);
    if ( v7 < 0 )
    {
      break;
    }
  }
  return (unsigned int)v7;
}
