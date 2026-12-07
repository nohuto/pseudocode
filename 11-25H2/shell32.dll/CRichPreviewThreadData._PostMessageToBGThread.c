/*
 * XREFs of ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z
 * Callers:
 *     ??1CRichPreviewThreadData@@AEAA@XZ
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z
 *     ?_UnloadCachedResources@CPreviewHost@@AEAAXXZ
 *     ?DoPreview@CPreviewHost@@UEAAJXZ
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z
 *     ?LoadWithPreparedHandler@CPreviewHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@W4HANDLERFLAGS@@PEAVCRichPreviewThreadData@@_N@Z
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K_N@Z
 *     ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z
 *     ?SetFocus@CPreviewHost@@UEAAJXZ
 *     ?Unload@CPreviewHost@@UEAAJXZ
 *     ?WindowSized@CPreviewHost@@UEAAJXZ
 * Callees:
 *     ResultFromKnownLastError
 */

signed int __fastcall CRichPreviewThreadData::_PostMessageToBGThread(
        CRichPreviewThreadData *this,
        UINT a2,
        WPARAM a3,
        LPARAM a4)
{
  HWND v4; // rcx
  signed int result; // eax

  v4 = (HWND)*((_QWORD *)this + 5);
  result = -2147418113;
  if ( v4 )
  {
    if ( PostMessageW(v4, a2, a3, a4) )
    {
      return 0;
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}
