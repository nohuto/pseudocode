/*
 * XREFs of DerefDriverExt @ 0x18003F2DC
 * Callers:
 *     HidpAddDevice @ 0x18003A990 (HidpAddDevice.c)
 *     HidpDriverUnload @ 0x18003B490 (HidpDriverUnload.c)
 *     HidpFdoRemoveDevice @ 0x18003B844 (HidpFdoRemoveDevice.c)
 *     HidpPdoRecreateCollectionPdo @ 0x18003BAA0 (HidpPdoRecreateCollectionPdo.c)
 *     HidpFdoCreateCollectionPdos @ 0x18003F038 (HidpFdoCreateCollectionPdos.c)
 *     HidpQueryWmiRegInfo @ 0x18003F250 (HidpQueryWmiRegInfo.c)
 * Callees:
 *     TraceLoggingDerefDriverExtFailed @ 0x18001FC40 (TraceLoggingDerefDriverExtFailed.c)
 */

_VPB **__fastcall DerefDriverExt(_VPB *a1)
{
  _VPB **v2; // rdi
  _DEVICE_OBJECT *p_Queue; // rax
  _VPB **p_Vpb; // rbx
  __int64 v7; // rdx
  _DRIVER_OBJECT *DriverObject; // rcx
  _VPB *v9; // rcx

  v2 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  p_Queue = (_DEVICE_OBJECT *)&WPP_MAIN_CB.Queue;
  while ( 1 )
  {
    p_Queue = *(_DEVICE_OBJECT **)&p_Queue->Type;
    if ( p_Queue == (_DEVICE_OBJECT *)&WPP_MAIN_CB.Queue )
      break;
    p_Vpb = &p_Queue[-1].Vpb;
    if ( p_Queue[-1].Vpb == a1 )
    {
      if ( --*((_DWORD *)p_Vpb + 68) < 0 )
      {
        v7 = *(_QWORD *)&p_Queue->Type;
        if ( *(_DEVICE_OBJECT **)(*(_QWORD *)&p_Queue->Type + 8LL) != p_Queue
          || (DriverObject = p_Queue->DriverObject, *(_DEVICE_OBJECT **)&DriverObject->Type != p_Queue) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)&DriverObject->Type = v7;
        *(_QWORD *)(v7 + 8) = DriverObject;
        v9 = p_Vpb[2];
        if ( v9 )
          ExFreePoolWithTag(v9, 0);
      }
      v2 = p_Vpb;
      break;
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  if ( !v2 )
    TraceLoggingDerefDriverExtFailed();
  return v2;
}
