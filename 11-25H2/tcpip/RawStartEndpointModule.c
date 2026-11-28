/*
 * XREFs of RawStartEndpointModule @ 0x140159850
 * Callers:
 *     <none>
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013D180 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     RawCreateSocketSecurityDescriptor @ 0x140159454 (RawCreateSocketSecurityDescriptor.c)
 */

__int64 RawStartEndpointModule()
{
  __int64 result; // rax
  int SocketSecurityDescriptor; // ebx
  void *v2; // rcx
  int IsEnabledDeviceUsageNoInline; // eax

  result = NetioInitializeWorkQueue(&unk_14022D728, RawCreateEndpointWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( (int)result >= 0 )
  {
    SocketSecurityDescriptor = NetioInitializeWorkQueue(
                                 &unk_14022D6F8,
                                 RawBindEndpointWorkQueueRoutine,
                                 TcpipDriverObject,
                                 0LL);
    if ( SocketSecurityDescriptor < 0 )
    {
      v2 = &unk_14022D728;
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
        NetioShutdownWorkQueue(&unk_14022D728);
        v2 = &unk_14022D6F8;
        goto LABEL_4;
      }
    }
    RawStartedModules |= 0x40uLL;
    return 0LL;
  }
  return result;
}
