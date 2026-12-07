/*
 * XREFs of ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z
 * Callers:
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     WLGetTSActivityId
 */

void __fastcall CSession::SetAutoLock(__int64 a1, int a2, int a3)
{
  RTL_SRWLOCK *v3; // rbx
  char v5; // si
  char v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  char v10; // [rsp+50h] [rbp+7h] BYREF
  _BYTE v11[7]; // [rsp+51h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v13; // [rsp+60h] [rbp+17h] BYREF
  GUID *v14; // [rsp+68h] [rbp+1Fh] BYREF
  RTL_SRWLOCK *v15; // [rsp+70h] [rbp+27h] BYREF
  GUID v16; // [rsp+78h] [rbp+2Fh] BYREF

  v3 = *(RTL_SRWLOCK **)(a1 + 80);
  *(_DWORD *)(a1 + 384) = a2;
  v3 += 8;
  *(_DWORD *)(a1 + 400) = a3;
  v5 = a3;
  v6 = a2;
  AcquireSRWLockShared(v3);
  v7 = *(_QWORD *)(a1 + 80);
  v12 = 0LL;
  v15 = v3;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(v7, &v12) >= 0 )
  {
    v8 = v12;
    if ( v12 )
    {
      v16 = 0LL;
      WLGetTSActivityId(&v16);
      if ( (unsigned int)dword_1400E0778 > 5 && tlgKeywordOn((__int64)&dword_1400E0778, 0x400000000000LL) )
      {
        LODWORD(v12) = *(_DWORD *)(a1 + 88);
        v10 = v6;
        v14 = &v16;
        v11[0] = v5;
        v13 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          v9,
          byte_1400CCDA8,
          (const GUID *)(v8 + 8),
          &v16,
          (__int64 *)&v14,
          (__int64)&v13,
          (__int64)v11,
          (__int64)&v10,
          (__int64)&v12);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v15);
}
