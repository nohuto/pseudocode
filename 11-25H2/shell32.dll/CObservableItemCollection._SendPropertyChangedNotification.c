/*
 * XREFs of ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z
 * Callers:
 *     ?_SetIsLoadingCountFlag@CObservableItemCollection@@AEAAX_N@Z
 *     ?OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     ??$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCPropertyChangedEventArgs@@AEAPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CObservableItemCollection::_SendPropertyChangedNotification(
        CObservableItemCollection *this,
        const unsigned __int16 *a2)
{
  int v3; // edi
  const unsigned __int16 *v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = a2;
  ++*((_DWORD *)this + 42);
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const * &>(
         &v6,
         &v5);
  if ( v3 >= 0 )
  {
    Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::ICustomPropertyProvider *,CPropertyChangedEventArgs *>(
      (__int64)this + 216,
      ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
      v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v3;
}
