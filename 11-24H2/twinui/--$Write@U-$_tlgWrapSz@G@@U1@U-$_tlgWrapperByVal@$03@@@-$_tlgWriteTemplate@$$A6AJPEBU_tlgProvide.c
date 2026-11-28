/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000868C
 * Callers:
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY05$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY05$$CBG$$QEAJ@Z @ 0x180376B14 (--$ImmersiveIcons_FileAccess@PEBGAEAY05$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$Q.c)
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY06$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY06$$CBG$$QEAJ@Z @ 0x180376BA8 (--$ImmersiveIcons_FileAccess@PEBGAEAY06$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$Q.c)
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY08$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY08$$CBG$$QEAJ@Z @ 0x180376C3C (--$ImmersiveIcons_FileAccess@PEBGAEAY08$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$Q.c)
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY0M@$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY0M@$$CBG$$QEAJ@Z @ 0x180376CD0 (--$ImmersiveIcons_FileAccess@PEBGAEAY0M@$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$.c)
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY0N@$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY0N@$$CBG$$QEAJ@Z @ 0x180376D64 (--$ImmersiveIcons_FileAccess@PEBGAEAY0N@$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002CAB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6,
        __int64 a7)
{
  __int64 v9; // rcx
  int v11; // r8d
  const WCHAR *v12; // rdx
  __int64 v13; // rax
  int v14; // eax
  const WCHAR *v15; // rdx
  _BYTE v17[32]; // [rsp+30h] [rbp-68h] BYREF
  const WCHAR *v18; // [rsp+50h] [rbp-48h]
  int v19; // [rsp+58h] [rbp-40h]
  int v20; // [rsp+5Ch] [rbp-3Ch]
  const WCHAR *v21; // [rsp+60h] [rbp-38h]
  int v22; // [rsp+68h] [rbp-30h]
  int v23; // [rsp+6Ch] [rbp-2Ch]
  __int64 v24; // [rsp+70h] [rbp-28h]
  __int64 v25; // [rsp+78h] [rbp-20h]

  v24 = a7;
  v9 = -1LL;
  v25 = 4LL;
  v11 = 2;
  v12 = *a6;
  if ( *a6 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v12 = &pszDefault;
    v14 = 2;
  }
  v22 = v14;
  v21 = v12;
  v23 = 0;
  v15 = *a5;
  if ( *a5 )
  {
    do
      ++v9;
    while ( v15[v9] );
    v11 = 2 * v9 + 2;
  }
  else
  {
    v15 = &pszDefault;
  }
  v18 = v15;
  v19 = v11;
  v20 = 0;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 5, v17);
}
