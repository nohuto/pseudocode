/*
 * XREFs of ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800D62B0
 * Callers:
 *     BindCtx_AddObjectParam @ 0x18001E76C (BindCtx_AddObjectParam.c)
 *     BindCtx_RegisterUIWindow @ 0x1800D5D50 (BindCtx_RegisterUIWindow.c)
 *     BindCtx_AddObjectParam_0 @ 0x1800D5E74 (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x1800D6230 (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x1800D62DC (BindCtx_AddObjectParam_2.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x1800D6820 (BindCtx_RegisterUIWindow_0.c)
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z @ 0x1801A2A9C (-BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z.c)
 *     BindCtx_RegisterUIWindow_1 @ 0x180230A34 (BindCtx_RegisterUIWindow_1.c)
 *     ?Release@CDummyUnknown@@W7EAAKXZ @ 0x18024EE60 (-Release@CDummyUnknown@@W7EAAKXZ.c)
 *     ?Release@CDummyUnknown@@WBA@EAAKXZ @ 0x18024EE70 (-Release@CDummyUnknown@@WBA@EAAKXZ.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x18026D8CC (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x1802ACFEC (-_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMe.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x1803AB14C (BindCtx_RegisterFolderEnumMode.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x180487EB4 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@K@Z @ 0x1804D6364 (-_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@.c)
 *     BindCtx_RegisterFolderEnumMode_0 @ 0x180552334 (BindCtx_RegisterFolderEnumMode_0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
