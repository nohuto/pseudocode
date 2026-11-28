/*
 * XREFs of SHCreateQueryCancelAutoPlayMoniker @ 0x180301BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHCreateQueryCancelAutoPlayMoniker(IMoniker **ppmoniker)
{
  return CreateClassMoniker(&CLSID_QueryCancelAutoPlay, ppmoniker);
}
