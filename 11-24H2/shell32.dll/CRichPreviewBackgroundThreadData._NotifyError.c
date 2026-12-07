/*
 * XREFs of ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z
 * Callers:
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

void __fastcall CRichPreviewBackgroundThreadData::_NotifyError(CRichPreviewBackgroundThreadData *this, int a2)
{
  char *v4; // rax

  v4 = (char *)operator new(0x14uLL);
  if ( v4 )
  {
    *(_DWORD *)v4 = a2;
    *(_OWORD *)(v4 + 4) = *(_OWORD *)((char *)this + 72);
    PostMessageW(*((HWND *)this + 3), 0x418u, *((unsigned int *)this + 26), (LPARAM)v4);
  }
}
