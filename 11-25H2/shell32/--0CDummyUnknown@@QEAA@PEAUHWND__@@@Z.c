/*
 * XREFs of ??0CDummyUnknown@@QEAA@PEAUHWND__@@@Z @ 0x1800D5DC8
 * Callers:
 *     BindCtx_RegisterUIWindow @ 0x1800D5D50 (BindCtx_RegisterUIWindow.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x1800D6820 (BindCtx_RegisterUIWindow_0.c)
 *     BindCtx_RegisterUIWindow_1 @ 0x180230A34 (BindCtx_RegisterUIWindow_1.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x18026D8CC (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x1802ACFEC (-_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMe.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x180487EB4 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

CDummyUnknown *__fastcall CDummyUnknown::CDummyUnknown(CDummyUnknown *this, HWND a2)
{
  CDummyUnknown *result; // rax

  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_QWORD *)this + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  result = this;
  *((_QWORD *)this + 4) = a2;
  *((_DWORD *)this + 14) = 0;
  *(GUID *)((char *)this + 40) = GUID_NULL;
  return result;
}
