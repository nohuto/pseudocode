/*
 * XREFs of ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z
 *     ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z
 *     ?ShowSearching@CAutoPlayHandlerChooser@@MEAAXH@Z
 * Callees:
 *     ?OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAutoPlayHandlerChooser::ShowTimeout(CAutoPlayHandlerChooser *this, int a2, int a3)
{
  UINT_PTR v3; // rbx
  HWND v5; // rax
  HWND v6; // rax

  v3 = a3;
  if ( a2 )
  {
    if ( a3 == 1 )
    {
      *((_DWORD *)this + 80) = 3000;
    }
    CAutoPlayHandlerChooser::OnTimer(this, a3);
    v5 = (HWND)(*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 272LL))(this);
    SetTimer(v5, v3, 0x1F4u, 0LL);
  }
  else
  {
    v6 = (HWND)(*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 272LL))(this);
    KillTimer(v6, v3);
  }
}
