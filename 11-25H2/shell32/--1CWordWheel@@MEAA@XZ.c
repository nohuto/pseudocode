/*
 * XREFs of ??1CWordWheel@@MEAA@XZ @ 0x180112548
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x180111DF0 (--1CDefView@@EEAA@XZ.c)
 *     ??_ECWordWheel@@MEAAPEAXI@Z @ 0x18054CD20 (--_ECWordWheel@@MEAAPEAXI@Z.c)
 *     _CDefView::CDefView_::_1_::dtor$1 @ 0x18060170D (_CDefView--CDefView_--_1_--dtor$1.c)
 * Callees:
 *     Str_SetPtrW @ 0x18000EF80 (Str_SetPtrW.c)
 */

void __fastcall CWordWheel::~CWordWheel(CWordWheel *this)
{
  *(_QWORD *)this = &CWordWheel::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 1) = &Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>::`vftable';
  *((_QWORD *)this + 2) = &CWordWheel::`vftable'{for `ISearchBoxKeyPressNotify'};
  Str_SetPtrW((LPWSTR *)this + 3, 0LL);
  Str_SetPtrW((LPWSTR *)this + 4, 0LL);
}
