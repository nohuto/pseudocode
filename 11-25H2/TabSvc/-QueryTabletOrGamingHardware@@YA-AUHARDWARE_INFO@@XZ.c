/*
 * XREFs of ?QueryTabletOrGamingHardware@@YA?AUHARDWARE_INFO@@XZ @ 0x180036B98
 * Callers:
 *     ?UpdateHardwarePresenceStatus@CServiceModule@@UEAAXXZ @ 0x180027CC0 (-UpdateHardwarePresenceStatus@CServiceModule@@UEAAXXZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x180017C78 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180017CE8 (_Init_thread_header.c)
 *     ?IsTouchDisabled@@YA_NXZ @ 0x180036AD8 (-IsTouchDisabled@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@details@wil@@QEAA_NXZ @ 0x180036D34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@detail.c)
 *     ?IsControllerPresent@ControllerDetector@@SA_NXZ @ 0x180036EE0 (-IsControllerPresent@ControllerDetector@@SA_NXZ.c)
 *     ?IsXUsbDevicePresent@@YA_NXZ @ 0x1800371B4 (-IsXUsbDevicePresent@@YA_NXZ.c)
 */

__int64 __fastcall QueryTabletOrGamingHardware(__int64 a1)
{
  int SystemMetrics; // ebx
  int v3; // esi
  bool IsControllerPresent; // al
  bool v5; // cl
  int v6; // eax

  if ( dword_18004C80C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18004C80C);
    if ( dword_18004C80C == -1 )
    {
      byte_18004C808 = IsTouchDisabled();
      Init_thread_footer(&dword_18004C80C);
    }
  }
  SystemMetrics = 0;
  v3 = 0;
  if ( !byte_18004C808 )
  {
    SystemMetrics = GetSystemMetrics(94);
    v3 = GetSystemMetrics(95);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::GetImpl'::`2'::impl) )
    IsControllerPresent = ControllerDetector::IsControllerPresent();
  else
    IsControllerPresent = IsXUsbDevicePresent();
  v5 = IsControllerPresent;
  *(_WORD *)(a1 + 2) = 0;
  *(_DWORD *)(a1 + 8) = v3;
  *(_BYTE *)a1 = SystemMetrics != 0;
  v6 = SystemMetrics | 0x100;
  *(_BYTE *)(a1 + 1) = v5;
  if ( !v5 )
    v6 = SystemMetrics;
  *(_DWORD *)(a1 + 4) = v6;
  return a1;
}
