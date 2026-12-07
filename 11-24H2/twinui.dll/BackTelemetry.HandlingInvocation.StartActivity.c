/*
 * XREFs of ?StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@44@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?IsEnabled@WindowManagementLogging@@SA_NE_K@Z
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

void __fastcall BackTelemetry::HandlingInvocation::StartActivity(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  void (__fastcall *v8)(__int64, LPCWSTR *); // rbx
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // rbx
  const unsigned __int16 *v11; // rdx
  const WCHAR *v12; // rcx
  DWORD CurrentThreadId; // eax
  const GUID *v14; // rax
  int v15; // [rsp+58h] [rbp+7h] BYREF
  int v16; // [rsp+5Ch] [rbp+Bh] BYREF
  int v17; // [rsp+60h] [rbp+Fh] BYREF
  DWORD v18; // [rsp+64h] [rbp+13h] BYREF
  const WCHAR *v19; // [rsp+68h] [rbp+17h] BYREF
  __int64 v20; // [rsp+70h] [rbp+1Fh] BYREF
  LPCWSTR pszPath; // [rsp+78h] [rbp+27h] BYREF
  __int64 v22; // [rsp+80h] [rbp+2Fh]
  __int64 v23; // [rsp+88h] [rbp+37h]

  if ( WindowManagementLogging::IsEnabled() )
  {
    pszPath = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    if ( a3 )
    {
      v8 = *(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)a3 + 136LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v22 = -1LL;
      v23 = -1LL;
      v8(a3, &pszPath);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
    v9 = WindowManagementLogging::Provider();
    v10 = (__int64)v9;
    if ( *(_DWORD *)v9 > 5u && tlgKeywordOn((__int64)v9, 0x400000000000LL) )
    {
      v16 = a4 & 3;
      v15 = (a4 >> 2) & 1;
      v12 = &pszDefault;
      if ( pszPath )
      {
        v12 = pszPath;
      }
      v19 = SQM::CensorAppID(v12, v11);
      v17 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v20 = 0LL;
      v18 = CurrentThreadId;
      v14 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v10,
        byte_18047602F,
        (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL),
        v14,
        (__int64)&v20,
        (__int64)&v18,
        (__int64)&v17,
        &v19,
        (__int64)&v16,
        (__int64)&v15);
    }
    wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(a1);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
}
