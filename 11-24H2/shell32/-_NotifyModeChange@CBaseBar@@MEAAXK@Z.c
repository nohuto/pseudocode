/*
 * XREFs of ?_NotifyModeChange@CBaseBar@@MEAAXK@Z @ 0x180576AC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CBaseBar::_NotifyModeChange(CBaseBar *this, int a2)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 9);
  if ( v3 )
  {
    *((_DWORD *)this + 28) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
  }
}
