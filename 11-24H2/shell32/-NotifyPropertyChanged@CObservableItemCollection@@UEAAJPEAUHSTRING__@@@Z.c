/*
 * XREFs of ?NotifyPropertyChanged@CObservableItemCollection@@UEAAJPEAUHSTRING__@@@Z @ 0x18032DE40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z @ 0x180327BD0 (--$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@-.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCPropertyChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAPEBG@Z @ 0x1803290FC (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJV-$ComPtrRef@.c)
 */

__int64 __fastcall CObservableItemCollection::NotifyPropertyChanged(CObservableItemCollection *this, HSTRING a2)
{
  int v3; // edi
  PCWSTR StringRawBuffer; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  ++*((_DWORD *)this + 32);
  v6 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const *>(
         &v6,
         (__int64 *)&StringRawBuffer);
  if ( v3 >= 0 )
    Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::ICustomPropertyProvider *,CPropertyChangedEventArgs *>(
      (RTL_SRWLOCK *)this + 22,
      ((unsigned __int64)this + 16) & -(__int64)(this != (CObservableItemCollection *)40),
      v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v3;
}
