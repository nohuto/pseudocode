/*
 * XREFs of ??$MakeOpLambda@$0A@VCNoResult@Internal@Windows@@V_lambda_18de8cc4bee1270ed06cf4436492d081_@@$$V@Internal@Windows@@YAPEAV?$AsyncCallbackBase@VCNoResult@Internal@Windows@@@01@$$QEAV_lambda_18de8cc4bee1270ed06cf4436492d081_@@@Z @ 0x18015AB14
 * Callers:
 *     ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@34@PEAPEAUIAsyncAction@34@@Z @ 0x180163C40 (-ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@3.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800BA6AC (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Windows::Internal::MakeOpLambda<0,Windows::Internal::CNoResult,_lambda_18de8cc4bee1270ed06cf4436492d081_,>(
        __int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  char *v4; // rcx
  __int64 v5; // rax

  v2 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( !v2 )
    return 0LL;
  *v2 = &CCrashDetector::CHandler::`vftable';
  v2[1] = *(_QWORD *)a1;
  v2[2] = *(_QWORD *)(a1 + 8);
  v4 = (char *)(v2 + 9);
  v2[4] = *(_QWORD *)(a1 + 24);
  v2[5] = *(_QWORD *)(a1 + 32);
  v5 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v3[3] = v5;
  *((_BYTE *)v3 + 48) = 0;
  *(_BYTE *)(a1 + 40) = 1;
  v3[7] = *(_QWORD *)(a1 + 48);
  *((_DWORD *)v3 + 16) = 0;
  *v3 = &Windows::Internal::COperationLambdaVar<0,_lambda_18de8cc4bee1270ed06cf4436492d081_,Windows::Internal::CNoResult,>::`vftable';
  `vector constructor iterator'(v4, 8LL, 1LL, (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  *((_DWORD *)v3 + 16) = 0;
  return v3;
}
