/*
 * XREFs of ??1CBaseCommandHandler@@MEAA@XZ
 * Callers:
 *     ??1CLambdaCommandHandler@@UEAA@XZ
 *     ??_ECBaseCommandHandler@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall CBaseCommandHandler::~CBaseCommandHandler(CBaseCommandHandler *this)
{
  *(_QWORD *)this = &CBaseCommandHandler::`vftable'{for `IPopupCommandHandler'};
  *((_QWORD *)this + 1) = &CBaseCommandHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPopupCommand>'};
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
}
