/*
 * XREFs of ??1SwitchItem@@UEAA@XZ
 * Callers:
 *     ??_ESwitchItem@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$ObservableProperty@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@@QEAA@XZ
 *     ??1?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAA@XZ
 *     ??_G?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@QEAAPEAXI@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SwitchItem::~SwitchItem(SwitchItem *this)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 i; // rsi

  v1 = (unsigned __int64 *)((char *)this + 160);
  if ( *((_QWORD *)this + 19) )
  {
    for ( i = 0LL; i < *v1; ++i )
    {
      Microsoft::WRL::ComPtr<IObservablePropertyCallback>::`scalar deleting destructor'((__int64 *)(*((_QWORD *)this + 19)
                                                                                                  + 8 * i));
    }
    CoTaskMemFree(*((LPVOID *)this + 19));
    *((_QWORD *)this + 19) = 0LL;
  }
  *v1 = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  ObservableProperty<Microsoft::WRL::ComPtr<IWICBitmap>>::~ObservableProperty<Microsoft::WRL::ComPtr<IWICBitmap>>((__int64)this + 104);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 12);
  *((_DWORD *)this + 23) = -1073741823;
  ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64)this + 16);
}
