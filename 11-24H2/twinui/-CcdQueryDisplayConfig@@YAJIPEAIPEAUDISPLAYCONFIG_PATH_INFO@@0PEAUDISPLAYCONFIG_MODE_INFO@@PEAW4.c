/*
 * XREFs of ?CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x180389CD8
 * Callers:
 *     GetDisplayConfigPathAndModeInfo @ 0x18037BBD4 (GetDisplayConfigPathAndModeInfo.c)
 * Callees:
 *     <none>
 */

LONG __fastcall CcdQueryDisplayConfig(
        __int64 a1,
        unsigned int *a2,
        struct DISPLAYCONFIG_PATH_INFO *a3,
        unsigned int *a4,
        DISPLAYCONFIG_MODE_INFO *modeInfoArray)
{
  return QueryDisplayConfig(0x11u, a2, a3, a4, modeInfoArray, 0LL);
}
