/*
 * XREFs of ?StartActivity@SystemDialogActivity@GamingPostureUXTelemetryProvider@@QEAAXPEBGU_GUID@@_N@Z
 * Callers:
 *     ??$Start@PEBGUguid@winrt@@_N@SystemDialogActivity@GamingPostureUXTelemetryProvider@@SA?AV01@$$QEAPEBG$$QEAUguid@winrt@@$$QEA_N@Z
 *     ??0GamingPostureSystemDialog@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA@AEBUhstring@6@AEBUguid@6@AEBU?$com_ptr@UIServiceProvider@@@6@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?LockExclusive@?$ActivityBase@VGamingPostureUXTelemetryProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?Provider@GamingPostureUXTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalRelatedId@?$ActivityBase@VCortanaProactiveLogging@@$00$0A@$03$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     _tlgKeywordOn
 */

void __fastcall GamingPostureUXTelemetryProvider::SystemDialogActivity::StartActivity(
        GamingPostureUXTelemetryProvider::SystemDialogActivity *this,
        const unsigned __int16 *a2,
        struct _GUID *a3,
        char a4)
{
  __int64 v8; // rdi
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v15; // rax
  _BYTE v16[8]; // [rsp+50h] [rbp-30h] BYREF
  RTL_SRWLOCK *v17; // [rsp+58h] [rbp-28h] BYREF
  struct _GUID *v18; // [rsp+60h] [rbp-20h] BYREF
  const WCHAR *v19; // [rsp+68h] [rbp-18h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h] BYREF

  wil::ActivityBase<GamingPostureUXTelemetryProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v17);
  v8 = *((_QWORD *)this + 34);
  v10 = GamingPostureUXTelemetryProvider::Provider(v9);
  if ( *(_DWORD *)v10 > 5u && tlgKeywordOn((__int64)v10, 0x400000000000LL) )
  {
    EventActivityIdControl(3u, (LPGUID)(v8 + 8));
  }
  else
  {
    *(_OWORD *)(v8 + 8) = 0LL;
  }
  *(_DWORD *)v8 = 1;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
  v12 = GamingPostureUXTelemetryProvider::Provider(v11);
  v13 = (__int64)v12;
  if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL) )
  {
    v16[0] = a4;
    v18 = a3;
    v19 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v20 = 50331648LL;
    LODWORD(v17) = CurrentThreadId;
    v15 = (const GUID *)wil::ActivityBase<CortanaProactiveLogging,1,0,4,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>>(
      v13,
      byte_1808555FF,
      (const GUID *)(*((_QWORD *)this + 34) + 8LL),
      v15,
      (__int64)&v20,
      (__int64)&v17,
      &v19,
      (__int64 *)&v18,
      (__int64)v16);
  }
  if ( !*((_DWORD *)this + 78) )
  {
    wil::details::ThreadFailureCallbackHolder::StartWatching((GamingPostureUXTelemetryProvider::SystemDialogActivity *)((char *)this + 288));
  }
}
