/*
 * XREFs of ?StartActivity@ContextMenu@FileExplorerTelemetry@@QEAAXUtagPOINT@@U_GUID@@@Z @ 0x180079D84
 * Callers:
 *     ??$Start@AEAUtagPOINT@@U_GUID@@@ContextMenu@FileExplorerTelemetry@@SA?AV01@AEAUtagPOINT@@$$QEAU_GUID@@@Z @ 0x18007A0A0 (--$Start@AEAUtagPOINT@@U_GUID@@@ContextMenu@FileExplorerTelemetry@@SA-AV01@AEAUtagPOINT@@$$QEAU_.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x180006D78 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapperByRef@$0BA@@@@-$_.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180076228 (-EnsureWatchingCurrentThread@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800767A8 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180079E70 (-zInternalStart@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800A979C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x1800E4DA4 (_tlgKeywordOn.c)
 */

void __fastcall FileExplorerTelemetry::ContextMenu::StartActivity(
        FileExplorerTelemetry::ContextMenu *this,
        struct tagPOINT a2,
        struct _GUID *a3)
{
  LONG x; // ebx
  const struct _tlgProvider_t *v6; // rax
  int v7; // esi
  int v8; // eax
  int v9; // [rsp+50h] [rbp-38h] BYREF
  LONG v10; // [rsp+54h] [rbp-34h] BYREF
  __int64 v11; // [rsp+58h] [rbp-30h] BYREF
  __int64 v12; // [rsp+60h] [rbp-28h] BYREF
  __int64 v13[4]; // [rsp+68h] [rbp-20h] BYREF

  v11 = (__int64)a2;
  x = a2.x;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v6 = FileExplorerLogging::Provider();
  v7 = (int)v6;
  if ( *(_DWORD *)v6 > 5u && (unsigned __int8)tlgKeywordOn(v6, 0x400000000000LL) )
  {
    v9 = HIDWORD(v11);
    v12 = (__int64)a3;
    v10 = x;
    v13[0] = 0x1000000LL;
    LODWORD(v11) = GetCurrentThreadId();
    v8 = wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      v7,
      (int)&unk_1806BD1E4,
      *((_QWORD *)this + 34) + 8,
      v8,
      (__int64)v13,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v9,
      &v12);
  }
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
