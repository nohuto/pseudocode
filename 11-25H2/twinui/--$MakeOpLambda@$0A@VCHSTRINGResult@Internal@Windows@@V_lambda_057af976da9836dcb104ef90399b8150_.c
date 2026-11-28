/*
 * XREFs of ??$MakeOpLambda@$0A@VCHSTRINGResult@Internal@Windows@@V_lambda_057af976da9836dcb104ef90399b8150_@@$$V@Internal@Windows@@YAPEAV?$AsyncCallbackBase@VCHSTRINGResult@Internal@Windows@@@01@$$QEAV_lambda_057af976da9836dcb104ef90399b8150_@@@Z @ 0x18015AB70
 * Callers:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x180164574 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800BA6BC (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

char *__fastcall Windows::Internal::MakeOpLambda<0,Windows::Internal::CHSTRINGResult,_lambda_057af976da9836dcb104ef90399b8150_,>(
        __int64 a1)
{
  char *v2; // rbx
  _QWORD *v3; // rcx

  v2 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return 0LL;
  *(_QWORD *)v2 = &CCrashDetector::CHandler::`vftable';
  *((_QWORD *)v2 + 1) = *(_QWORD *)a1;
  *(_QWORD *)a1 = 0LL;
  *((_QWORD *)v2 + 2) = *(_QWORD *)(a1 + 8);
  v3 = (_QWORD *)(a1 + 16);
  *((_QWORD *)v2 + 3) = 0LL;
  if ( v2 + 24 != (char *)(a1 + 16) )
  {
    *((_QWORD *)v2 + 3) = *v3;
    *v3 = 0LL;
  }
  *((_OWORD *)v2 + 2) = *(_OWORD *)(a1 + 24);
  *((_DWORD *)v2 + 12) = *(_DWORD *)(a1 + 40);
  *((_DWORD *)v2 + 14) = 0;
  *(_QWORD *)v2 = &Windows::Internal::COperationLambdaVar<0,_lambda_057af976da9836dcb104ef90399b8150_,Windows::Internal::CHSTRINGResult,>::`vftable';
  `vector constructor iterator'(v2 + 64, 8LL, 1LL, (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  *((_DWORD *)v2 + 14) = 0;
  return v2;
}
