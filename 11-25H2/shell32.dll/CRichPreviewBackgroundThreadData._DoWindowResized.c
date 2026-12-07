/*
 * XREFs of ?_DoWindowResized@CRichPreviewBackgroundThreadData@@AEAAXXZ
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRichPreviewBackgroundThreadData::_DoWindowResized(
        CRichPreviewBackgroundThreadData *this,
        const unsigned __int16 *a2)
{
  HWND v3; // rcx
  const unsigned __int16 *v4; // rdx
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 14) && (int)CRichPreviewBackgroundThreadData::_ResetProcessingEvent((HANDLE *)this, a2) >= 0 )
  {
    v3 = (HWND)*((_QWORD *)this + 4);
    Rect = 0LL;
    if ( GetClientRect(v3, &Rect) )
    {
      MoveWindow(*((HWND *)this + 6), 0, 0, Rect.right - Rect.left, Rect.bottom - Rect.top, 0);
      (*(void (__fastcall **)(_QWORD, tagRECT *))(**((_QWORD **)this + 14) + 32LL))(*((_QWORD *)this + 14), &Rect);
    }
    CRichPreviewBackgroundThreadData::_SetProcessingEvent((HANDLE *)this, v4);
  }
}
