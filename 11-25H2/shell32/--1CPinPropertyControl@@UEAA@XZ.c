/*
 * XREFs of ??1CPinPropertyControl@@UEAA@XZ @ 0x18046349C
 * Callers:
 *     ??_ECPinPropertyControl@@UEAAPEAXI@Z @ 0x1804634F0 (--_ECPinPropertyControl@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ImageList_Destroy @ 0x180069FD8 (ImageList_Destroy.c)
 */

void __fastcall CPinPropertyControl::~CPinPropertyControl(CPinPropertyControl *this)
{
  struct _IMAGELIST *v2; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 43);
  v2 = (struct _IMAGELIST *)*((_QWORD *)this + 42);
  if ( v2 )
    ImageList_Destroy(v2);
  CPropertyControlBase::~CPropertyControlBase(this);
}
