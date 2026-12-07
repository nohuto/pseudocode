/*
 * XREFs of ?Release@CAutoplayHandler@@UEAAKXZ
 * Callers:
 *     ??1?$ComPtr@VCAutoplayHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z
 *     ?ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEAUIAutoplayHandler@@@Z
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z
 *     ?InvokeVerbThreadProc@CAutoplayHandler@@SAKPEAX@Z
 *     CAutoplayHandler_CreateInstance
 * Callees:
 *     ??1CAutoplayHandler@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CAutoplayHandler::Release(CAutoplayHandler *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CAutoplayHandler::~CAutoplayHandler(this);
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  }
  return v2;
}
