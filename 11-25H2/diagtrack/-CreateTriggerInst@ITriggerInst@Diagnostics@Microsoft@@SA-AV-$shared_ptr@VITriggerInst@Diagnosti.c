/*
 * XREFs of ?CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@VTriggerType@23@@Z @ 0x180065584
 * Callers:
 *     ?ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x180064DC8 (-ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VITriggerInst@.c)
 *     ?CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV123@@Z @ 0x1802B9414 (-CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnostics.c)
 * Callees:
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x180065678 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18010B92C (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18017B55C (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@XZ @ 0x1802B8BCC (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VAsimovSy.c)
 *     ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1802B8D2C (--$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTimeTriggerIn.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::CreateTriggerInst(
        _QWORD *a1,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  int v4; // ebx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  unsigned int v9; // [rsp+20h] [rbp-38h]
  _BYTE v10[8]; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v11; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned __int8 v13; // [rsp+68h] [rbp+10h] BYREF

  v4 = a2;
  if ( (unsigned int)dword_1804643B0 > 5 && (qword_1804643C0 & 1) != 0 && (qword_1804643C8 & 1) == qword_1804643C8 )
  {
    v13 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      (_DWORD)a1,
      (unsigned int)&unk_1804085E5,
      a3,
      a4,
      (__int64)&v13);
  }
  if ( (_BYTE)v4 )
  {
    if ( v4 == 1 )
    {
      v6 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::TimeTriggerInst,>(v10);
    }
    else
    {
      if ( v4 != 2 )
      {
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0xB74,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
          (const char *)0x65E,
          v9);
        *a1 = 0LL;
        a1[1] = 0LL;
        return a1;
      }
      v6 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::AsimovSyntheticEvent,>(v10);
    }
  }
  else
  {
    v6 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(v10);
  }
  *a1 = *v6;
  v7 = v6[1];
  *v6 = 0LL;
  a1[1] = v7;
  v6[1] = 0LL;
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return a1;
}
