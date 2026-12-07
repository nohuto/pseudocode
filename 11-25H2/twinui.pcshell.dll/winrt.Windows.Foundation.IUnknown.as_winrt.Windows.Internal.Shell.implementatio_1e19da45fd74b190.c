/*
 * XREFs of ??$as@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 * Callers:
 *     ?RecoverRemoteSessions@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     _lambda_1b883f708510332cacc7ae6dcbc72df7_::operator()
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>(
        __int64 (__fastcall ****a1)(_QWORD, __int128 *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, __int128 *, __int64 *); // rcx
  __int64 (__fastcall **v4)(_QWORD, __int128 *, __int64 *); // rax
  signed int v5; // eax
  unsigned int v7; // [rsp+28h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v2 = *a1;
  if ( v2 )
  {
    v9 = 0LL;
    v7 = 0;
    v4 = *v2;
    v8 = 0LL;
    v5 = (*v4)(
           v2,
           &winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Internal::Shell::RemoteSessionWindowManager>>::value,
           &v9);
    winrt::check_hresult((signed int *)&v10, v5, &v7);
    *a2 = (v9 - 16) & -(__int64)(v9 != 0);
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
