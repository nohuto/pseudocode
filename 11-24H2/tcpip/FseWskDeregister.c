/*
 * XREFs of FseWskDeregister @ 0x1401B0D30
 * Callers:
 *     PtClientUninitialize @ 0x1401ADF70 (PtClientUninitialize.c)
 *     PtSocketClientInitialize @ 0x1401AE044 (PtSocketClientInitialize.c)
 * Callees:
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 */

PDEVICE_OBJECT *FseWskDeregister()
{
  PDEVICE_OBJECT *result; // rax

  WskDeregister((PWSK_REGISTRATION)gPtClientGlobals);
  g_WskRegistered = 0;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    return (PDEVICE_OBJECT *)WPP_SF_(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0xCu,
                               (__int64)&WPP_088921ce39d93cff3233e9e0998f669e_Traceguids);
  return result;
}
