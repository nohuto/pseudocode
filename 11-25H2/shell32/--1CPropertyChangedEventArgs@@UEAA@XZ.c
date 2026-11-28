/*
 * XREFs of ??1CPropertyChangedEventArgs@@UEAA@XZ @ 0x180331CA0
 * Callers:
 *     ??_ECPropertyChangedEventArgs@@UEAAPEAXI@Z @ 0x1803322F0 (--_ECPropertyChangedEventArgs@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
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
