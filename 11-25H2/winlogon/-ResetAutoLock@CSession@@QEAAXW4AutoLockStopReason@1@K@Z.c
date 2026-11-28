/*
 * XREFs of ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140056DB0
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140046CA0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047810 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140050540 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140065AF4 (-CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140083F00 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@6@Z @ 0x140002B38 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U-$_tlgWra.c)
 *     _tlgKeywordOn @ 0x14002D730 (_tlgKeywordOn.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14003C650 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1400407E4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x14006BC30 (WLGetTSActivityId.c)
 */

void __fastcall CSession::ResetAutoLock(__int64 a1, __int64 a2, int a3)
{
  RTL_SRWLOCK *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // [rsp+58h] [rbp-1h] BYREF
  int v10; // [rsp+60h] [rbp+7h]
  __int64 v11; // [rsp+68h] [rbp+Fh]
  __int128 *v12; // [rsp+70h] [rbp+17h]
  RTL_SRWLOCK *v13; // [rsp+78h] [rbp+1Fh] BYREF
  __int128 v14; // [rsp+80h] [rbp+27h] BYREF

  if ( *(_DWORD *)(a1 + 384) )
  {
    v5 = *(RTL_SRWLOCK **)(a1 + 80);
    *(_DWORD *)(a1 + 384) = 0;
    v5 += 8;
    *(_DWORD *)(a1 + 400) = 0;
    AcquireSRWLockShared(v5);
    v6 = *(_QWORD *)(a1 + 80);
    v9 = 0LL;
    v13 = v5;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(v6, &v9) >= 0 )
    {
      v7 = v9;
      if ( v9 )
      {
        v14 = 0LL;
        WLGetTSActivityId(&v14);
        if ( (unsigned int)dword_1400E0778 > 5 && tlgKeywordOn((__int64)&dword_1400E0778, 0x400000000000LL) )
        {
          LODWORD(v9) = *(_DWORD *)(a1 + 88);
          v10 = a3;
          v12 = &v14;
          v11 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v8,
            (__int64)&unk_1400CCD7F,
            v7 + 8);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
  }
}
