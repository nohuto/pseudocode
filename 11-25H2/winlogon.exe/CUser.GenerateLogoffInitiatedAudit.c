/*
 * XREFs of ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CUser::GenerateLogoffInitiatedAudit(CUser *this)
{
  DWORD LastError; // ebx
  int v3; // eax
  int v5; // [rsp+20h] [rbp-178h]
  __int64 v6; // [rsp+20h] [rbp-178h]
  __int64 v7; // [rsp+28h] [rbp-170h]
  __int64 v8; // [rsp+28h] [rbp-170h]
  AUTHZ_AUDIT_EVENT_HANDLE hAuditEvent; // [rsp+68h] [rbp-130h] BYREF
  __int64 v10; // [rsp+70h] [rbp-128h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-120h] BYREF
  __int128 v12; // [rsp+80h] [rbp-118h] BYREF
  _BYTE *v13; // [rsp+90h] [rbp-108h]
  _BYTE v14[16]; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v15; // [rsp+B0h] [rbp-E8h]
  unsigned __int16 v16[32]; // [rsp+140h] [rbp-58h] BYREF

  LastError = 0;
  v10 = 0LL;
  hAuditEvent = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  hMem = 0LL;
  memset_0(v14, 0, 0xA0uLL);
  v5 = *((_DWORD *)this + 32);
  StringCchPrintfW(v16, 32LL, L"(0x%x,0x%x)", *((unsigned int *)this + 33), v5);
  v3 = AuthziInitializeAuditEventType(0LL, 2LL, 4647LL, 1LL, (__int64)&v10);
  if ( v3 )
  {
    v13 = v14;
    LODWORD(v7) = 13;
    LOWORD(v6) = 1;
    v3 = AuthziInitializeAuditParams(
           1LL,
           (__int64)&v12,
           (__int64)&hMem,
           (__int64)L"Security",
           v6,
           v7,
           *((_QWORD *)this + 16));
    if ( v3 )
    {
      v15 = *((_QWORD *)this + 20);
      LODWORD(v8) = -1;
      v3 = AuthziInitializeAuditEvent(
             0LL,
             0LL,
             v10,
             (__int64)&v12,
             0LL,
             v8,
             (__int64)&pPassword,
             (__int64)&pPassword,
             (__int64)&pPassword,
             (__int64)&pPassword,
             (__int64)&hAuditEvent);
      if ( v3 )
      {
        v3 = AuthziLogAuditEvent(0LL, (__int64)hAuditEvent, 0LL);
      }
    }
  }
  if ( !v3 )
  {
    LastError = GetLastError();
  }
  if ( hAuditEvent )
  {
    AuthzFreeAuditEvent(hAuditEvent);
  }
  if ( v10 )
  {
    AuthziFreeAuditEventType();
  }
  if ( hMem )
  {
    LocalFree(hMem);
  }
  return LastError;
}
