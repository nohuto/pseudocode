/*
 * XREFs of Create_IEnumUICommandFromDefArray @ 0x18028EDE0
 * Callers:
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CB7A0 (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z @ 0x18028E864 (-CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall Create_IEnumUICommandFromDefArray(
        struct IUnknown *a1,
        const struct UICOMMAND_DEF *a2,
        unsigned int a3,
        void **a4)
{
  return CreateEnumExplorerCommandFromDefArray(a1, a2, a3, &GUID_869447da_9f84_4e2a_b92d_00642dc8a911, a4);
}
