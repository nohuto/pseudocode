/*
 * XREFs of ??1MenuSection@@QEAA@XZ @ 0x1800C8894
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VMenuSection@@@std@@EEAAXXZ @ 0x180244E50 (-_Destroy@-$_Ref_count_obj2@VMenuSection@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVWorkAreaJointResizeStartedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x18010DE10 (--1-$EventSource@U-$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell.c)
 */

void __fastcall MenuSection::~MenuSection(MenuSection *this)
{
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WorkAreaJointResizeStartedEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::~EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WorkAreaJointResizeStartedEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>((char *)this + 32);
  std::vector<InputDialMenuItem>::_Tidy((char *)this + 8);
}
