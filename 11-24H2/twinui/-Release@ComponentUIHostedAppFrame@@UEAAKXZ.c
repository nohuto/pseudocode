/*
 * XREFs of ?Release@ComponentUIHostedAppFrame@@UEAAKXZ @ 0x1802AA760
 * Callers:
 *     ?Release@ComponentUIHostedAppFrame@@W7EAAKXZ @ 0x1802AA770 (-Release@ComponentUIHostedAppFrame@@W7EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WBA@EAAKXZ @ 0x1802AA780 (-Release@ComponentUIHostedAppFrame@@WBA@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WBI@EAAKXZ @ 0x1802AA790 (-Release@ComponentUIHostedAppFrame@@WBI@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WCA@EAAKXZ @ 0x1802AA7A0 (-Release@ComponentUIHostedAppFrame@@WCA@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WCI@EAAKXZ @ 0x1802AA7B0 (-Release@ComponentUIHostedAppFrame@@WCI@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WEA@EAAKXZ @ 0x1802AA7C0 (-Release@ComponentUIHostedAppFrame@@WEA@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WEI@EAAKXZ @ 0x1802AA7D0 (-Release@ComponentUIHostedAppFrame@@WEI@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WFA@EAAKXZ @ 0x1802AA7E0 (-Release@ComponentUIHostedAppFrame@@WFA@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WFI@EAAKXZ @ 0x1802AA7F0 (-Release@ComponentUIHostedAppFrame@@WFI@EAAKXZ.c)
 *     ?Release@ComponentUIHostedAppFrame@@WHA@EAAKXZ @ 0x1802AA800 (-Release@ComponentUIHostedAppFrame@@WHA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ComponentUIHostedAppFrame::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Release(this);
}
