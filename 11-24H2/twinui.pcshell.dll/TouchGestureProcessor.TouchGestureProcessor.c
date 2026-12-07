/*
 * XREFs of ??0TouchGestureProcessor@@QEAA@AEBU?$com_ptr@VTouchGestureSettings@@@winrt@@@Z
 * Callers:
 *     ?perform_delayed_initialization@TouchGestureComponent@@UEAAXXZ
 * Callees:
 *     ??$ActivateInstance@UGestureRecognizer@Input@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUGestureRecognizer@Input@UI@23@XZ
 *     ??$ActivateInstance@UPhysicalGestureRecognizer@Input@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUPhysicalGestureRecognizer@Input@UI@23@XZ
 *     ??$call@P6A?AUGestureRecognizer@Input@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UGestureRecognizer@Input@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUGestureRecognizer@Input@UI@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z
 *     ??$call@P6A?AUPhysicalGestureRecognizer@Input@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UPhysicalGestureRecognizer@Input@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUPhysicalGestureRecognizer@Input@UI@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z
 *     ??0?$set@IU?$less@I@std@@V?$allocator@I@2@@std@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall TouchGestureProcessor::TouchGestureProcessor(
        __int64 a1,
        __int64 (__fastcall ****a2)(__int64 a1, __int64 *a2, __int64 *a3))
{
  __int64 (__fastcall ***v3)(__int64, __int64 *, __int64 *); // rcx
  _QWORD *v4; // rdx
  __int64 (__fastcall ***v5)(__int64, __int64 *, __int64 *); // rcx
  _QWORD *v6; // rdx
  __int64 (__fastcall *v8)(const struct winrt::Windows::Foundation::IActivationFactory *); // [rsp+58h] [rbp+10h] BYREF
  __int64 (__fastcall *v9)(const struct winrt::Windows::Foundation::IActivationFactory *); // [rsp+60h] [rbp+18h] BYREF
  __int64 *v10; // [rsp+68h] [rbp+20h]

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = *a2;
  *(_QWORD *)(a1 + 16) = *a2;
  if ( v3 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64 *, __int64 *)))(*v3)[1])(v3);
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  v4 = (_QWORD *)(a1 + 32);
  v10 = &qword_180947B48;
  _InterlockedIncrement64(&qword_180947B48);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Input::PhysicalGestureRecognizer,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::Input::PhysicalGestureRecognizer>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Input::PhysicalGestureRecognizer,winrt::Windows::Foundation::IActivationFactory>,
      v4);
    _InterlockedDecrement64(&qword_180947B48);
  }
  else
  {
    _InterlockedDecrement64(&qword_180947B48);
    v8 = _lambda_2826ff66a09a806add86d8b989844be9_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Input::PhysicalGestureRecognizer,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::UI::Input::PhysicalGestureRecognizer (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      v3,
      (__int64)v4,
      (void (__fastcall **)(__int64, __int64 *))&v8);
  }
  v6 = (_QWORD *)(a1 + 40);
  _InterlockedIncrement64(&qword_180947B68);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Input::GestureRecognizer,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::Input::GestureRecognizer>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Input::GestureRecognizer,winrt::Windows::Foundation::IActivationFactory>,
      v6);
    _InterlockedDecrement64(&qword_180947B68);
  }
  else
  {
    _InterlockedDecrement64(&qword_180947B68);
    v9 = _lambda_295d3c7e48257104092a713383210c3a_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Input::GestureRecognizer,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::UI::Input::GestureRecognizer (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      v5,
      (__int64)v6,
      (void (__fastcall **)(__int64, __int64 *))&v9);
  }
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_BYTE *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  v8 = (__int64 (__fastcall *)(const struct winrt::Windows::Foundation::IActivationFactory *))(a1 + 136);
  *(_QWORD *)(a1 + 136) = 0LL;
  std::set<unsigned int>::set<unsigned int>((_QWORD *)(a1 + 144));
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_DWORD *)(a1 + 288) = 0;
  *(_WORD *)(a1 + 292) = 0;
  return a1;
}
