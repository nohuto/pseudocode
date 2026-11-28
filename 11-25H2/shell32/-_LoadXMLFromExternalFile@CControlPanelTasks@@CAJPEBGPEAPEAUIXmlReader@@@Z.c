/*
 * XREFs of ?_LoadXMLFromExternalFile@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x18046AE38
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x180183588 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CPL_LoadXMLFromStream@@YAJPEAUIStream@@PEAPEAUIXmlReader@@@Z @ 0x18032AEF0 (-CPL_LoadXMLFromStream@@YAJPEAUIStream@@PEAPEAUIXmlReader@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadXMLFromExternalFile(const unsigned __int16 *a1, struct IXmlReader **a2)
{
  HRESULT XMLFromStream; // ebx
  IStream *ppstm; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppstm = 0LL;
  XMLFromStream = SHCreateStreamOnFileW(a1, 0, &ppstm);
  if ( XMLFromStream >= 0 )
  {
    XMLFromStream = CPL_LoadXMLFromStream(ppstm, a2);
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  }
  return (unsigned int)XMLFromStream;
}
