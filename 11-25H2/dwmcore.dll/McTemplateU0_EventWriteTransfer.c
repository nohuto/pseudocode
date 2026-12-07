/*
 * XREFs of McTemplateU0_EventWriteTransfer
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

ULONG __fastcall McTemplateU0_EventWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EventWriteTransfer(a1, a2, a3, 1u, &v4);
}
