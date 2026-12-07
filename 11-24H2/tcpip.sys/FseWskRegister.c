/*
 * XREFs of FseWskRegister
 * Callers:
 *     PtSocketClientInitialize
 * Callees:
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall FseWskRegister(_WSK_CLIENT_NPI *a1)
{
  _WSK_REGISTRATION *v1; // rdi
  NTSTATUS v2; // eax
  unsigned __int32 v3; // ebx

  v1 = (_WSK_REGISTRATION *)gPtClientGlobals;
  a1->ClientContext = 0LL;
  a1->Dispatch = (const WSK_CLIENT_DISPATCH *)&gWskClientDispatch;
  v2 = WskRegister(a1, v1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    g_WskRegistered = 1;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_088921ce39d93cff3233e9e0998f669e_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_088921ce39d93cff3233e9e0998f669e_Traceguids, v2);
    }
    if ( g_WskRegistered )
    {
      WskDeregister(v1);
    }
  }
  return v3;
}
