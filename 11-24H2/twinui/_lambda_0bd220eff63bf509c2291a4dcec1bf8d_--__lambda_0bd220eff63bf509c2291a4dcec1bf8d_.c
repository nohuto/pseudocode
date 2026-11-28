/*
 * XREFs of _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::__lambda_0bd220eff63bf509c2291a4dcec1bf8d_ @ 0x1800F846C
 * Callers:
 *     ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180059230 (-SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAUIOcclusionBasedApplicationViewPosit.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_::_CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf8d__const_&_ @ 0x1800F8444 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0bd220eff63bf509c2291a4dcec1bf_ea_1800F8444.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_0bd220eff63bf509c2291a4dcec1bf8d_::__lambda_0bd220eff63bf509c2291a4dcec1bf8d_(__int64 a1)
{
  __int64 result; // rax
  __int64 *v3; // rcx
  __int64 v4; // rax
  __int64 *v5; // rcx
  __int64 v6; // rax
  __int64 *v7; // rcx
  __int64 v8; // rax

  result = Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 24));
  v3 = *(__int64 **)(a1 + 16);
  if ( v3 )
  {
    v4 = *v3;
    *(_QWORD *)(a1 + 16) = 0LL;
    result = (*(__int64 (__fastcall **)(__int64 *))(v4 + 16))(v3);
  }
  v5 = *(__int64 **)(a1 + 8);
  if ( v5 )
  {
    v6 = *v5;
    *(_QWORD *)(a1 + 8) = 0LL;
    result = (*(__int64 (__fastcall **)(__int64 *))(v6 + 16))(v5);
  }
  v7 = *(__int64 **)a1;
  if ( *(_QWORD *)a1 )
  {
    v8 = *v7;
    *(_QWORD *)a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64 *))(v8 + 16))(v7);
  }
  return result;
}
