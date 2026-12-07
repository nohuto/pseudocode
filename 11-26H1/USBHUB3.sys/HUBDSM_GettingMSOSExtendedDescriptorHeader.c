/*
 * XREFs of HUBDSM_GettingMSOSExtendedDescriptorHeader
 * Callers:
 *     <none>
 * Callees:
 *     HUBDTX_GetMsOsFeatureDescriptor
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDSM_GettingMSOSExtendedDescriptorHeader(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  void *v4; // rcx
  int MsOsFeatureDescriptor; // eax
  char v7[8]; // [rsp+28h] [rbp-10h]

  v3 = *(_QWORD *)(a1 + 960);
  v4 = *(void **)(v3 + 2112);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'd3HU');
  }
  *(_QWORD *)(v3 + 2112) = 0LL;
  MsOsFeatureDescriptor = HUBDTX_GetMsOsFeatureDescriptor(v3, 0, a3, 4, v3 + 1740, 16LL);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v7 = MsOsFeatureDescriptor;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL),
        2u,
        5u,
        0x3Eu,
        &WPP_7c6c147431683652fa9b9381cf549126_Traceguids,
        *(_QWORD *)v7);
    }
    HUBSM_AddEvent(v3 + 512, 4004);
  }
  return 1000LL;
}
