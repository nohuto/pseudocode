/*
 * XREFs of ?RegisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z @ 0x180197260
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0zzqqq_EventWriteTransfer @ 0x1800C7F28 (McTemplateU0zzqqq_EventWriteTransfer.c)
 *     _Microsoft::Diagnostics::UtcApiManager::RegisterTelemetryTenant_::_2_::_lambda_1_::operator() @ 0x180119034 (_Microsoft--Diagnostics--UtcApiManager--RegisterTelemetryTenant_--_2_--_lambda_1_--operator().c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::RegisterTelemetryTenant(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const wchar_t *a3,
        unsigned int a4,
        char a5)
{
  __int64 v5; // rdx
  unsigned int v6; // ebx
  _QWORD *v8[6]; // [rsp+40h] [rbp-30h] BYREF
  void *v9; // [rsp+88h] [rbp+18h] BYREF
  const wchar_t *v10; // [rsp+90h] [rbp+20h] BYREF
  unsigned int v11; // [rsp+98h] [rbp+28h] BYREF

  v11 = a4;
  v10 = a3;
  v9 = a2;
  v8[0] = this;
  v8[1] = &v10;
  v8[2] = &v11;
  v8[3] = &v9;
  v8[4] = &a5;
  v6 = Microsoft::Diagnostics::UtcApiManager::RegisterTelemetryTenant_::_2_::_lambda_1_::operator()(v8);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
    McTemplateU0zzqqq_EventWriteTransfer(
      v11,
      v5,
      (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180488482],
      v10,
      v11,
      a5,
      v6);
  return v6;
}
