/*
 * XREFs of ??2FxMemoryBufferFromPoolLookaside@@SAPEAX_KPEAU_FX_DRIVER_GLOBALS@@PEAXPEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 * Callers:
 *     ?Allocate@FxPagedLookasideListFromPool@@UEAAJPEAPEAVFxMemoryObject@@@Z
 * Callees:
 *     ?FxObjectAndHandleHeaderInit@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAU_WDF_OBJECT_ATTRIBUTES@@W4FxObjectType@@@Z
 */

char *__fastcall FxMemoryBufferFromPoolLookaside::operator new(
        unsigned __int64 FxDriverGlobals,
        _FX_DRIVER_GLOBALS *ValidMemory,
        char *Attributes,
        _WDF_OBJECT_ATTRIBUTES *Size)
{
  return FxObjectAndHandleHeaderInit(ValidMemory, Attributes, 0x90u, Size, FxObjectTypeExternal);
}
