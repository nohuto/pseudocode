/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18029D8E8
 * Callers:
 *     ??1?$RuntimeClass@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@WRL@Microsoft@@UEAA@XZ @ 0x18029D8DC (--1-$RuntimeClass@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V-$CDeferrableReque.c)
 *     ??1CCurrentLocationRequest@@UEAA@XZ @ 0x18029D954 (--1CCurrentLocationRequest@@UEAA@XZ.c)
 *     ??_G?$RuntimeClass@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18029DD70 (--_G-$RuntimeClass@UICurrentLocationRequest@Provider@Pickers@Storage@Windows@@V-$CDeferrableRequ.c)
 *     ??_ECPickerClosingOperation@@UEAAPEAXI@Z @ 0x18029DE30 (--_ECPickerClosingOperation@@UEAAPEAXI@Z.c)
 *     ??1CTargetFileRequest@@UEAA@XZ @ 0x1802A28A0 (--1CTargetFileRequest@@UEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008FAF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release((volatile signed __int32 *)(2 * v2));
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 40));
}
