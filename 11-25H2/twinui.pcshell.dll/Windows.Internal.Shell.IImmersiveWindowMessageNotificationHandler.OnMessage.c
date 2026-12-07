/*
 * XREFs of ?OnMessage@IImmersiveWindowMessageNotificationHandler@Shell@Internal@Windows@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$__func@V_lambda_c45c73327a5ad8f0fa2ab1970be778d0_@@$$A6AJI_K_J@Z@__function@wistd@@UEAAJ$$QEAI$$QEA_K$$QEA_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::Shell::IImmersiveWindowMessageNotificationHandler::OnMessage(
        Windows::Internal::Shell::IImmersiveWindowMessageNotificationHandler *this,
        unsigned int a2,
        UndockedSearchAppExperienceManager *a3,
        unsigned __int64 a4)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(__int64, unsigned int *, UndockedSearchAppExperienceManager **, unsigned __int64 *); // rax
  unsigned __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  UndockedSearchAppExperienceManager *v9; // [rsp+50h] [rbp+18h] BYREF

  v7 = a4;
  v9 = a3;
  v8 = a2;
  v4 = *((_QWORD *)this + 18);
  if ( !v4 )
  {
    __fastfail(7u);
  }
  v5 = *(__int64 (__fastcall **)(__int64, unsigned int *, UndockedSearchAppExperienceManager **, unsigned __int64 *))(*(_QWORD *)v4 + 32LL);
  if ( v5 == wistd::__function::__func<_lambda_c45c73327a5ad8f0fa2ab1970be778d0_,long (unsigned int,unsigned __int64,__int64)>::operator() )
  {
    return wistd::__function::__func<_lambda_c45c73327a5ad8f0fa2ab1970be778d0_,long (unsigned int,unsigned __int64,__int64)>::operator()(
             v4,
             &v8,
             &v9,
             &v7);
  }
  else
  {
    return v5(v4, &v8, &v9, &v7);
  }
}
