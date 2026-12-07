/*
 * XREFs of ?Release@FxMemoryObject@@WGI@EAAKPEAXJPEBD@Z
 * Callers:
 *     ?ProcessEvent@FxSelfManagedIoMachine@@IEAAJW4FxSelfManagedIoEvents@@PEAW4FxCxCallbackProgress@@@Z
 * Callees:
 *     ?Release@FxMemoryObject@@UEAAKPEAXJPEBD@Z
 */

__int64 __fastcall FxMemoryObject::Release(__int64 a1, void *a2, int a3, const char *a4)
{
  return FxMemoryObject::Release((FxMemoryObject *)(a1 - 104), a2, a3, a4);
}
