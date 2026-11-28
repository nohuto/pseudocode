/*
 * XREFs of ?DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ @ 0x18038E40C
 * Callers:
 *     ??1DetailsPaneHwndHost@@UEAA@XZ @ 0x18038DF90 (--1DetailsPaneHwndHost@@UEAA@XZ.c)
 *     ?CreateHWND@DetailsPaneHwndHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18038E2A0 (-CreateHWND@DetailsPaneHwndHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?OnUnHosted@DetailsPaneHwndHost@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18038E690 (-OnUnHosted@DetailsPaneHwndHost@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DetailsPaneHwndHost::DetachDetailsPaneView(DetailsPaneHwndHost *this)
{
  __int64 v2; // rcx

  if ( *((_QWORD *)this + 40) )
  {
    v2 = *((_QWORD *)this + 41);
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    DirectUI::HWNDHost::Detach(this);
    DirectUI::HWNDHost::OnDestroy(this);
    ShowWindow(*((HWND *)this + 40), 0);
    *((_QWORD *)this + 40) = 0LL;
  }
}
