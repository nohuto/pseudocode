/*
 * XREFs of PciIsDsmFunctionSupported @ 0x140077470
 * Callers:
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x140050004 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsmMethodForConfigureDpc @ 0x140066CEC (PciEvaluateDsmMethodForConfigureDpc.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x140066DE4 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x140066F6C (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1400769CC (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForLtr @ 0x140076D30 (PciEvaluateDsmMethodForLtr.c)
 *     PciEvaluateDsmMethodForObff @ 0x140076F9C (PciEvaluateDsmMethodForObff.c)
 * Callees:
 *     WPP_RECORDER_SF_DDLdd @ 0x140018290 (WPP_RECORDER_SF_DDLdd.c)
 *     WPP_RECORDER_SF_Ldd @ 0x1400329EC (WPP_RECORDER_SF_Ldd.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x14007765C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x140077704 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciIsDsmFunctionSupported(__int64 a1, unsigned int a2, unsigned int a3, _BYTE *a4)
{
  unsigned __int64 v5; // rdi
  __int64 Pool2; // rax
  __int64 v9; // rdx
  void *v10; // r15
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // ebx
  int *v16; // rax
  int v17; // eax
  int v19; // [rsp+20h] [rbp-78h]
  __int128 v20; // [rsp+50h] [rbp-48h] BYREF
  _DWORD v21[2]; // [rsp+60h] [rbp-38h]

  v5 = a2;
  *a4 = 0;
  Pool2 = ExAllocatePool2(256LL, 64LL, 1114202960LL);
  v10 = (void *)Pool2;
  if ( Pool2 )
  {
    PciPrepareInputParametersForDsmMethod(Pool2, v9, 0LL, a3);
    v21[0] = 0;
    v20 = 0LL;
    v11 = PciSendIoctlForDsmEvaluation(a1, v10, 64LL, &v20, 20);
    v15 = v11;
    if ( v11 >= 0 )
    {
      if ( WORD6(v20) == 2 )
      {
        if ( HIWORD(v20) >= ((unsigned int)v5 >> 3) + 1 )
        {
          v15 = 0;
          if ( ((unsigned __int8)(1 << (v5 & 7)) & *((_BYTE *)v21 + (v5 >> 3))) != 0 )
            *a4 = 1;
          goto LABEL_10;
        }
        v15 = -1073741820;
      }
      else
      {
        v15 = -1073741811;
      }
    }
    else if ( v11 == -1073741808 )
    {
LABEL_10:
      ExFreePoolWithTag(v10, 0x42696350u);
      return v15;
    }
    v16 = *(int **)(a1 + 64);
    if ( v16 )
    {
      v17 = *v16;
      if ( v17 == 1114202960 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          WPP_RECORDER_SF_Ldd(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 880LL), v12, v13, v14, v19);
      }
      else if ( v17 == 1147757392
             && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
             && !PciSkipWppTracing )
      {
        WPP_RECORDER_SF_DDLdd(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 144LL) + 880LL),
          v12,
          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL) & 0x1F,
          v14,
          v19);
      }
    }
    goto LABEL_10;
  }
  return 3221225626LL;
}
