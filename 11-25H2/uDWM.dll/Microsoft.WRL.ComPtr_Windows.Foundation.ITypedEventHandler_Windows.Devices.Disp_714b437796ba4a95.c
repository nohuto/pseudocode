/*
 * XREFs of ??1?$ComPtr@U?$ITypedEventHandler@PEAVDisplayManager@Core@Display@Devices@Windows@@PEAVDisplayManagerDisabledEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CAccentAcrylicBlurBehind::EnsureNoiseSurfaceBrush_::_1_::dtor$0
 *     _CAnalogCompositorManager::CAnalogCompositorManager_::_1_::dtor$0
 *     _CAnalogCompositorManager::InitializeDisplayManager_::_1_::dtor$2
 *     _CAnalogCompositorManager::InitializeDisplayManager_::_1_::dtor$3
 *     _CAnalogCompositorManager::InitializeDisplayManager_::_1_::dtor$4
 *     _CAnalogCompositorManager::InitializeDisplayManager_::_1_::dtor$5
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Devices::Display::Core::DisplayManager *,Windows::Devices::Display::Core::DisplayManagerDisabledEventArgs *>>::~ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Devices::Display::Core::DisplayManager *,Windows::Devices::Display::Core::DisplayManagerDisabledEventArgs *>>(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
