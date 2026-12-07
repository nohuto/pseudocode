/*
 * XREFs of ?MakeAdapterActive@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorStateChangeCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGADAPTER::MakeAdapterActive(DXGADAPTER *this)
{
  unsigned __int64 *v2; // rdi
  ULONG TimeIncrement; // eax

  v2 = (unsigned __int64 *)((char *)this + 4912);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2, 0);
  v2[1] = (unsigned __int64)KeGetCurrentThread();
  if ( !*((_BYTE *)this + 4904) )
  {
    TimeIncrement = KeQueryTimeIncrement();
    *((_BYTE *)this + 4904) = 1;
    *((_QWORD *)this + 612) = SharedUserData.TickCountQuad * TimeIncrement;
  }
  v2[1] = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
