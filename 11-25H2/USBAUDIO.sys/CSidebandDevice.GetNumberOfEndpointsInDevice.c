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
  __int64 v5; // r8
  __int64 v6; // rdx
  char *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // dl
  char v11; // r8
  __int64 v13; // [rsp+20h] [rbp-38h]

  *a2 = 0;
  v4 = 0;
  if ( a1->PinDescriptorsCount )
  {
    v5 = *(_QWORD *)GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data4;
    v6 = *(_QWORD *)&GUID_6dba3190_67bd_11cf_a0f7_0020afd156e4.Data1;
    do
    {
      v7 = (char *)a1->PinDescriptors + a1->PinDescriptorSize * v4;
      if ( *((_DWORD *)v7 + 17) != 4 )
      {
        v8 = **((_QWORD **)v7 + 7);
        v9 = *(_QWORD *)(v8 + 32) - v6;
        if ( !v9 )
        {
          v9 = *(_QWORD *)(v8 + 40) - v5;
        }
        if ( v9 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v10 = 0;
          }
          if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v11 = 0;
          }
          if ( v10 || v11 )
          {
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v10,
              v11,
              WPP_GLOBAL_Control->AutoLogContext,
              v13,
              9u,
              0x21u,
              (GUID *)&WPP_309f1687d4053247ca5427ea11d9cc71_Traceguids);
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
