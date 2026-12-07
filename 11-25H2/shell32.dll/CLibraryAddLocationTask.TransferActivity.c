/*
 * XREFs of ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z
 * Callers:
 *     CreateLibraryFromLocationAsync
 *     LibraryAddLocationWithUI
 * Callees:
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ
 *     ??4?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?Split@AddLibraryLocation@LibraryTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 */

void __fastcall CLibraryAddLocationTask::TransferActivity(
        CLibraryAddLocationTask *this,
        struct LibraryTelemetry::AddLibraryLocation *a2)
{
  volatile signed __int32 *v4[42]; // [rsp+20h] [rbp-168h] BYREF

  LibraryTelemetry::AddLibraryLocation::Split((__int64)a2, v4);
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (__int64)this + 40,
    (__int64)a2);
  LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation(v4);
}
