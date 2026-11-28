/*
 * XREFs of ??1CUserEventTimer@@EEAA@XZ @ 0x1803AF88C
 * Callers:
 *     ??_ECUserEventTimer@@EEAAPEAXI@Z @ 0x1803AF900 (--_ECUserEventTimer@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     ?_KillIntervalTimer@CUserEventTimer@@AEAAXXZ @ 0x1803AFDC4 (-_KillIntervalTimer@CUserEventTimer@@AEAAXXZ.c)
 */

void __fastcall CUserEventTimer::~CUserEventTimer(CUserEventTimer *this)
{
  struct _DPA **v2; // rdi
  struct _DPA *v3; // rcx

  v2 = (struct _DPA **)((char *)this + 16);
  *(_QWORD *)this = &CUserEventTimer::`vftable';
  v3 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, DeleteCB, 0LL);
    *v2 = 0LL;
  }
  CUserEventTimer::_KillIntervalTimer(this);
  DestroyWindow(*((HWND *)this + 4));
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(v2);
}
