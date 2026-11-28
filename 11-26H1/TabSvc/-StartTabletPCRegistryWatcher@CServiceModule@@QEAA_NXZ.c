/*
 * XREFs of ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ @ 0x180025F80
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180020FA0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z @ 0x180010890 (-SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z.c)
 *     WPP_SF_s @ 0x18002FB14 (WPP_SF_s.c)
 */

char __fastcall CServiceModule::StartTabletPCRegistryWatcher(CServiceModule *this)
{
  HANDLE EventW; // rax

  if ( !*((_QWORD *)this + 16) )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 16) = EventW;
    if ( !EventW )
      return 0;
  }
  SafeCloseKey((HKEY *)this + 15);
  ResetEvent(*((HANDLE *)this + 16));
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows\\Tablet PC", 0, 0x20019u, (PHKEY)this + 15)
    || RegNotifyChangeKeyValue(*((HKEY *)this + 15), 0, 4u, *((HANDLE *)this + 16), 1) )
  {
    return 0;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      161LL,
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::StartTabletPCRegistryWatcher");
  return 1;
}
