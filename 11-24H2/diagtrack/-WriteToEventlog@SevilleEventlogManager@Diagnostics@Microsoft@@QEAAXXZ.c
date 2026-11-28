/*
 * XREFs of ?WriteToEventlog@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180152B60
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001E19C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     McTemplateU0zqqx_EventWriteTransfer @ 0x18030EB54 (McTemplateU0zqqx_EventWriteTransfer.c)
 *     McTemplateU0zqqxqqq_EventWriteTransfer @ 0x18030EC20 (McTemplateU0zqqxqqq_EventWriteTransfer.c)
 *     McTemplateU0zqqxqqtqq_EventWriteTransfer @ 0x18030ED18 (McTemplateU0zqqxqqtqq_EventWriteTransfer.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleEventlogManager::WriteToEventlog(
        Microsoft::Diagnostics::SevilleEventlogManager *this)
{
  _DWORD *v1; // rdi
  int v3; // r8d
  _DWORD *v4; // rsi
  int v5; // edx
  _FILETIME FileTimeAsULL; // rax

  v1 = (_DWORD *)((char *)this + 16);
  v3 = *((_DWORD *)this + 4);
  v4 = (_DWORD *)((char *)this + 20);
  v5 = *((_DWORD *)this + 5);
  if ( v3 )
  {
    if ( v5 )
    {
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 4) != 0 )
      {
        McTemplateU0zqqxqqq_EventWriteTransfer(
          (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
          v5,
          *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180475172],
          *(_DWORD *)this,
          *((_DWORD *)this + 1),
          *((_QWORD *)this + 1),
          v3,
          v5,
          *((_DWORD *)this + 6));
        v1 = (_DWORD *)((char *)this + 16);
        v4 = (_DWORD *)((char *)this + 20);
      }
    }
    else if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
    {
      McTemplateU0zqqx_EventWriteTransfer(
        (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
        0,
        *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180475172],
        *(_DWORD *)this,
        *((_DWORD *)this + 1),
        *((_QWORD *)this + 1));
    }
  }
  else
  {
    if ( !v5 )
      return;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 8) != 0 )
      McTemplateU0zqqxqqtqq_EventWriteTransfer(
        *((unsigned __int8 *)this + 28),
        v5,
        *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180475172],
        *(_DWORD *)this,
        *((_DWORD *)this + 1),
        *((_QWORD *)this + 1),
        v5,
        *((_DWORD *)this + 6),
        *((_BYTE *)this + 28),
        *((_DWORD *)this + 8),
        *((_DWORD *)this + 9));
  }
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  *v1 = 0;
  *v4 = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_FILETIME *)this + 1) = FileTimeAsULL;
  *((_BYTE *)this + 28) = 0;
}
