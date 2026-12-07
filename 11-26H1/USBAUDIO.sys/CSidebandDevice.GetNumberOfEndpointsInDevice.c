/*
 * XREFs of ?GetNumberOfEndpointsInDevice@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@PEAK@Z
 * Callers:
 *     ?GetDeviceDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::GetNumberOfEndpointsInDevice(struct _KSFILTER_DESCRIPTOR *a1, unsigned int *a2)
{
  ULONG v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  const KSPIN_DESCRIPTOR_EX *PinDescriptors; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  char v11; // dl
  char v12; // r8
  __int64 v14; // [rsp+20h] [rbp-58h]

  *a2 = 0;
  v4 = 0;
  if ( a1->PinDescriptorsCount )
  {
    v5 = *(_QWORD *)GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data4;
    v6 = *(_QWORD *)&GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data1;
    do
    {
      PinDescriptors = a1->PinDescriptors;
      v8 = a1->PinDescriptorSize * v4;
      if ( *(KSPIN_COMMUNICATION *)((char *)&PinDescriptors->PinDescriptor.Communication + v8) != KSPIN_COMMUNICATION_BRIDGE )
      {
        v9 = **(_QWORD **)((char *)&PinDescriptors->PinDescriptor.DataRanges + v8);
        v10 = *(_QWORD *)(v9 + 32) - v6;
        if ( !v10 )
        {
          v10 = *(_QWORD *)(v9 + 40) - v5;
        }
        if ( v10 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v11 = 0;
          }
          if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v12 = 0;
          }
          if ( v11 || v12 )
          {
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v11,
              v12,
              WPP_GLOBAL_Control->AutoLogContext,
              v14,
              9u,
              0x21u,
              (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
          }
          ++*a2;
          v5 = *(_QWORD *)GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data4;
          v6 = *(_QWORD *)&GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data1;
        }
      }
      ++v4;
    }
    while ( v4 < a1->PinDescriptorsCount );
  }
  return 0LL;
}
