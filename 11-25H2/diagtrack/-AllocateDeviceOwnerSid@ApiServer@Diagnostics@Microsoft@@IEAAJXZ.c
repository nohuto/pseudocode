/*
 * XREFs of ?AllocateDeviceOwnerSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1802E83D0
 * Callers:
 *     ??0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022F8BC (--0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsDeviceOwner@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1802E8648 (-CheckRpcCallerIsDeviceOwner@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 * Callees:
 *     ??$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z @ 0x1801411D4 (--$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18014C63C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014D438 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018F8E8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::AllocateDeviceOwnerSid(Microsoft::Diagnostics::ApiServer *this)
{
  PSID *Sid; // rbx
  NTSTATUS v2; // eax
  __int64 v4; // [rsp+60h] [rbp+27h] BYREF
  HLOCAL (__stdcall *v5)(HLOCAL); // [rsp+68h] [rbp+2Fh] BYREF
  _BYTE v6[8]; // [rsp+70h] [rbp+37h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+78h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  Sid = (PSID *)((char *)this + 16);
  *(_DWORD *)IdentifierAuthority.Value = 0;
  if ( *((_QWORD *)this + 2) )
  {
    v4 = *((_QWORD *)this + 2);
    wil::last_error_context::last_error_context((wil::last_error_context *)v6);
    v5 = LocalFree;
    wistd::invoke<void * (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v5, &v4);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v6);
  }
  *Sid = 0LL;
  v2 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x247u, 0, 0, 0, 0, 0, 0, Sid);
  if ( v2 >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0xAD,
             (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
             (const char *)(unsigned int)v2);
}
