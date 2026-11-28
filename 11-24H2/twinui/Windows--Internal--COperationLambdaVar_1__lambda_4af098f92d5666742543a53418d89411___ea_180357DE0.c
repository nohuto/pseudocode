/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::Run @ 0x180357DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::type_details::MakeNotAgile_IShellItem_ @ 0x180351D3C (Windows--Internal--type_details--MakeNotAgile_IShellItem_.c)
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x180352FF8 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::Run(
        _DWORD *a1,
        unsigned int a2,
        int a3,
        Windows::Internal::CResultBase *a4)
{
  struct IShellItem *v7; // rbx
  void **NotAgile_IShellItem; // rax
  void *v10[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v11; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = a3;
  if ( a3 >= 0 )
    v12 = a1[14];
  v7 = (struct IShellItem *)*Windows::Internal::type_details::MakeNotAgile_IShellItem_(
                               v10,
                               (Microsoft::WRL::AgileRef *)(a1 + 18),
                               (int *)&v12);
  NotAgile_IShellItem = Windows::Internal::type_details::MakeNotAgile_IShellItem_(
                          &v11,
                          (Microsoft::WRL::AgileRef *)(a1 + 16),
                          (int *)&v12);
  LODWORD(v7) = lambda_4af098f92d5666742543a53418d89411_::operator()(
                  (__int64)(a1 + 2),
                  a2,
                  (void *)v12,
                  (struct IShellItem *)*NotAgile_IShellItem,
                  v7,
                  a4);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v10);
  return (unsigned int)v7;
}
