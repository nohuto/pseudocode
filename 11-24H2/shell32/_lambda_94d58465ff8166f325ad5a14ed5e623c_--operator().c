/*
 * XREFs of _lambda_94d58465ff8166f325ad5a14ed5e623c_::operator() @ 0x1804C95A0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_86b94a9f22b21818eb2dac55acfd8094___::Run @ 0x1804C9DD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_86b94a9f22b21818eb2dac55acfd8094___--Run.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0SendTo@FileExplorerTelemetry@@QEAA@$$QEAV01@@Z @ 0x1804C9330 (--0SendTo@FileExplorerTelemetry@@QEAA@$$QEAV01@@Z.c)
 *     ??1SendTo@FileExplorerTelemetry@@QEAA@XZ @ 0x1804C9404 (--1SendTo@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1804C9430 (--4-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     _lambda_580bdbd0cd7f3c9f505410ac5900411f_::operator() @ 0x1804C94FC (_lambda_580bdbd0cd7f3c9f505410ac5900411f_--operator().c)
 *     ?TransferToCurrentThread@SendTo@FileExplorerTelemetry@@QEAA?AV12@XZ @ 0x1804CA440 (-TransferToCurrentThread@SendTo@FileExplorerTelemetry@@QEAA-AV12@XZ.c)
 *     ?TransferToMember@SendTo@FileExplorerTelemetry@@QEAA?AV12@XZ @ 0x1804CA47C (-TransferToMember@SendTo@FileExplorerTelemetry@@QEAA-AV12@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_94d58465ff8166f325ad5a14ed5e623c_::operator()(__int64 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  _BYTE v4[336]; // [rsp+20h] [rbp-408h] BYREF
  _BYTE v5[336]; // [rsp+170h] [rbp-2B8h] BYREF
  _BYTE v6[336]; // [rsp+2C0h] [rbp-168h] BYREF

  FileExplorerTelemetry::SendTo::TransferToCurrentThread(*a1, v5);
  lambda_580bdbd0cd7f3c9f505410ac5900411f_::operator()((__int64)(a1 + 1), v2, (__int64)v5);
  v3 = FileExplorerTelemetry::SendTo::TransferToMember(v5, v4);
  FileExplorerTelemetry::SendTo::SendTo((struct wil::details::IFailureCallback *)v6, *a1);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (_QWORD *)*a1,
    v3);
  FileExplorerTelemetry::SendTo::~SendTo((FileExplorerTelemetry::SendTo *)v6);
  FileExplorerTelemetry::SendTo::~SendTo((FileExplorerTelemetry::SendTo *)v4);
  FileExplorerTelemetry::SendTo::~SendTo((FileExplorerTelemetry::SendTo *)v5);
}
