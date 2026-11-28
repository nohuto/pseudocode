/*
 * XREFs of ?CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@VTriggerType@23@@Z @ 0x1800812E8
 * Callers:
 *     ?ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x18007B2B8 (-ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VITriggerInst@.c)
 *     ?CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV123@@Z @ 0x1800803A0 (-CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnostics.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800814C8 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@XZ @ 0x180100268 (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VAsimovSy.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180144C64 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801E87A0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1802E5BBC (--$-0$$V@-$_Ref_count_obj2@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::CreateTriggerInst(
        _QWORD *a1,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  int v4; // ebx
  _QWORD *v6; // rax
  __int64 v8; // rax
  unsigned int v9; // [rsp+20h] [rbp-38h]
  _BYTE v10[8]; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v11; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned __int8 v13; // [rsp+68h] [rbp+10h] BYREF
  void *v14; // [rsp+70h] [rbp+18h]

  v4 = a2;
  if ( (unsigned int)dword_1804793B8 > 5 && (qword_1804793C8 & 1) != 0 && (qword_1804793D0 & 1) == qword_1804793D0 )
  {
    v13 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      (_DWORD)a1,
      (unsigned int)&unk_18041D24B,
      a3,
      a4,
      (__int64)&v13);
  }
  if ( (_BYTE)v4 )
  {
    if ( v4 == 1 )
    {
      v14 = operator new(0x450uLL);
      v8 = std::_Ref_count_obj2<Microsoft::Diagnostics::TimeTriggerInst>::_Ref_count_obj2<Microsoft::Diagnostics::TimeTriggerInst>(v14);
      *a1 = v8 + 16;
      a1[1] = v8;
      return a1;
    }
    if ( v4 != 2 )
    {
      wil::details::in1diag3::Log_Win32(
        retaddr,
        (void *)0xB4D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)0x65E,
        v9);
      *a1 = 0LL;
      a1[1] = 0LL;
      return a1;
    }
    v6 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::AsimovSyntheticEvent,>(v10);
  }
  else
  {
    v6 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(v10);
  }
  *a1 = *v6;
  a1[1] = v6[1];
  *v6 = 0LL;
  v6[1] = 0LL;
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return a1;
}
