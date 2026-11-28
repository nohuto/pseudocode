/*
 * XREFs of ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x14004E814
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400542C0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5AEBU?$_tlgWrapSz@G@@@Z @ 0x140001DE4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U3@U-$_tlg.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     _tlgKeywordOn @ 0x14002D730 (_tlgKeywordOn.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14003C650 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1400407E4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140068D70 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     WLGetTSActivityId @ 0x14006BC30 (WLGetTSActivityId.c)
 */

__int64 __fastcall SetShellInformation(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned __int16 *a2, void *a3)
{
  unsigned int v6; // edi
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v13; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v14; // [rsp+58h] [rbp-1h] BYREF
  unsigned __int16 *v15; // [rsp+60h] [rbp+7h] BYREF
  __int64 v16; // [rsp+68h] [rbp+Fh] BYREF
  __int128 *v17; // [rsp+70h] [rbp+17h] BYREF
  RTL_SRWLOCK *v18; // [rsp+78h] [rbp+1Fh] BYREF
  __int128 v19; // [rsp+80h] [rbp+27h] BYREF

  v6 = 0;
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent(a1) )
  {
    v6 = UMgrSetShellInformation(a3);
    if ( (v6 & 0x1FFF0000) == 0x70000 )
      v6 = (unsigned __int16)v6;
    if ( v6
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x134u,
        (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
        v6);
    }
    v7 = (RTL_SRWLOCK *)(*(_QWORD *)a1 + 64LL);
    AcquireSRWLockShared(v7);
    v8 = *(_QWORD *)a1;
    v13 = 0LL;
    v18 = v7;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(v8, &v13) >= 0 )
    {
      v9 = v13;
      if ( v13 )
      {
        v19 = 0LL;
        WLGetTSActivityId(&v19);
        if ( (unsigned int)dword_1400E0778 > 5 && tlgKeywordOn((__int64)&dword_1400E0778, 0x400000000000LL) )
        {
          v10 = *((_QWORD *)a1 + 2);
          v14 = v6;
          v15 = a2;
          v11 = *(unsigned int *)(v10 + 88);
          v17 = &v19;
          LODWORD(v13) = v11;
          v16 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
            v11,
            (__int64)&unk_1400CBE60,
            v9 + 8,
            (__int64)&v19,
            (__int64)&v17,
            (__int64)&v16,
            (__int64)&v13,
            (__int64)&v14,
            &v15);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v18);
  }
  return v6;
}
