/*
 * XREFs of PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x140077278
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower @ 0x140081240 (PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1400145DC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x140050004 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1400776BC (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x140077764 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestD3ColdAuxPower(_DEVICE_OBJECT *a1, unsigned int a2, _DWORD *a3)
{
  __int64 Pool2; // rax
  __int64 v8; // rdx
  void *v9; // rbp
  _DWORD *v10; // rax
  int v11; // edx
  int v12; // ebx
  __int128 v13; // [rsp+40h] [rbp-48h] BYREF
  int v14; // [rsp+50h] [rbp-38h]

  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
    return 3221225659LL;
  if ( a2 >= 0x80000000 )
    return 3221225485LL;
  Pool2 = ExAllocatePool2(256LL, 64LL, 1114202960LL);
  v9 = (void *)Pool2;
  if ( Pool2 )
  {
    v10 = (_DWORD *)PciPrepareInputParametersForDsmMethod(Pool2, v8, 10LL, 4LL);
    v14 = 0;
    v13 = 0LL;
    *v10 = 0x40000;
    v10[1] = a2;
    v12 = PciSendIoctlForDsmEvaluation(a1, v9, 64LL, &v13, 20);
    if ( v12 >= 0 )
    {
      if ( WORD6(v13) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          LOBYTE(v11) = 3;
          WPP_RECORDER_SF_(
            *((_QWORD *)a1->DeviceExtension + 110),
            v11,
            4,
            30,
            (__int64)&WPP_bf694b0ecd83327f2fcfc4185fd8d4d2_Traceguids);
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          WPP_RECORDER_SF_DD(
            *((_QWORD *)a1->DeviceExtension + 110),
            4u,
            4u,
            0x1Fu,
            (__int64)&WPP_bf694b0ecd83327f2fcfc4185fd8d4d2_Traceguids,
            a2,
            v14);
        if ( !v14 )
        {
          v12 = -1073741823;
          goto LABEL_12;
        }
        if ( v14 == 1 )
        {
          v12 = 0;
          goto LABEL_12;
        }
        if ( (unsigned int)(v14 - 17) <= 0xE )
        {
          v12 = -1073741267;
          *a3 = v14 - 16;
          goto LABEL_12;
        }
      }
      v12 = -1073741808;
    }
LABEL_12:
    ExFreePoolWithTag(v9, 0x42696350u);
    return (unsigned int)v12;
  }
  return 3221225626LL;
}
