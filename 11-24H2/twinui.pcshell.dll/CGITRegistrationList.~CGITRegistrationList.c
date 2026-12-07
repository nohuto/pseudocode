/*
 * XREFs of ??1CGITRegistrationList@@QEAA@XZ
 * Callers:
 *     ??1ApplicationViewFilteredCollection@@UEAA@XZ
 *     ??1BroadcastDVRComponent@@UEAA@XZ
 *     ??1CFullScreenManager@@UEAA@XZ
 *     ??1CPerMonitorDesktopVisibilityService@@UEAA@XZ
 *     ??1CShellSnapComponent@@UEAA@XZ
 *     ??1FullScreenPositioner@@UEAA@XZ
 *     ??1MultitaskingViewVisibilityService@@UEAA@XZ
 *     ??1ObservableObjectArray@@QEAA@XZ
 *     ??1TabletModePositionerManager@@UEAA@XZ
 *     ??1ViewPresentationMediator@@UEAA@XZ
 *     _CShellSnapComponent::CShellSnapComponent_::_1_::dtor$13
 *     _ObservableObjectArray::ObservableObjectArray_::_1_::dtor$1
 *     _TabletModePositionerManager::TabletModePositionerManager_::_1_::dtor$1
 *     _ViewPresentationMediator::ViewPresentationMediator_::_1_::dtor$4
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CGITRegistrationList::~CGITRegistrationList(CGITRegistrationList *this)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 i; // rsi

  v1 = (unsigned __int64 *)((char *)this + 24);
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0LL; i < *v1; ++i )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 2) + 8 * i));
    }
    CoTaskMemFree(*((LPVOID *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
  }
  *v1 = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
