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

__int64 __fastcall DpiFdoConnectInterrupt(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // r14
  __int64 result; // rax
  int InterruptIrqlForChain; // eax
  unsigned int v6; // ebx
  unsigned __int8 v7; // bl
  NTSTATUS v8; // eax
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int8 v10; // [rsp+90h] [rbp+20h] BYREF

  v1 = a1[8];
  v10 = 0;
  v3 = *(_QWORD *)(v1 + 40);
  if ( (unsigned int)Feature_IddNoInterruptConnect__private_IsEnabledDeviceUsageNoInline() && *(_BYTE *)(v1 + 1158) )
  {
    WdLogSingleEntry1(4LL, (__int64)a1);
    WdLogGlobalForLineNumber = 468;
    return 3221226021LL;
  }
  if ( *(_DWORD *)(v1 + 504) )
  {
    InterruptIrqlForChain = DpiLdaGetInterruptIrqlForChain((__int64)a1, &v10);
  }
  else
  {
    InterruptIrqlForChain = DpiFdoGetInterruptIrql(*(_QWORD *)(v1 + 1312), &v10);
  }
  v6 = InterruptIrqlForChain;
  if ( InterruptIrqlForChain < 0 )
  {
    if ( !*(_BYTE *)(v1 + 480)
      && !*(_BYTE *)(v1 + 2719)
      && !*(_BYTE *)(v1 + 1158)
      && !*(_BYTE *)(v1 + 2720)
      && !*(_BYTE *)(v1 + 2716)
      && !*(_BYTE *)(v1 + 2721) )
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
    Parameters.FullySpecified.PhysicalDeviceObject = *(PDEVICE_OBJECT *)(v1 + 152);
    Parameters.FullySpecified.InterruptObject = (PKINTERRUPT *)(v1 + 1392);
    Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)DpiFdoMessageInterruptRoutine;
    Parameters.FullySpecified.SpinLock = *(PKSPIN_LOCK *)(v1 + 1480);
    Parameters.MessageBased.FallBackServiceRoutine = (PKSERVICE_ROUTINE)DpiFdoLineInterruptRoutine;
    WdLogGlobalForLineNumber = 552;
    Parameters.Version = 3;
    Parameters.FullySpecified.ServiceContext = a1;
    *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = v7;
    v8 = IoConnectInterruptEx(&Parameters);
    v6 = v8;
    if ( v8 >= 0 )
    {
      *(_DWORD *)(v1 + 1384) = Parameters.Version;
      *(_QWORD *)(v1 + 1400) = *Parameters.FullySpecified.InterruptObject;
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
  if ( *(_BYTE *)(v1 + 1153) )
  {
    return 3221226021LL;
  }
  WdLogSingleEntry1(2LL, (int)v6);
  result = 3221225473LL;
  WdLogGlobalForLineNumber = 544;
  return result;
}
