/*
 * XREFs of HUBDSM_GettingMSOSExtendedPropertyDescriptorHeader
 * Callers:
 *     <none>
 * Callees:
 *     HUBDTX_GetMsOsFeatureDescriptor
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDSM_GettingMSOSExtendedPropertyDescriptorHeader(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int MsOsFeatureDescriptor; // eax
  char v6[8]; // [rsp+28h] [rbp-10h]

  v3 = *(_QWORD *)(a1 + 960);
  MsOsFeatureDescriptor = HUBDTX_GetMsOsFeatureDescriptor(v3, 1, a3, 5, v3 + 1740, 10LL);
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v6 = MsOsFeatureDescriptor;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL),
        2u,
        5u,
        0x67u,
        &WPP_7c6c147431683652fa9b9381cf549126_Traceguids,
        *(_QWORD *)v6);
    }
    HUBSM_AddEvent(v3 + 512, 4004);
  }
  return 1000LL;
}
