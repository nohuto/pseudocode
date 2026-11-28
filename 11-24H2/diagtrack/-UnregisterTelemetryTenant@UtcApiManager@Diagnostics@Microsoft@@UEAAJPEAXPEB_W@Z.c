/*
 * XREFs of ?UnregisterTelemetryTenant@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_W@Z @ 0x180251DF0
 * Callers:
 *     <none>
 * Callees:
 *     _Microsoft::Diagnostics::UtcApiManager::UnregisterTelemetryTenant_::_2_::_lambda_1_::operator() @ 0x18023B3AC (_Microsoft--Diagnostics--UtcApiManager--UnregisterTelemetryTenant_--_2_--_lambda_1_--operator().c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x180252E9C (McTemplateU0zzq_EventWriteTransfer.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::UnregisterTelemetryTenant(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        const wchar_t *a3)
{
  int v3; // edx
  unsigned int v4; // ebx
  _QWORD v6[5]; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+68h] [rbp+10h] BYREF
  const wchar_t *v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = a3;
  v7 = a2;
  v6[0] = this;
  v6[1] = &v8;
  v6[2] = &v7;
  v4 = Microsoft::Diagnostics::UtcApiManager::UnregisterTelemetryTenant_::_2_::_lambda_1_::operator()((__int64)v6);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 1) != 0 )
    McTemplateU0zzq_EventWriteTransfer(
      2 * (__int16)qword_180475172,
      v3,
      (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_180475172],
      (_DWORD)v8,
      v4);
  return v4;
}
