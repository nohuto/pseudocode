/*
 * XREFs of ??1CPropertyChangedEventArgs@@UEAA@XZ
 * Callers:
 *     ??_ECPropertyChangedEventArgs@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVectorChangedEventArgs@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ
 */

void __fastcall CPropertyChangedEventArgs::~CPropertyChangedEventArgs(HSTRING *this)
{
  volatile int *v2; // rdx

  WindowsDeleteString(this[4]);
  this[4] = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVectorChangedEventArgs>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVectorChangedEventArgs>(
    (__int64)this,
    v2);
}
