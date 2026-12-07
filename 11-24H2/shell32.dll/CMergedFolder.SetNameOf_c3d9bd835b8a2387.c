/*
 * XREFs of ?SetNameOf@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetNameOf@CMergedFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z
 */

__int64 __fastcall CMergedFolder::SetNameOf(
        __int64 a1,
        HWND a2,
        const struct _ITEMID_CHILD *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct _ITEMID_CHILD **a6)
{
  return CMergedFolder::SetNameOf((CMergedFolder *)(a1 - 16), a2, a3, a4, a5, a6);
}
