/*
 * XREFs of RawStartEndpointModule @ 0x140159A70
 * Callers:
 *     <none>
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013CFA0 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     RawCreateSocketSecurityDescriptor @ 0x140159674 (RawCreateSocketSecurityDescriptor.c)
 */

__int64 RawStartEndpointModule()
{
  __int64 result; // rax
  int SocketSecurityDescriptor; // ebx
  void *v2; // rcx
  int IsEnabledDeviceUsageNoInline; // eax

  result = NetioInitializeWorkQueue(&unk_14022D7B0, RawCreateEndpointWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( (int)result >= 0 )
  {
    SocketSecurityDescriptor = NetioInitializeWorkQueue(
                                 &unk_14022D780,
                                 RawBindEndpointWorkQueueRoutine,
                                 TcpipDriverObject,
                                 0LL);
    if ( SocketSecurityDescriptor < 0 )
    {
      v2 = &unk_14022D7B0;
LABEL_4:
      NetioShutdownWorkQueue(v2);
      return (unsigned int)SocketSecurityDescriptor;
    }
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    if ( !IsEnabledDeviceUsageNoInline )
    {
      SocketSecurityDescriptor = RawCreateSocketSecurityDescriptor();
      if ( SocketSecurityDescriptor < 0 )
      {
        NetioShutdownWorkQueue(&unk_14022D7B0);
        v2 = &unk_14022D780;
        goto LABEL_4;
      }
    }
    RawStartedModules |= 0x40uLL;
    return 0LL;
  }
  return result;
}
