/*
 * XREFs of ??1TextUICapabilityController@KeyboardHosting@@EEAA@XZ
 * Callers:
 *     ??_ETextUICapabilityController@KeyboardHosting@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 */

void __fastcall KeyboardHosting::TextUICapabilityController::~TextUICapabilityController(
        KeyboardHosting::TextUICapabilityController *this)
{
  Concurrency::details::_RefCounter *v2; // rcx
  Concurrency::details::_RefCounter *v3; // rcx
  Concurrency::details::_RefCounter *v4; // rcx
  Concurrency::details::_RefCounter *v5; // rcx
  Concurrency::details::_RefCounter *v6; // rcx
  Concurrency::details::_RefCounter *v7; // rcx
  Concurrency::details::_RefCounter *v8; // rcx
  Concurrency::details::_RefCounter *v9; // rcx
  Concurrency::details::_RefCounter *v10; // rcx
  Concurrency::details::_RefCounter *v11; // rcx
  Concurrency::details::_RefCounter *v12; // rcx
  Concurrency::details::_RefCounter *v13; // rcx

  *(_QWORD *)this = &KeyboardHosting::TextUICapabilityController::`vftable';
  *((_QWORD *)this + 1) = &KeyboardHosting::HwndHostPositionObserver::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource>>'};
  *((_QWORD *)this + 5) = &KeyboardHosting::TextUICapabilityController::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource>>'};
  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    Concurrency::details::_RefCounter::_Destroy(v2);
  }
  v3 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    Concurrency::details::_RefCounter::_Destroy(v3);
  }
  v4 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 19);
  if ( v4 )
  {
    Concurrency::details::_RefCounter::_Destroy(v4);
  }
  v5 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 18);
  if ( v5 )
  {
    Concurrency::details::_RefCounter::_Destroy(v5);
  }
  v6 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 17);
  if ( v6 )
  {
    Concurrency::details::_RefCounter::_Destroy(v6);
  }
  v7 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 16);
  if ( v7 )
  {
    Concurrency::details::_RefCounter::_Destroy(v7);
  }
  v8 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 15);
  if ( v8 )
  {
    Concurrency::details::_RefCounter::_Destroy(v8);
  }
  v9 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 14);
  if ( v9 )
  {
    Concurrency::details::_RefCounter::_Destroy(v9);
  }
  v10 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 13);
  if ( v10 )
  {
    Concurrency::details::_RefCounter::_Destroy(v10);
  }
  v11 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 12);
  if ( v11 )
  {
    Concurrency::details::_RefCounter::_Destroy(v11);
  }
  v12 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 11);
  if ( v12 )
  {
    Concurrency::details::_RefCounter::_Destroy(v12);
  }
  v13 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 10);
  if ( v13 )
  {
    Concurrency::details::_RefCounter::_Destroy(v13);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase>((__int64)this);
}
