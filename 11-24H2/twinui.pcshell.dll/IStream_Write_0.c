/*
 * XREFs of IStream_Write_0
 * Callers:
 *     ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall IStream_Write_0(IStream *pstm, const void *pv, ULONG cb)
{
  return IStream_Write(pstm, pv, cb);
}
