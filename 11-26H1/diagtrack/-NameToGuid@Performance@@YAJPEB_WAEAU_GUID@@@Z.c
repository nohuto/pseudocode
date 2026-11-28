/*
 * XREFs of ?NameToGuid@Performance@@YAJPEB_WAEAU_GUID@@@Z @ 0x180278A80
 * Callers:
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x18007EE28 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append @ 0x18027776C (Performance--_anonymous_namespace_--Sha1ForNonSecretPurposes--Append.c)
 *     Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append_0 @ 0x1802777A8 (Performance--_anonymous_namespace_--Sha1ForNonSecretPurposes--Append_0.c)
 *     Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Finish @ 0x1802779F4 (Performance--_anonymous_namespace_--Sha1ForNonSecretPurposes--Finish.c)
 */

__int64 __fastcall Performance::NameToGuid(WCHAR *this, const wchar_t *a2, struct _GUID *a3)
{
  unsigned __int8 *v5; // rdi
  __int64 v6; // rsi
  WCHAR v7; // cx
  __int64 v8; // rsi
  unsigned int cchDest; // edi
  __int64 v10; // rax
  __int64 v12; // [rsp+50h] [rbp-B0h] BYREF
  int v13; // [rsp+58h] [rbp-A8h]
  int v14; // [rsp+5Ch] [rbp-A4h]
  int v15; // [rsp+60h] [rbp-A0h]
  int v16; // [rsp+64h] [rbp-9Ch]
  int v17; // [rsp+68h] [rbp-98h]
  int v18; // [rsp+6Ch] [rbp-94h]
  WCHAR DestStr[16]; // [rsp+1B0h] [rbp+B0h] BYREF

  v14 = 1732584193;
  v12 = 0LL;
  v13 = 0;
  v15 = -271733879;
  v5 = (unsigned __int8 *)&`Performance::NameToGuid'::`2'::namespaceU32;
  v6 = 16LL;
  v16 = -1732584194;
  v17 = 271733878;
  v18 = -1009589776;
  do
  {
    Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append((__int64)&v12, *v5++);
    --v6;
  }
  while ( v6 );
  v7 = *this;
  if ( *this )
  {
    LODWORD(v8) = 0;
    do
    {
      cchDest = 0;
      do
      {
        v10 = cchDest;
        v8 = (unsigned int)(v8 + 1);
        ++cchDest;
        DestStr[v10] = v7;
        v7 = this[v8];
      }
      while ( v7 && cchDest != 16 );
      LCMapStringEx((LPCWSTR)&Src, 0xA00u, DestStr, cchDest, DestStr, cchDest, 0LL, 0LL, 0LL);
      Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append_0(
        (__int64)&v12,
        (__int64)DestStr,
        2 * cchDest);
      v7 = this[v8];
    }
    while ( v7 );
  }
  Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Finish((__int64)&v12, (__int64)a2);
  *((_BYTE *)a2 + 7) &= 0xFu;
  *((_BYTE *)a2 + 7) |= 0x50u;
  return 0LL;
}
