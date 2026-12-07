/*
 * XREFs of RawStartEndpointModule
 * Callers:
 *     <none>
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     RawCreateSocketSecurityDescriptor
 */

__int64 RawStartEndpointModule()
{
  __int64 result; // rax
  int SocketSecurityDescriptor; // ebx
  void *v2; // rcx
  int IsEnabledDeviceUsageNoInline; // eax

  result = NetioInitializeWorkQueue(
             (__int64)&unk_14022D7B0,
             (__int64)RawCreateEndpointWorkQueueRoutine,
             (__int64)TcpipDriverObject,
             0LL);
  if ( (int)result >= 0 )
  {
    SocketSecurityDescriptor = NetioInitializeWorkQueue(
                                 (__int64)&unk_14022D780,
                                 (__int64)RawBindEndpointWorkQueueRoutine,
                                 (__int64)TcpipDriverObject,
                                 0LL);
    if ( SocketSecurityDescriptor < 0 )
    {
      v2 = &unk_14022D7B0;
LABEL_4:
      NetioShutdownWorkQueue((__int64)v2);
      return (unsigned int)SocketSecurityDescriptor;
    }
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    }
    if ( !IsEnabledDeviceUsageNoInline )
    {
      SocketSecurityDescriptor = RawCreateSocketSecurityDescriptor();
      if ( SocketSecurityDescriptor < 0 )
      {
        NetioShutdownWorkQueue((__int64)&unk_14022D7B0);
        v2 = &unk_14022D780;
        goto LABEL_4;
      }
    }
    RawStartedModules |= 0x40uLL;
    return 0LL;
  }
  return result;
}
