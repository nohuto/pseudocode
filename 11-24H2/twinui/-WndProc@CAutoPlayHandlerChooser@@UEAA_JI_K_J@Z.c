/*
 * XREFs of ?WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z @ 0x18016C350
 * Callers:
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x180171220 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 * Callees:
 *     ?OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z @ 0x18016AF98 (-OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CAutoPlayHandlerChooser::WndProc(CAutoPlayHandlerChooser *this, __int64 a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rbx
  UINT v7; // esi
  __int64 v8; // rax
  HWND v9; // rax
  void (*v11)(void); // rax

  v4 = 0LL;
  v7 = a2;
  if ( (_DWORD)a2 == 275 )
    return CAutoPlayHandlerChooser::OnTimer(this, a3);
  if ( (_DWORD)a2 == 1030 )
  {
    v11 = *(void (**)(void))(*(_QWORD *)this + 80LL);
LABEL_9:
    v11();
    return v4;
  }
  if ( (_DWORD)a2 != 1031 )
  {
    v8 = *(_QWORD *)this;
    if ( (_DWORD)a2 != 1032 )
    {
      v9 = (HWND)(*(__int64 (**)(void))(v8 + 272))();
      return DefWindowProcW(v9, v7, a3, a4);
    }
    v11 = *(void (**)(void))(v8 + 152);
    goto LABEL_9;
  }
  LOBYTE(a2) = a3 == 1;
  (*(void (__fastcall **)(CAutoPlayHandlerChooser *, __int64))(*(_QWORD *)this + 72LL))(this, a2);
  return v4;
}
