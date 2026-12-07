/*
 * XREFs of ?UpdateHardwarePresenceStatus@CServiceModule@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryTabletOrGamingHardware@@YA?AUHARDWARE_INFO@@XZ
 */

void __fastcall CServiceModule::UpdateHardwarePresenceStatus(CServiceModule *this)
{
  __int64 TabletOrGamingHardware; // rax
  void *v3; // rcx
  __int64 v4; // xmm0_8
  int v5; // r8d
  _BYTE v6[24]; // [rsp+30h] [rbp-18h] BYREF

  TabletOrGamingHardware = QueryTabletOrGamingHardware((__int64)v6);
  v3 = (void *)*((_QWORD *)this + 21);
  v4 = *(_QWORD *)TabletOrGamingHardware;
  v5 = *(_DWORD *)(TabletOrGamingHardware + 8);
  *((_DWORD *)this + 23) &= 0xFFFFFEF0;
  *((_DWORD *)this + 23) |= HIDWORD(v4);
  *((_BYTE *)this + 80) = v4;
  *((_BYTE *)this + 81) = BYTE1(v4);
  *((_DWORD *)this + 24) = v5;
  if ( v3 )
  {
    if ( (_BYTE)v4 )
    {
      SetEvent(v3);
    }
    else
    {
      ResetEvent(v3);
    }
  }
}
