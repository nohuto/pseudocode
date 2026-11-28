/*
 * XREFs of ?s_PropertyWriteCallback@CDUIViewFrame@@CAX_JPEBG@Z @ 0x1801A38F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDUIViewFrame::s_PropertyWriteCallback(__int64 a1, const unsigned __int16 *a2)
{
  DUI_WalkIUnknownElements(
    *(struct DirectUI::Element **)(a1 + 128),
    (void (__fastcall *)(char *, const unsigned __int16 *))DUI_SendNotificationToUnknown,
    a2);
}
