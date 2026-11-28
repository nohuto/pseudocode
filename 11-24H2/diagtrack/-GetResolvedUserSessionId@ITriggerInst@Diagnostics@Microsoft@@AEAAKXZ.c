/*
 * XREFs of ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x18006EF3C
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18016A6DC (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ?GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x18006F018 (-GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(
        Microsoft::Diagnostics::ITriggerInst *this)
{
  _BYTE *v2; // rbx
  const char *v3; // r9
  Microsoft::Diagnostics::AppIdMetadata *v4; // rcx
  unsigned int result; // eax
  _DWORD v6[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (char *)this + 697;
  if ( !RtlIsMultiSessionSku() )
  {
    if ( (*v2 & 4) == 0 )
      return 0;
    goto LABEL_5;
  }
  if ( (*v2 & 4) != 0 )
    goto LABEL_5;
  if ( !_InterlockedCompareExchange64(&qword_180475058, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x62,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v3);
  v4 = *(Microsoft::Diagnostics::AppIdMetadata **)(qword_180475058 + 64);
  v6[0] = *((_DWORD *)this + 170);
  v6[1] = 0;
  v7 = *((_QWORD *)this + 84);
  result = Microsoft::Diagnostics::AppIdMetadata::GetSessionIdForProcess(v4, (const struct ProcessKey *)v6);
  if ( !result )
  {
LABEL_5:
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1804750B0 + 1, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        v3);
    return *(_DWORD *)(*((_QWORD *)&xmmword_1804750B0 + 1) + 136LL);
  }
  return result;
}
