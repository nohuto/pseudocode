/*
 * XREFs of PciEvaluateDsmMethodForDelayOnSxResume @ 0x140066DE4
 * Callers:
 *     PciAddDevice @ 0x140086AC0 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1400145DC (WPP_RECORDER_SF_.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x140077470 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x14007765C (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x140077704 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForDelayOnSxResume(__int64 a1, bool *a2)
{
  __int64 v2; // rax
  int IsDsmFunctionSupported; // edi
  __int64 Pool2; // rax
  __int64 v7; // rdx
  void *v8; // rsi
  int v10; // edx
  _BYTE v11[8]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v12; // [rsp+38h] [rbp-40h] BYREF
  int v13; // [rsp+48h] [rbp-30h]

  *a2 = 1;
  v2 = *(_QWORD *)(a1 + 64);
  if ( !v2 || *(_DWORD *)v2 != 1114202960 || *(_QWORD *)(v2 + 144) )
    return 3221225485LL;
  v11[0] = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 8LL, 3LL, v11);
  if ( IsDsmFunctionSupported >= 0 && v11[0] )
  {
    Pool2 = ExAllocatePool2(256LL, 64LL, 1114202960LL);
    v8 = (void *)Pool2;
    if ( !Pool2 )
      return 3221225626LL;
    PciPrepareInputParametersForDsmMethod(Pool2, v7, 8LL, 3LL);
    v13 = 0;
    v12 = 0LL;
    IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v8, 64LL, &v12, 20);
    if ( IsDsmFunctionSupported >= 0 )
    {
      if ( WORD6(v12) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          LOBYTE(v10) = 3;
          WPP_RECORDER_SF_(
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 880LL),
            v10,
            4,
            20,
            (__int64)&WPP_bf694b0ecd83327f2fcfc4185fd8d4d2_Traceguids);
        }
      }
      else
      {
        *a2 = v13 != 1;
      }
    }
    ExFreePoolWithTag(v8, 0x42696350u);
  }
  return (unsigned int)IsDsmFunctionSupported;
}
