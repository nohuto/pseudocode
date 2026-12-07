/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ
 * Callers:
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@K@Z
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z
 *     ?Release@CDummyUnknown@@W7EAAKXZ
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ
 *     BindCtx_AddObjectParam
 *     BindCtx_AddObjectParam_0
 *     BindCtx_AddObjectParam_1
 *     BindCtx_AddObjectParam_2
 *     BindCtx_RegisterFolderEnumMode
 *     BindCtx_RegisterFolderEnumMode_0
 *     BindCtx_RegisterUIWindow
 *     BindCtx_RegisterUIWindow_0
 *     BindCtx_RegisterUIWindow_1
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CDummyUnknown::Release(CDummyUnknown *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( (int)result <= 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
    return 0LL;
  }
  return result;
}
