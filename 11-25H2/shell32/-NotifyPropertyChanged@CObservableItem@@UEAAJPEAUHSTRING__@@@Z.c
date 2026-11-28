/*
 * XREFs of ?NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z @ 0x180335260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@Z @ 0x18032F160 (--$InvokeAll@PEAUICustomPropertyProvider@Data@Xaml@UI@Windows@@PEAVCPropertyChangedEventArgs@@@-.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCPropertyChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAPEBG@Z @ 0x18033068C (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PEBG@Details@WRL@Microsoft@@YAJV-$ComPtrRef@.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z @ 0x18033B064 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z.c)
 *     ?_SupportsPropertyNotifications@CObservableItem@@AEAA_NPEAUIUnknown@@@Z @ 0x18033B538 (-_SupportsPropertyNotifications@CObservableItem@@AEAA_NPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CObservableItem::NotifyPropertyChanged(CObservableItem *this, HSTRING a2)
{
  PCWSTR StringRawBuffer; // r14
  bool v5; // di
  CObservableItem *v6; // rcx
  int v7; // eax
  const WCHAR *v8; // rax
  bool v10; // [rsp+20h] [rbp-30h] BYREF
  const WCHAR *v11; // [rsp+28h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF

  StringRawBuffer = 0LL;
  v11 = 0LL;
  v5 = 0;
  v10 = 0;
  v12 = 0LL;
  if ( a2 )
  {
    if ( CObservableItem::_SupportsPropertyNotifications(this, *((struct IUnknown **)this + 19))
      && CObservableItem::_SupportsPropertyNotifications(v6, *((struct IUnknown **)this + 17))
      && CObservableItem::_SupportsPropertyNotifications(v6, *((struct IUnknown **)this + 18)) )
    {
      v7 = CObservableItem::_SendPropertyChangedNotification(
             (CObservableItem *)((char *)this - 48),
             a2,
             *((_QWORD *)this + 19) != 0LL,
             &v10);
      v5 = v10;
      if ( v7 >= 0 && v10 )
        goto LABEL_15;
    }
    if ( CObservableItem::_SupportsPropertyNotifications(v6, *((struct IUnknown **)this + 17)) )
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  }
  ++*((_DWORD *)this + 41);
  if ( !v5 )
  {
    v13 = 0LL;
    v8 = &pszStart;
    if ( StringRawBuffer )
      v8 = StringRawBuffer;
    v11 = v8;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const *>(
                &v13,
                (__int64 *)&v11) >= 0 )
      Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::ICustomPropertyProvider *,CPropertyChangedEventArgs *>(
        (RTL_SRWLOCK *)this + 22,
        ((unsigned __int64)this - 16) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 48) >> 64),
        v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  WindowsDeleteString(0LL);
  return 0LL;
}
