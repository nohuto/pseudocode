/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@@Z
 * Callers:
 *     ??$FrameSnapInvoked@PEBGPEBGI@CAppManagerTelemetry@@SAX$$QEAPEBG0$$QEAI@Z
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY05$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY05$$CBG$$QEAJ@Z
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY06$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY06$$CBG$$QEAJ@Z
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY08$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY08$$CBG$$QEAJ@Z
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY0M@$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY0M@$$CBG$$QEAJ@Z
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY0N@$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY0N@$$CBG$$QEAJ@Z
 *     ??$PolicyCheckError@AEAY0BM@$$CBGAEAY0DC@$$CBGAEAJ@AIAssistanceTelemetry@@SAXAEAY0BM@$$CBGAEAY0DC@$$CBGAEAJ@Z
 *     ??$WindowEventDispatcher_CreatedLegacyWindowWrapper@PEBGPEBGAEAI@ViewManagerInteropTraceLogging@@SAX$$QEAPEBG0AEAI@Z
 * Callees:
 *     __security_check_cookie
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6,
        __int64 a7)
{
  __int64 v9; // rcx
  const WCHAR *v11; // r8
  __int64 v12; // rax
  int v13; // eax
  const WCHAR *v14; // rdx
  int v15; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-21h] BYREF
  unsigned __int8 *v19; // [rsp+60h] [rbp-11h]
  int v20; // [rsp+68h] [rbp-9h]
  int v21; // [rsp+6Ch] [rbp-5h]
  const WCHAR *v22; // [rsp+70h] [rbp-1h]
  int v23; // [rsp+78h] [rbp+7h]
  int v24; // [rsp+7Ch] [rbp+Bh]
  const WCHAR *v25; // [rsp+80h] [rbp+Fh]
  int v26; // [rsp+88h] [rbp+17h]
  int v27; // [rsp+8Ch] [rbp+1Bh]
  __int64 v28; // [rsp+90h] [rbp+1Fh]
  __int64 v29; // [rsp+98h] [rbp+27h]

  v28 = a7;
  v9 = -1LL;
  v29 = 4LL;
  v11 = *a6;
  if ( *a6 )
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( v11[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v11 = &pvData;
    v13 = 2;
  }
  v26 = v13;
  v25 = v11;
  v27 = 0;
  v14 = *a5;
  if ( *a5 )
  {
    do
    {
      ++v9;
    }
    while ( v14[v9] );
    v15 = 2 * v9 + 2;
  }
  else
  {
    v14 = &pvData;
    v15 = 2;
  }
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  v23 = v15;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData.Ptr = *(_QWORD *)(a1 + 8);
  v22 = v14;
  v24 = 0;
  UserData.Size = *(unsigned __int16 *)UserData.Ptr;
  v20 = *(unsigned __int16 *)(a2 + 11);
  v19 = a2 + 11;
  UserData.Reserved = 2;
  v21 = 1;
  return EventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, 0LL, 5u, &UserData);
}
