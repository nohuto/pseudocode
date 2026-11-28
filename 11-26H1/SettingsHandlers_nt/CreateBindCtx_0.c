/*
 * XREFs of CreateBindCtx_0 @ 0x18000E8AB
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x180223D00 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x180223DCC (BindCtx_SetMode.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateBindCtx_0(DWORD reserved, LPBC *ppbc)
{
  return CreateBindCtx(reserved, ppbc);
}
