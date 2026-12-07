/*
 * XREFs of ?CreateViewObject@CMergedFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CMergedFolder::CreateViewObject(
        __int64 a1,
        HWND a2,
        const struct _GUID *a3,
        struct IDropTarget **a4)
{
  return CMergedFolder::CreateViewObject((struct _DPA **)(a1 - 16), a2, a3, a4);
}
