/*
 * XREFs of DrvQueryDisplayConfig
 * Callers:
 *     <none>
 * Callees:
 *     DrvQueryDisplayConfigInternal
 */

__int64 __fastcall DrvQueryDisplayConfig(
        unsigned int a1,
        unsigned int *a2,
        void *a3,
        enum DISPLAYCONFIG_TOPOLOGY_ID *a4)
{
  return DrvQueryDisplayConfigInternal(a1, a2, a3, a4);
}
