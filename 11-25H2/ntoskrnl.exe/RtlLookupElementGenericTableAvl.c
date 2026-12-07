/*
 * XREFs of RtlLookupElementGenericTableAvl
 * Callers:
 *     IopCleanupFileObjectIosbRange
 *     PiControlGetDeviceInterfaceEnabled
 *     PiControlGetSetDeviceStatus
 *     PiDcHandleDeviceEvent
 *     PiDmGetObject
 *     PiDmLookupObject
 *     PiDmObjectGetCachedObjectProperty
 *     PiDqQueryApplyObjectEvent
 *     PiGetRelatedDevice
 *     PiLookupInDDBCache
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlObjectEventWorker
 *     PiSwFindBusRelations
 *     PiSwFindSwDevice
 *     PiSwStopDestroy
 *     PiUpdateDriverDBCache
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PopDirectedDripsUmMarkTestDevices
 *     PopPowerRequestTableLookupEntry
 *     SshpCacheLookupBlocker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PiDmCompareObjects
 *     PiPnpRtlObjectEventCompareObjects
 *     PnpCompareInstancePath
 */

PVOID __stdcall RtlLookupElementGenericTableAvl(PRTL_AVL_TABLE Table, PVOID Buffer)
{
  void *v2; // rsi
  _RTL_BALANCED_LINKS *i; // rbx
  __int64 (__fastcall *CompareRoutine)(_RTL_AVL_TABLE *, __int64 *, __int64 *); // rax
  __int64 *v7; // r8
  int v8; // eax
  int v9; // eax
  _RTL_BALANCED_LINKS *v10; // rbx

  v2 = 0LL;
  i = 0LL;
  if ( Table->NumberGenericTableElements )
  {
    for ( i = Table->BalancedRoot.RightChild; ; i = i->LeftChild )
    {
      while ( 1 )
      {
        CompareRoutine = (__int64 (__fastcall *)(_RTL_AVL_TABLE *, __int64 *, __int64 *))Table->CompareRoutine;
        v7 = (__int64 *)&i[1];
        if ( CompareRoutine == PiDmCompareObjects )
        {
          v8 = PiDmCompareObjects(Table, (__int64 *)Buffer, v7);
        }
        else if ( (char *)CompareRoutine == (char *)PnpCompareInstancePath )
        {
          v8 = PnpCompareInstancePath((__int64)Table, (__int64)Buffer, (__int64)v7);
        }
        else
        {
          v8 = CompareRoutine == PiPnpRtlObjectEventCompareObjects
             ? PiPnpRtlObjectEventCompareObjects(Table, (__int64 *)Buffer, v7)
             : guard_dispatch_icall_no_overrides((__int64)Table, Buffer, v7);
        }
        if ( !v8 )
        {
          break;
        }
        if ( v8 != 1 )
        {
          v9 = 1;
          goto LABEL_14;
        }
        if ( !i->RightChild )
        {
          v9 = 3;
          goto LABEL_14;
        }
        i = i->RightChild;
      }
      if ( !i->LeftChild )
      {
        break;
      }
    }
    v9 = 2;
  }
  else
  {
    v9 = 0;
  }
LABEL_14:
  v10 = i + 1;
  if ( v9 == 1 )
  {
    return v10;
  }
  return v2;
}
