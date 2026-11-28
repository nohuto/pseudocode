/*
 * XREFs of FseWskRegister @ 0x1401B1364
 * Callers:
 *     PtSocketClientInitialize @ 0x1401ADE94 (PtSocketClientInitialize.c)
 * Callees:
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 */

__int64 __fastcall FseWskRegister(struct _WSK_CLIENT_NPI *a1)
{
  struct _WSK_REGISTRATION *v1; // rdi
  NTSTATUS v2; // eax
  unsigned int v3; // ebx

  v1 = (struct _WSK_REGISTRATION *)gPtClientGlobals;
  a1->ClientContext = 0LL;
  a1->Dispatch = (const WSK_CLIENT_DISPATCH *)&gWskClientDispatch;
  v2 = WskRegister(a1, v1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    g_WskRegistered = 1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids, v2);
    if ( g_WskRegistered )
      WskDeregister(v1);
  }
  return v3;
}
