/*
 * XREFs of HUBDTX_GetBOSDescriptorHeaderUsingControlTransfer
 * Callers:
 *     HUBDSM_GettingBOSDescriptorHeader
 * Callees:
 *     HUBDTX_GetDescriptor
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDTX_GetBOSDescriptorHeaderUsingControlTransfer(_QWORD *a1)
{
  void *v2; // rcx
  PVOID *v3; // rax
  void *v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+28h] [rbp-20h]

  v2 = (void *)a1[258];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'd3HU');
  }
  v3 = (PVOID *)a1[332];
  if ( v3 && *v3 )
  {
    ExFreePoolWithTag(*v3, 'd3HU');
  }
  v4 = (void *)a1[332];
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'd3HU');
  }
  a1[258] = 0LL;
  a1[332] = 0LL;
  result = HUBDTX_GetDescriptor((__int64)a1, (__int64)a1 + 1740, 255, 15, 0, 0);
  if ( (int)result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v6) = result;
      WPP_RECORDER_SF_d(*(PVOID *)(a1[1] + 1432LL), 2u, 5u, 0x44u, &WPP_97545d96aa1b3f21dc7f0ac64044c689_Traceguids, v6);
    }
    return HUBSM_AddEvent((__int64)(a1 + 64), 4004);
  }
  return result;
}
