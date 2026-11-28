/*
 * XREFs of ??1CActivationErrorPopupCommand@@UEAA@XZ @ 0x180136024
 * Callers:
 *     ??_ECActivationErrorPopupCommand@@UEAAPEAXI@Z @ 0x180136690 (--_ECActivationErrorPopupCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CActivationErrorPopupCommand::~CActivationErrorPopupCommand(CActivationErrorPopupCommand *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *((_DWORD *)this + 3) = -1073741823;
}
