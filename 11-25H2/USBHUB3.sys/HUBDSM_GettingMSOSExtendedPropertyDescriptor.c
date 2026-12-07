/*
 * XREFs of HUBDSM_GettingMSOSExtendedPropertyDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     HUBDTX_GetMsOsFeatureDescriptor
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDSM_GettingMSOSExtendedPropertyDescriptor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int MsOsFeatureDescriptor; // eax
  char v6[8]; // [rsp+28h] [rbp-10h]

  v3 = *(_QWORD *)(a1 + 960);
  MsOsFeatureDescriptor = HUBDTX_GetMsOsFeatureDescriptor(
                            v3,
                            1,
                            a3,
                            5,
                            *(_QWORD *)(v3 + 2120),
                            *(unsigned int *)(v3 + 1740));
  if ( MsOsFeatureDescriptor < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v6 = MsOsFeatureDescriptor;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL),
        2u,
        5u,
        0x71u,
        &WPP_97545d96aa1b3f21dc7f0ac64044c689_Traceguids,
        *(_QWORD *)v6);
    }
    HUBSM_AddEvent(v3 + 512, 4004);
  }
  return 1000LL;
}
