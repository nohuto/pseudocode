/*
 * XREFs of NtGdiGetPhysicalMonitors
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtGdiGetPhysicalMonitors(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdi
  int PhysicalMonitorObjects; // ebx
  __int64 v11; // [rsp+20h] [rbp-38h]

  v8 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  OPM::CMutex::Lock(*(_QWORD *)(v8 + 128));
  PhysicalMonitorObjects = AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList();
  if ( PhysicalMonitorObjects >= 0 )
  {
    LODWORD(v11) = a2;
    PhysicalMonitorObjects = DrvCreatePhysicalMonitorObjects(a1, 1LL, 1LL, 1LL, v11, a3, a4);
    ReleaseUserCriticalSection();
  }
  OPM::CMutex::Unlock(*(_QWORD *)(v8 + 128));
  return (unsigned int)PhysicalMonitorObjects;
}
