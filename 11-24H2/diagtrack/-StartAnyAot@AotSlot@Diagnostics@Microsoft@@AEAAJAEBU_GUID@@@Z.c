/*
 * XREFs of ?StartAnyAot@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@@Z @ 0x1802B48FC
 * Callers:
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180182F44 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180008754 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180025BAC (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3F8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800CDBB8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x180191BF4 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AotSlot::StartAnyAot(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        __int64 a3,
        std::_Ref_count_base *a4)
{
  int started; // esi
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  __int64 result; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  std::_Ref_count_base *v17[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int16 v19; // [rsp+70h] [rbp+8h] BYREF
  char v20; // [rsp+72h] [rbp+Ah]
  __int64 v21; // [rsp+80h] [rbp+18h] BYREF
  char *v22; // [rsp+88h] [rbp+20h] BYREF

  *(_OWORD *)v17 = 0LL;
  started = 0;
  v7 = (_QWORD *)*((_QWORD *)this + 18);
  v8 = (_QWORD *)*v7;
  try
  {
    while ( 1 )
    {
      if ( v8 == v7 )
      {
        if ( started < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x400,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)started);
        if ( v17[1] )
          std::_Ref_count_base::_Decref(v17[1]);
        return (unsigned int)started;
      }
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=(v17, v8 + 3);
      v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
      a4 = v17[0];
      if ( !v10 )
        goto LABEL_31;
      v11 = *(_QWORD *)&a2->Data1 - *((_QWORD *)v17[0] + 5);
      if ( *(_QWORD *)&a2->Data1 == *((_QWORD *)v17[0] + 5) )
        v11 = *(_QWORD *)a2->Data4 - *((_QWORD *)v17[0] + 6);
      if ( v11 )
      {
LABEL_31:
        if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 64LL) )
        {
          v21 = *((_QWORD *)a4 + 3);
          v22 = (char *)a4 + 40;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
            v12,
            (__int64)&unk_180409806,
            v13,
            (__int64)a4,
            &v22,
            (__int64)&v21);
          a4 = v17[0];
        }
        v19 = 0;
        v20 = 0;
        started = Microsoft::Diagnostics::TraceSlot::StartTracingHelper(
                    this,
                    (struct _GUID *)((char *)a4 + 40),
                    (char **)v17,
                    (char *)&v19);
        if ( started >= 0 )
          break;
      }
      v8 = (_QWORD *)*v8;
    }
    TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v14,
                     v15,
                     (const char *)a4);
    Microsoft::Diagnostics::TraceManager::OnAfterTraceStarted(
      (__int64)TraceManager,
      *((_BYTE *)this + 360),
      *((_DWORD *)v17[0] + 8));
    if ( v17[1] )
      std::_Ref_count_base::_Decref(v17[1]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x402,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           (const char *)a4);
  }
  return result;
}
