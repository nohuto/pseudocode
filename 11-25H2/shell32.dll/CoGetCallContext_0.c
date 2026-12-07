/*
 * XREFs of CoGetCallContext_0
 * Callers:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoGetCallContext_0(const IID *const riid, void **ppInterface)
{
  return CoGetCallContext(riid, ppInterface);
}
