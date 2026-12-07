/*
 * XREFs of ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ
 *     ?_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z
 * Callees:
 *     ?CPL_LoadXMLFromStream@@YAJPEAUIStream@@PEAPEAUIXmlReader@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPL_LoadXMLFromResource(__int64 a1, unsigned __int16 a2, struct IXmlReader **a3)
{
  int XMLFromStream; // ebx
  struct IStream *v6; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  XMLFromStream = SHCreateStreamOnModuleResourceW(a1, a2, (__int64)L"XML", (__int64)&v6);
  if ( XMLFromStream >= 0 )
  {
    XMLFromStream = CPL_LoadXMLFromStream(v6, a3);
    ((void (__fastcall *)(struct IStream *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)XMLFromStream;
}
