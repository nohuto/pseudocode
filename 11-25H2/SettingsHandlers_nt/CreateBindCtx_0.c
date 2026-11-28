/*
 * XREFs of CreateBindCtx_0 @ 0x18005F57B
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x180279F1C (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x180279FE8 (BindCtx_SetMode.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateBindCtx_0(DWORD reserved, LPBC *ppbc)
{
  return CreateBindCtx(reserved, ppbc);
}
