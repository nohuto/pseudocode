/*
 * XREFs of _lambda_16d7b313e2def433241169c4408bbc61_$_InitCoro$2::operator()
 * Callers:
 *     _lambda_16d7b313e2def433241169c4408bbc61_::operator()
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     _lambda_16d7b313e2def433241169c4408bbc61_$_ResumeCoro$1::operator()
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_16d7b313e2def433241169c4408bbc61___InitCoro_2::operator()(
        _DWORD *a1,
        __int64 a2,
        winrt::impl::implements_delegate_base **a3,
        __int64 a4)
{
  __int64 v6; // rdi
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF
  __int64 v8; // [rsp+68h] [rbp+10h]
  winrt::impl::implements_delegate_base **v9; // [rsp+70h] [rbp+18h]

  v9 = a3;
  v8 = a2;
  *(_QWORD *)(a2 + 97) = a4;
  *(_QWORD *)a2 = lambda_16d7b313e2def433241169c4408bbc61___ResumeCoro_1::operator();
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  v6 = a2 - 112;
  memset_0((void *)(a2 - 112), 0, 0x68uLL);
  *(_QWORD *)(v6 + 16) = off_1807983E8;
  *(_QWORD *)(v6 + 24) = off_180798390;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(v6 + 8) = 1LL;
  *(_QWORD *)(v6 + 32) = 0LL;
  *(_QWORD *)(v6 + 40) = 0LL;
  *(_BYTE *)(v6 + 48) = 0;
  *(_QWORD *)v6 = &off_180798430;
  *(_QWORD *)(v6 + 56) = 0LL;
  *(_QWORD *)(v6 + 64) = 0LL;
  __ExceptionPtrCreate((void *)(v6 + 56));
  *(_QWORD *)(v6 + 72) = 0LL;
  *(_QWORD *)(v6 + 80) = 0LL;
  *(_QWORD *)(v6 + 88) = 0LL;
  *(_DWORD *)(v6 + 96) = 0;
  *(_BYTE *)(v6 + 100) = 0;
  *(_QWORD *)v6 = &off_180798430;
  *a3 = (winrt::impl::implements_delegate_base *)(v6 + 16);
  winrt::Windows::Foundation::IUnknown::add_ref(a3);
  v7 = 0LL;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
  *(_BYTE *)(a2 + 96) = 0;
  lambda_16d7b313e2def433241169c4408bbc61___ResumeCoro_1::operator()(a2);
}
