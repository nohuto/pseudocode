/*
 * XREFs of HUBDTX_GetConfigDescriptorWithDefaultSizeUsingControlTransfer
 * Callers:
 *     HUBDSM_GettingConfigDescriptorWhileRenuemrating
 * Callees:
 *     HUBDTX_GetDescriptor
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDTX_GetConfigDescriptorWithDefaultSizeUsingControlTransfer(_QWORD *a1)
{
  void *v2; // rcx
  __int64 result; // rax
  __int64 v4; // [rsp+28h] [rbp-20h]

  v2 = (void *)a1[253];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'd3HU');
  }
  a1[253] = 0LL;
  a1[252] = 0LL;
  result = HUBDTX_GetDescriptor((__int64)a1, (__int64)a1 + 1740, 255, 2, 0, 0);
  if ( (int)result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v4) = result;
      WPP_RECORDER_SF_d(*(PVOID *)(a1[1] + 1432LL), 2u, 5u, 0x25u, &WPP_97545d96aa1b3f21dc7f0ac64044c689_Traceguids, v4);
    }
    return HUBSM_AddEvent((__int64)(a1 + 64), 4004);
  }
  return result;
}
