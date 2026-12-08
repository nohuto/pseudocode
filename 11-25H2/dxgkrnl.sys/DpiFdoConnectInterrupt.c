/*
 * XREFs of DpiFdoConnectInterrupt
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     DpiFdoGetInterruptIrql
 *     DpiLdaGetInterruptIrqlForChain
 *     Feature_IddNoInterruptConnect__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DpiFdoConnectInterrupt(struct _DEVICE_OBJECT *a1)
{
  char *DeviceExtension; // rdi
  __int64 v3; // r14
  __int64 result; // rax
  int InterruptIrqlForChain; // eax
  unsigned int v6; // ebx
  unsigned __int8 v7; // bl
  NTSTATUS v8; // eax
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int8 v10; // [rsp+90h] [rbp+20h] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  v10 = 0;
  v3 = *((_QWORD *)DeviceExtension + 5);
  if ( (unsigned int)Feature_IddNoInterruptConnect__private_IsEnabledDeviceUsageNoInline() && DeviceExtension[1158] )
  {
    WdLogSingleEntry1(4LL, (__int64)a1);
    WdLogGlobalForLineNumber = 468;
    return 3221226021LL;
  }
  if ( *((_DWORD *)DeviceExtension + 126) )
  {
    InterruptIrqlForChain = DpiLdaGetInterruptIrqlForChain((__int64)a1, &v10);
  }
  else
  {
    InterruptIrqlForChain = DpiFdoGetInterruptIrql(*((_QWORD *)DeviceExtension + 164), &v10);
  }
  v6 = InterruptIrqlForChain;
  if ( InterruptIrqlForChain < 0 )
  {
    if ( !DeviceExtension[480]
      && !DeviceExtension[2719]
      && !DeviceExtension[1158]
      && !DeviceExtension[2720]
      && !DeviceExtension[2716]
      && !DeviceExtension[2721] )
    {
      WdLogSingleEntry1(3LL, (__int64)a1);
      WdLogGlobalForLineNumber = 518;
    }
    return v6;
  }
  memset(&Parameters, 0, sizeof(Parameters));
  if ( *(_QWORD *)(v3 + 184) )
  {
    v7 = v10;
    WdLogSingleEntry1(4LL, v10);
    Parameters.FullySpecified.PhysicalDeviceObject = (PDEVICE_OBJECT)*((_QWORD *)DeviceExtension + 19);
    Parameters.FullySpecified.InterruptObject = (PKINTERRUPT *)(DeviceExtension + 1392);
    Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)DpiFdoMessageInterruptRoutine;
    Parameters.FullySpecified.SpinLock = (PKSPIN_LOCK)*((_QWORD *)DeviceExtension + 185);
    Parameters.MessageBased.FallBackServiceRoutine = (PKSERVICE_ROUTINE)DpiFdoLineInterruptRoutine;
    WdLogGlobalForLineNumber = 552;
    Parameters.Version = 3;
    Parameters.FullySpecified.ServiceContext = a1;
    *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = v7;
    v8 = IoConnectInterruptEx(&Parameters);
    v6 = v8;
    if ( v8 >= 0 )
    {
      *((_DWORD *)DeviceExtension + 346) = Parameters.Version;
      *((_QWORD *)DeviceExtension + 175) = *Parameters.FullySpecified.InterruptObject;
    }
    else
    {
      WdLogSingleEntry1(2LL, v8);
      WdLogGlobalForLineNumber = 570;
      if ( v6 == -1073741275 )
      {
        return (unsigned int)-1073741823;
      }
    }
    return v6;
  }
  if ( DeviceExtension[1153] )
  {
    return 3221226021LL;
  }
  WdLogSingleEntry1(2LL, (int)v6);
  result = 3221225473LL;
  WdLogGlobalForLineNumber = 544;
  return result;
}
