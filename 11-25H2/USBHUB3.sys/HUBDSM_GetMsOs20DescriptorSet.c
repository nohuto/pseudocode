/*
 * XREFs of HUBDSM_GetMsOs20DescriptorSet
 * Callers:
 *     <none>
 * Callees:
 *     HUBDTX_GetMsOsFeatureDescriptor
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDSM_GetMsOs20DescriptorSet(__int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  PVOID Pool2; // rax
  __int64 v4; // r8
  int MsOsFeatureDescriptor; // eax
  char v7[8]; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+28h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 960);
  v2 = *(void **)(v1 + 2496);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'd3HU');
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(v1 + 2492), 'd3HU');
  *(_QWORD *)(v1 + 2496) = Pool2;
  if ( Pool2 )
  {
    *(_BYTE *)(v1 + 2060) = *(_BYTE *)(v1 + 2494);
    v8 = *(unsigned __int16 *)(v1 + 2492);
    *(_DWORD *)(v1 + 416) = 0x40000000;
    MsOsFeatureDescriptor = HUBDTX_GetMsOsFeatureDescriptor(v1, 0, v4, 7, (__int64)Pool2, v8);
    if ( MsOsFeatureDescriptor >= 0 )
    {
      return 1000LL;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v1 + 8) + 1432LL),
        2u,
        5u,
        0x30u,
        &WPP_97545d96aa1b3f21dc7f0ac64044c689_Traceguids);
    }
    MsOsFeatureDescriptor = -1073741670;
  }
  *(_DWORD *)(v1 + 416) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = MsOsFeatureDescriptor;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(v1 + 8) + 1432LL),
      2u,
      5u,
      0x31u,
      &WPP_97545d96aa1b3f21dc7f0ac64044c689_Traceguids,
      *(_QWORD *)v7);
  }
  HUBSM_AddEvent(v1 + 512, 4004);
  return 1000LL;
}
