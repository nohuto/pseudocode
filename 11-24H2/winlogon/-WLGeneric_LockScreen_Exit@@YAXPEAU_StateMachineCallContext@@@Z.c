/*
 * XREFs of ?WLGeneric_LockScreen_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140047C10
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1400018F0 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     _tlgKeywordOn @ 0x14002D730 (_tlgKeywordOn.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140034040 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x14003C4A4 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14003C650 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140040544 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x14006B9B0 (WLGetTSActivityId.c)
 */

void __fastcall WLGeneric_LockScreen_Exit(struct _StateMachineCallContext *a1)
{
  __int64 *v1; // rsi
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  const EVENT_DESCRIPTOR *v7; // rcx
  _QWORD v8[2]; // [rsp+30h] [rbp-30h] BYREF
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp-20h] BYREF
  __int128 v10; // [rsp+48h] [rbp-18h] BYREF

  v1 = (__int64 *)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
  if ( (unsigned int)(*((_DWORD *)a1 + 17) - 30) <= 1 )
  {
    v3 = (RTL_SRWLOCK *)(*v1 + 64);
    AcquireSRWLockShared(v3);
    v4 = *v1;
    v8[0] = 0LL;
    v9 = v3;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(v4, v8) >= 0 )
    {
      v5 = v8[0];
      if ( v8[0] )
      {
        v10 = 0LL;
        WLGetTSActivityId(&v10);
        if ( (unsigned int)dword_1400E1778 > 5 && tlgKeywordOn((__int64)&dword_1400E1778, 0x400000000000LL) )
        {
          v8[0] = 0x1000000LL;
          v8[1] = &v10;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
            v6,
            (__int64)&unk_1400CCA53,
            v5 + 8);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v9);
    v7 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(v1[4] + 520) )
      v7 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v7);
  }
  WluiAbortUIThread(*((HANDLE *)a1 + 4));
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
}
