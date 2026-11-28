/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostedApplicationEventSink@@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@UIObjectProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801268C0
 * Callers:
 *     ?AddRef@CSharePickerExperienceManager@@W7EAAKXZ @ 0x180126920 (-AddRef@CSharePickerExperienceManager@@W7EAAKXZ.c)
 *     ?AddRef@CDevicesFlowExperienceManager@@WBA@EAAKXZ @ 0x180126930 (-AddRef@CDevicesFlowExperienceManager@@WBA@EAAKXZ.c)
 *     ?AddRef@CSharePickerExperienceManager@@WBI@EAAKXZ @ 0x180126940 (-AddRef@CSharePickerExperienceManager@@WBI@EAAKXZ.c)
 *     ?AddRef@CDevicesFlowExperienceManager@@WCA@EAAKXZ @ 0x180126950 (-AddRef@CDevicesFlowExperienceManager@@WCA@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138C0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 48);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 48), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
