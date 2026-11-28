/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload_::_2_::_lambda_2_::operator() @ 0x1801D6730
 * Callers:
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D6DF8 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@5@Z @ 0x180003710 (--$Write@U-$_tlgWrapperByVal@$00@@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U3@@-$_tlgWriteTe.c)
 *     ??R?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x18001CD20 (--R-$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovUploadWork.c)
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x18002B948 (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAXPEAU_TP_WORK@@@Z @ 0x18014E0B0 (-Destroy@-$DestroyThreadPoolWork@$00@details@wil@@SAXPEAU_TP_WORK@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload_::_2_::_lambda_2_::operator()(
        __int64 a1,
        char a2)
{
  void *v4; // rsi
  _TP_WORK *ThreadpoolWork; // rbx
  const char *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  _BYTE v11[8]; // [rsp+48h] [rbp-39h] BYREF
  void *v12; // [rsp+50h] [rbp-31h] BYREF
  _TP_WORK *v13; // [rsp+58h] [rbp-29h] BYREF
  __int64 v14; // [rsp+60h] [rbp-21h] BYREF
  __int16 v15; // [rsp+68h] [rbp-19h]
  _BYTE v16[8]; // [rsp+70h] [rbp-11h] BYREF
  __int128 v17; // [rsp+78h] [rbp-9h]
  __int128 v18; // [rsp+88h] [rbp+7h]
  char v19; // [rsp+98h] [rbp+17h]
  char v20; // [rsp+99h] [rbp+18h]
  int v21; // [rsp+9Ah] [rbp+19h]
  __int16 v22; // [rsp+9Eh] [rbp+1Dh]
  __int128 v23; // [rsp+A0h] [rbp+1Fh] BYREF
  __int128 v24; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v19 = a2;
  v20 = 1;
  v21 = 0;
  v22 = 0;
  std::wstring::wstring((__int64)&v23, (_QWORD *)a1);
  v13 = (_TP_WORK *)operator new(0x88uLL);
  v16[0] = v19;
  v16[1] = 1;
  v17 = v23;
  v18 = v24;
  *(_QWORD *)&v24 = 0LL;
  *((_QWORD *)&v24 + 1) = 7LL;
  LOWORD(v23) = 0;
  v4 = (void *)Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem((__int64)v13, (__int64)v16);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v23);
  ThreadpoolWork = CreateThreadpoolWork(
                     (PTP_WORK_CALLBACK)Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback,
                     v4,
                     0LL);
  if ( !ThreadpoolWork )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2DB,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      v6);
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 4096LL) )
  {
    v12 = v4;
    v13 = ThreadpoolWork;
    v14 = *(_QWORD *)a1;
    v15 = 2 * *(_WORD *)(a1 + 8);
    v11[0] = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v7,
      (__int64)&unk_1803F7BF4,
      v8,
      v9,
      (__int64)v11,
      &v14,
      (__int64)&v13,
      (__int64)&v12);
  }
  SubmitThreadpoolWork(ThreadpoolWork);
  wil::details::DestroyThreadPoolWork<1>::Destroy(ThreadpoolWork);
  if ( v4 )
    std::default_delete<Microsoft::Diagnostics::AsimovUploadWorkItem>::operator()(
      v10,
      (Microsoft::Diagnostics::AsimovUploadWorkItem *)v4);
}
