/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@VLauncherViewOptions@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802FF6D0
 * Callers:
 *     ?AddRef@CLauncherOptions@@W7EAAKXZ @ 0x1802FF730 (-AddRef@CLauncherOptions@@W7EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WBA@EAAKXZ @ 0x1802FF740 (-AddRef@CLauncherOptions@@WBA@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@VLauncherViewOptions@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1802FF750 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILaun_ea_1802FF750.c)
 *     ?AddRef@CLauncherOptions@@WCA@EAAKXZ @ 0x1802FF760 (-AddRef@CLauncherOptions@@WCA@EAAKXZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@VLauncherViewOptions@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x1802FF770 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILaun_ea_1802FF770.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherOptions@System@Windows@@VLauncherViewOptions@@UILauncherOptions2@56@UILauncherOptions3@56@UILauncherOptions4@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@WGI@EAAKXZ @ 0x1802FF780 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILaun_ea_1802FF780.c)
 *     ?AddRef@CLauncherOptions@@WHA@EAAKXZ @ 0x1802FF790 (-AddRef@CLauncherOptions@@WHA@EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WHI@EAAKXZ @ 0x1802FF7A0 (-AddRef@CLauncherOptions@@WHI@EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WIA@EAAKXZ @ 0x1802FF7B0 (-AddRef@CLauncherOptions@@WIA@EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WII@EAAKXZ @ 0x1802FF7D0 (-AddRef@CLauncherOptions@@WII@EAAKXZ.c)
 *     ?AddRef@CLauncherOptions@@WJA@EAAKXZ @ 0x1802FF7F0 (-AddRef@CLauncherOptions@@WJA@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180020F40 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherOptions,LauncherViewOptions,Windows::System::ILauncherOptions2,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 184);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 184), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::SafeUnknownIncrementReference(
                         (Microsoft::WRL::Details *)(2 * v1 + 16),
                         (volatile int *)((unsigned __int64)v1 >> 63));
}
