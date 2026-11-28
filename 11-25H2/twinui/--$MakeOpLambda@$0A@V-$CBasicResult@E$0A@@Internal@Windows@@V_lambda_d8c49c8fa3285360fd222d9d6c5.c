/*
 * XREFs of ??$MakeOpLambda@$0A@V?$CBasicResult@E$0A@@Internal@Windows@@V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@$$V@Internal@Windows@@YAPEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@$$QEAV_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@@Z @ 0x18015AABC
 * Callers:
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x180164DEC (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundatio.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800BA6BC (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

char *__fastcall Windows::Internal::MakeOpLambda<0,Windows::Internal::CBasicResult<unsigned char,0>,_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_,>(
        __int64 a1)
{
  char *v2; // rax
  char *v3; // rbx

  v2 = (char *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( !v2 )
    return 0LL;
  *(_QWORD *)v2 = &CCrashDetector::CHandler::`vftable';
  *((_QWORD *)v2 + 1) = *(_QWORD *)a1;
  *(_QWORD *)a1 = 0LL;
  *((_OWORD *)v2 + 1) = *(_OWORD *)(a1 + 8);
  *((_DWORD *)v2 + 8) = *(_DWORD *)(a1 + 24);
  v2[36] = *(_BYTE *)(a1 + 28);
  *((_QWORD *)v2 + 5) = *(_QWORD *)(a1 + 32);
  *((_QWORD *)v2 + 6) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  *((_QWORD *)v2 + 7) = *(_QWORD *)(a1 + 48);
  *((_DWORD *)v2 + 16) = 0;
  *(_QWORD *)v2 = &Windows::Internal::COperationLambdaVar<0,_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_,Windows::Internal::CBasicResult<unsigned char,0>,>::`vftable';
  `vector constructor iterator'(v2 + 72, 8LL, 1LL, (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  *((_DWORD *)v3 + 16) = 0;
  return v3;
}
