/*
 * XREFs of ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x180533E54
 * Callers:
 *     CreateLibraryFromLocationAsync @ 0x180534494 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x1805345D4 (LibraryAddLocationWithUI.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1805265D4 (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x180533A58 (--4-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Split@AddLibraryLocation@LibraryTelemetry@@QEAA?AV12@XZ @ 0x180533DA4 (-Split@AddLibraryLocation@LibraryTelemetry@@QEAA-AV12@XZ.c)
 */

void __fastcall CLibraryAddLocationTask::TransferActivity(
        CLibraryAddLocationTask *this,
        struct LibraryTelemetry::AddLibraryLocation *a2)
{
  _QWORD v4[42]; // [rsp+20h] [rbp-168h] BYREF

  LibraryTelemetry::AddLibraryLocation::Split((__int64)a2, v4);
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (__int64)this + 40,
    a2);
  LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((LibraryTelemetry::AddLibraryLocation *)v4);
}
