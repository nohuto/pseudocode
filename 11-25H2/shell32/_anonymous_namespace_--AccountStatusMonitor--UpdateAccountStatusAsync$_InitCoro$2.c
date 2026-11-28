/*
 * XREFs of _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_InitCoro$2 @ 0x1805D8B24
 * Callers:
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync @ 0x1805D8F3C (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DD610 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1 @ 0x1805D8C40 (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 v6; // rdi
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h]
  __int64 *v10; // [rsp+70h] [rbp+18h]

  v10 = a3;
  v9 = a2;
  *(_QWORD *)(a2 + 161) = a4;
  *(_QWORD *)a2 = anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  v6 = a2 - 112;
  memset_0((void *)(a2 - 112), 0, 0x68uLL);
  *(_QWORD *)(v6 + 16) = off_1806516C8;
  *(_QWORD *)(v6 + 24) = off_180651710;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(v6 + 8) = 1LL;
  *(_QWORD *)(v6 + 32) = 0LL;
  *(_QWORD *)(v6 + 40) = 0LL;
  *(_BYTE *)(v6 + 48) = 0;
  *(_QWORD *)v6 = &off_180651768;
  *(_QWORD *)(v6 + 56) = 0LL;
  *(_QWORD *)(v6 + 64) = 0LL;
  __ExceptionPtrCreate((void *)(v6 + 56));
  *(_QWORD *)(v6 + 72) = 0LL;
  *(_QWORD *)(v6 + 80) = 0LL;
  *(_QWORD *)(v6 + 88) = 0LL;
  *(_DWORD *)(v6 + 96) = 0;
  *(_BYTE *)(v6 + 100) = 0;
  *(_QWORD *)v6 = &off_180651768;
  *a3 = v6 + 16;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(a3);
  v8 = 0LL;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v8);
  *(_BYTE *)(a2 + 160) = 0;
  return anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync__ResumeCoro_1(a2);
}
