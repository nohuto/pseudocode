/*
 * XREFs of PciEvaluateDsmMethodForRequestPerstDelay @ 0x140067418
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestPerstDelay @ 0x140065E90 (PciD3ColdAuxPowerAndTimingInterface_RequestPerstDelay.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1400145DC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x140050004 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsmMethodPrepareInputBuffer @ 0x140077404 (PciEvaluateDsmMethodPrepareInputBuffer.c)
 *     PciSendIoctlForDsmEvaluation @ 0x140077704 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestPerstDelay(_DEVICE_OBJECT *a1, unsigned int a2)
{
  int v4; // edx
  int v5; // r8d
  void *v7; // r14
  __int64 v8; // r8
  _DWORD *v9; // rax
  int v10; // edx
  signed int v11; // ebx
  unsigned int v12; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v13; // [rsp+48h] [rbp-28h] BYREF
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+60h] [rbp-10h]

  v13 = 0LL;
  v12 = 0;
  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
    return 3221225659LL;
  if ( a2 > 0x2710 )
    return 3221225485LL;
  v7 = (void *)PciEvaluateDsmMethodPrepareInputBuffer(11, v4, v5, (unsigned int)&v12, (__int64)&v13);
  if ( !v7 )
    return 3221225626LL;
  v8 = v12;
  v15 = 0;
  v9 = v13;
  v14 = 0LL;
  *v13 = 0x40000;
  v9[1] = a2;
  v11 = PciSendIoctlForDsmEvaluation(a1, v7, v8, &v14, 20);
  if ( v11 >= 0 )
  {
    if ( WORD6(v14) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        LOBYTE(v10) = 3;
        WPP_RECORDER_SF_(
          *((_QWORD *)a1->DeviceExtension + 110),
          v10,
          4,
          32,
          (__int64)&WPP_bf694b0ecd83327f2fcfc4185fd8d4d2_Traceguids);
      }
      v11 = -1073741808;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        WPP_RECORDER_SF_DD(
          *((_QWORD *)a1->DeviceExtension + 110),
          4u,
          4u,
          0x21u,
          (__int64)&WPP_bf694b0ecd83327f2fcfc4185fd8d4d2_Traceguids,
          a2,
          v15);
      v11 = a2 != v15 ? 0xC0000001 : 0;
    }
  }
  ExFreePoolWithTag(v7, 0x42696350u);
  return (unsigned int)v11;
}
