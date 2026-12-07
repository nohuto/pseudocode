/*
 * XREFs of ?DeviceArrivalEvent@CAudioSrv@@UEAAJPEAU_DEV_BROADCAST_DEVICEINTERFACE_W@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?KsNotifications_AudioInterfaceArrival@@YAXPEBG@Z
 *     ?MME_AudioInterfaceArrival@@YAJPEBG@Z
 */

__int64 __fastcall CAudioSrv::DeviceArrivalEvent(CAudioSrv *this, struct _DEV_BROADCAST_DEVICEINTERFACE_W *a2)
{
  unsigned __int16 *dbcc_name; // rbx
  unsigned int v3; // edi

  dbcc_name = a2->dbcc_name;
  v3 = (unsigned int)MME_AudioInterfaceArrival((const unsigned __int16 *)this) >> 31;
  if ( (int)FlushDeviceTopologyCache((__int64)dbcc_name) < 0 )
  {
    v3 = 1;
  }
  KsNotifications_AudioInterfaceArrival(dbcc_name);
  if ( (int)FlushDeviceTopologyCache((__int64)dbcc_name) < 0 )
  {
    return 1;
  }
  return v3;
}
