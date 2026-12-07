/*
 * XREFs of WINRT_IMPL_CoGetObjectContext
 * Callers:
 *     ??$try_capture@UIContextCallback@impl@winrt@@A6AHAEBUguid@3@PEAPEAX@_E@winrt@@YA?AU?$com_ptr@UIContextCallback@impl@winrt@@@0@A6AHAEBUguid@0@PEAPEAX@_E@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WINRT_IMPL_CoGetObjectContext(const IID *const riid, LPVOID *ppv)
{
  return CoGetObjectContext(riid, ppv);
}
