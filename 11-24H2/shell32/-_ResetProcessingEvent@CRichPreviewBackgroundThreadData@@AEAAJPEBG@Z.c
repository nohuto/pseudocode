/*
 * XREFs of ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x1802310EC
 * Callers:
 *     ?_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x1801D72B8 (-_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ.c)
 *     ??1CRichPreviewBackgroundThreadData@@AEAA@XZ @ 0x180485AAC (--1CRichPreviewBackgroundThreadData@@AEAA@XZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z @ 0x1804863A4 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z.c)
 *     ?_DoShowFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1804865A0 (-_DoShowFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_DoWindowResized@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x18048678C (-_DoWindowResized@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180486D40 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::_ResetProcessingEvent(HANDLE *this, const unsigned __int16 *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = ResetEvent(this[18]);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
