/*
 * XREFs of ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x18016B8C8
 * Callers:
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x18016B370 (-ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z.c)
 *     ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z @ 0x18016B450 (-ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z.c)
 *     ?ShowSearching@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x18016B6A0 (-ShowSearching@CAutoPlayHandlerChooser@@MEAAXH@Z.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1801713FC (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 * Callees:
 *     ?OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z @ 0x18016AF98 (-OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
      *((_DWORD *)this + 80) = 3000;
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
