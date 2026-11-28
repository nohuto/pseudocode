/*
 * XREFs of ??1CReadingPaneUpdateWorkItem@@EEAA@XZ @ 0x18014E25C
 * Callers:
 *     ??_ECReadingPaneUpdateWorkItem@@EEAAPEAXI@Z @ 0x18014E220 (--_ECReadingPaneUpdateWorkItem@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CReadingPaneUpdateWorkItem::~CReadingPaneUpdateWorkItem(CReadingPaneUpdateWorkItem *this)
{
  *(_QWORD *)this = &CReadingPaneUpdateWorkItem::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
