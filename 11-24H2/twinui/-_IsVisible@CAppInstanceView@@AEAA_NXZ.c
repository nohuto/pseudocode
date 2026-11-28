/*
 * XREFs of ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x1802973B4
 * Callers:
 *     ?AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z @ 0x18028A8A0 (-AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z.c)
 *     ?SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x180294C00 (-SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x1802980A4 (-_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CAppInstanceView::_IsVisible(CAppInstanceView *this)
{
  __int64 v1; // rcx
  char v2; // bl

  v1 = *((_QWORD *)this + 42);
  v2 = 0;
  if ( v1 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 120LL))(v1) != 0;
  return v2;
}
