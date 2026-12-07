/*
 * XREFs of ??1CPinPropertyControl@@UEAA@XZ
 * Callers:
 *     ??_ECPinPropertyControl@@UEAAPEAXI@Z
 * Callees:
 *     ??1CPropertyControlBase@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ImageList_Destroy
 */

void __fastcall CPinPropertyControl::~CPinPropertyControl(CPinPropertyControl *this)
{
  struct _IMAGELIST *v2; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 43);
  v2 = (struct _IMAGELIST *)*((_QWORD *)this + 42);
  if ( v2 )
  {
    ImageList_Destroy(v2);
  }
  CPropertyControlBase::~CPropertyControlBase(this);
}
