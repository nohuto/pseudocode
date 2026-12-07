/*
 * XREFs of ?RemoveAt@?$vector_base@U?$vector_impl@UUserResizeVisual@Transitions@Udwm@winrt@@V?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUserResizeVisual@Transitions@Udwm@3@@winrt@@QEAAXI@Z
 * Callers:
 *     ?RemoveAt@?$produce@U?$vector_impl@UUserResizeVisual@Transitions@Udwm@winrt@@V?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHI@Z
 * Callees:
 *     ??$assign@AEAUUserResizeVisual@Transitions@Udwm@winrt@@@?$removed_value@UUserResizeVisual@Transitions@Udwm@winrt@@X@impl@winrt@@QEAAXAEAUUserResizeVisual@Transitions@Udwm@2@@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??1?$_Optional_destruct_base@UUserResizeVisual@Transitions@Udwm@winrt@@$0A@@std@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4TopLevelWindow3DWrapper@Transitions@Udwm@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?increment_version@collection_version@impl@winrt@@QEAAXXZ
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::vector_base<winrt::impl::vector_impl<winrt::Udwm::Transitions::UserResizeVisual,std::vector<winrt::Udwm::Transitions::UserResizeVisual>,winrt::impl::single_threaded_collection_base>,winrt::Udwm::Transitions::UserResizeVisual>::RemoveAt(
        winrt::impl::collection_version *this,
        unsigned int a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  _QWORD *v5; // r9
  _QWORD *v6; // rax
  __int64 *v7; // rbx
  __int64 v8; // rsi
  winrt::Windows::Foundation::IUnknown *v9; // rbp
  winrt::Windows::Foundation::IUnknown *v10; // rdi
  _BYTE v11[16]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-38h] BYREF
  __int128 v13; // [rsp+38h] [rbp-30h]
  _BYTE pExceptionObject[24]; // [rsp+48h] [rbp-20h] BYREF

  v11[8] = 0;
  v3 = (__int64)this + 8;
  if ( !this )
  {
    v3 = 48LL;
  }
  if ( a2 >= (unsigned __int64)((__int64)(*(_QWORD *)(v3 + 8) - *(_QWORD *)v3) >> 3) )
  {
    v12 = 0;
    v13 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_out_of_bounds, &v12);
    throw (winrt::hresult_out_of_bounds *)pExceptionObject;
  }
  winrt::impl::collection_version::increment_version((__int64)this);
  v6 = (_QWORD *)((char *)this + 8);
  if ( !this )
  {
    v6 = v5;
  }
  v7 = (__int64 *)(*v6 + 8 * v4);
  winrt::impl::removed_value<winrt::Udwm::Transitions::UserResizeVisual,void>::assign<winrt::Udwm::Transitions::UserResizeVisual &>(
    (winrt::Windows::UI::Composition::ICompositionEffectFactory *)v11,
    v7);
  v8 = (__int64)this + 16;
  if ( !this )
  {
    v8 = 56LL;
  }
  v9 = *(winrt::Windows::Foundation::IUnknown **)v8;
  v10 = (winrt::Windows::Foundation::IUnknown *)(v7 + 1);
  if ( v7 + 1 != *(__int64 **)v8 )
  {
    do
    {
      winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=(
        (winrt::Windows::Foundation::IUnknown *)((char *)v10 - 8),
        v10);
      v10 = (winrt::Windows::Foundation::IUnknown *)((char *)v10 + 8);
    }
    while ( v10 != v9 );
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(*(_QWORD *)v8 - 8LL));
  *(_QWORD *)v8 -= 8LL;
  std::_Optional_destruct_base<winrt::Udwm::Transitions::UserResizeVisual,0>::~_Optional_destruct_base<winrt::Udwm::Transitions::UserResizeVisual,0>((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v11);
}
