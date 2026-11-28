/*
 * XREFs of ?Release@CQueryFocusParams@@UEAAKXZ @ 0x18022D400
 * Callers:
 *     ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z @ 0x18014EBE0 (-QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804924B0 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??_GCQueryFocusParams@@AEAAPEAXI@Z @ 0x18043E460 (--_GCQueryFocusParams@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CQueryFocusParams::Release(CQueryFocusParams *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
    CQueryFocusParams::`scalar deleting destructor'(this, a2);
  return v2;
}
