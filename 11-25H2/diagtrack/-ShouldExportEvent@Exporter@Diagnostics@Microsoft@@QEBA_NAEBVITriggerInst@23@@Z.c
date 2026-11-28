/*
 * XREFs of ?ShouldExportEvent@Exporter@Diagnostics@Microsoft@@QEBA_NAEBVITriggerInst@23@@Z @ 0x1802D8BB0
 * Callers:
 *     ?ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z @ 0x1802BEE24 (-ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z.c)
 *     ?ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1802BF590 (-ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800EC30C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18010AC60 (-GetGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUProviderGroupInfo@Dia.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12
bool __fastcall Microsoft::Diagnostics::Exporter::ShouldExportEvent(
        Microsoft::Diagnostics::Exporter *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  bool v4; // r14
  __int64 v5; // rax
  char v6; // bl
  _QWORD *GroupInfo; // rax
  __int64 (__fastcall *v8)(__int64, __int64, __int64, __int64, int *); // rsi
  __int64 v9; // rdi
  _QWORD *FullyQualifiedName; // rax
  __int64 v11; // rax
  __int64 v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // ebx
  int v19; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  std::_Ref_count_base *v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  std::_Ref_count_base *v23; // [rsp+50h] [rbp-B0h]
  _BYTE v24[16]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v26[16]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v27[32]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v28[32]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v29[32]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v30[32]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v31[32]; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v4 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v24,
    (Microsoft::Diagnostics::Exporter *)((char *)this + 32));
  if ( *((_QWORD *)this + 12) )
  {
    v19 = 0;
    if ( *Microsoft::Diagnostics::IAsimovEvent::GetGroupInfo((__int64)a2, &v22) )
    {
      GroupInfo = Microsoft::Diagnostics::IAsimovEvent::GetGroupInfo((__int64)a2, &v20);
      v5 = std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v28, *GroupInfo + 16LL);
      v6 = 6;
    }
    else
    {
      v5 = std::wstring::wstring((__int64)v29, (__int64)&LocaleName);
      v6 = 1;
    }
    std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v27, v5);
    if ( (v6 & 4) != 0 )
    {
      v6 &= ~4u;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    }
    if ( (v6 & 2) != 0 )
    {
      v6 &= ~2u;
      if ( v21 )
        std::_Ref_count_base::_Decref(v21);
    }
    if ( (v6 & 1) != 0 )
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    if ( v23 )
      std::_Ref_count_base::_Decref(v23);
    v8 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, int *))*((_QWORD *)this + 12);
    v9 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 96LL))(a2);
    FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v25);
    v11 = std::wstring::wstring((__int64)v31, FullyQualifiedName);
    v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v11);
    v13 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a2 + 144LL))(
                      a2,
                      v26);
    v14 = std::wstring::wstring((__int64)v30, v13);
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v14);
    v15 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v27);
    v17 = v8(v15, v16, v12, v9, &v19);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
    if ( v17 >= 0 )
      v4 = v19 != 0;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB3,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exporter.cpp",
        (const char *)(unsigned int)v17);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v24);
  return v4;
}
