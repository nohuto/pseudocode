/*
 * XREFs of ?IsTriggerApplicableToMetadata@MetadataEngine@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18003D114
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016B00C (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ??8ETWTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x18003D300 (--8ETWTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::MetadataEngine::IsTriggerApplicableToMetadata(
        Microsoft::Diagnostics::MetadataEngine *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  char v3; // di
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // r14
  __int64 (__fastcall *v9)(__int64, __int64); // rax
  __int64 v10; // rdx

  v3 = 0;
  if ( !*((_BYTE *)a2 + 289) )
  {
    _o_terminate(this);
    __debugbreak();
    return 0;
  }
  if ( *((_BYTE *)a2 + 290) >= 2u )
    return 0;
  v4 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 96LL))(v4);
  v6 = *((_QWORD *)this + 18);
  v7 = *(_QWORD *)(v6 + 16 * (v5 & *((_QWORD *)this + 21)) + 8);
  if ( v7 == *((_QWORD *)this + 16) )
  {
LABEL_9:
    v7 = 0LL;
  }
  else
  {
    v8 = *(_QWORD *)(v6 + 16 * (v5 & *((_QWORD *)this + 21)));
    while ( 1 )
    {
      v9 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 72LL);
      v10 = *(_QWORD *)(v7 + 16);
      if ( v9 == Microsoft::Diagnostics::ETWTriggerDef::operator==
         ? Microsoft::Diagnostics::ETWTriggerDef::operator==(v4, v10)
         : (unsigned __int8)v9(v4, v10) )
      {
        break;
      }
      if ( v7 == v8 )
        goto LABEL_9;
      v7 = *(_QWORD *)(v7 + 8);
    }
  }
  if ( v7 )
  {
    if ( v7 != *((_QWORD *)this + 16) )
      return 1;
  }
  return v3;
}
