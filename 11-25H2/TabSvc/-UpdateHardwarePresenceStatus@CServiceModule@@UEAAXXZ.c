/*
 * XREFs of ?UpdateHardwarePresenceStatus@CServiceModule@@UEAAXXZ @ 0x180027CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryTabletOrGamingHardware@@YA?AUHARDWARE_INFO@@XZ @ 0x180036B98 (-QueryTabletOrGamingHardware@@YA-AUHARDWARE_INFO@@XZ.c)
 */

void __fastcall CServiceModule::UpdateHardwarePresenceStatus(CServiceModule *this)
{
  __int64 TabletOrGamingHardware; // rax
  void *v3; // rcx
  int v4; // r8d
  int v5; // rdx^4
  char v6; // r9
  _BYTE v7[24]; // [rsp+30h] [rbp-18h] BYREF

  TabletOrGamingHardware = QueryTabletOrGamingHardware(v7);
  v3 = (void *)*((_QWORD *)this + 21);
  v4 = *(_DWORD *)(TabletOrGamingHardware + 8);
  v5 = HIDWORD(*(_QWORD *)TabletOrGamingHardware);
  v6 = *(_QWORD *)TabletOrGamingHardware;
  *((_BYTE *)this + 81) = BYTE1(*(_QWORD *)TabletOrGamingHardware);
  LODWORD(TabletOrGamingHardware) = *((_DWORD *)this + 23) & 0xFFFFFEF0;
  *((_BYTE *)this + 80) = v6;
  *((_DWORD *)this + 23) = TabletOrGamingHardware | v5;
  *((_DWORD *)this + 24) = v4;
  if ( v3 )
  {
    if ( v6 )
      SetEvent(v3);
    else
      ResetEvent(v3);
  }
}
