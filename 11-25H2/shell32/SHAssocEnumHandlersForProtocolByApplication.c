/*
 * XREFs of SHAssocEnumHandlersForProtocolByApplication @ 0x180237F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHAssocEnumHandlersForProtocolByApplication(
        PCWSTR protocol,
        const IID *const riid,
        void **enumHandlers)
{
  return __imp_SHAssocEnumHandlersForProtocolByApplication(protocol, riid, enumHandlers);
}
