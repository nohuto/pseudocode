/*
 * XREFs of ?ShouldExportEvent@Exporter@Diagnostics@Microsoft@@QEBA_NAEBVITriggerInst@23@@Z @ 0x1802F92B4
 * Callers:
 *     ?ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z @ 0x1801EB5F8 (-ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z.c)
 *     ?ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1802EAB24 (-ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180132D70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180152700 (-GetGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUProviderGroupInfo@Dia.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12
bool __fastcall Microsoft::Diagnostics::Exporter::ShouldExportEvent(
        Microsoft::Diagnostics::Exporter *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  bool v4; // di
  _QWORD *v5; // rax
  char v6; // bl
  _QWORD *GroupInfo; // rax
  __int64 (__fastcall *v8)(_QWORD *, _QWORD *, _QWORD *, __int64, int *); // r15
  __int64 v9; // r14
  _QWORD *FullyQualifiedName; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  int v16; // ebx
  int v18; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  std::_Ref_count_base *v20; // [rsp+40h] [rbp-C0h]
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  std::_Ref_count_base *v22; // [rsp+50h] [rbp-B0h]
  _BYTE v23[16]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v25[16]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v26[4]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v27[32]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v28[32]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v29[32]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v30[32]; // [rsp+108h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v4 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v23, (__int64)this + 32);
  if ( *((_QWORD *)this + 18) )
  {
    v18 = 0;
    if ( *Microsoft::Diagnostics::IAsimovEvent::GetGroupInfo((__int64)a2, &v21) )
    {
      GroupInfo = Microsoft::Diagnostics::IAsimovEvent::GetGroupInfo((__int64)a2, &v19);
      v5 = (_QWORD *)std::wstring::wstring((__int64)v27, (_QWORD *)(*GroupInfo + 16LL));
      v6 = 6;
    }
    else
    {
      v5 = (_QWORD *)std::wstring::wstring((__int64)v28, (__int64)&Src);
      v6 = 1;
    }
    std::wstring::wstring((__int64)v26, v5);
    if ( (v6 & 4) != 0 )
    {
      v6 &= ~4u;
      std::wstring::_Tidy_deallocate((__int64)v27);
    }
    if ( (v6 & 2) != 0 )
    {
      v6 &= ~2u;
      if ( v20 )
        std::_Ref_count_base::_Decref(v20);
    }
    if ( (v6 & 1) != 0 )
      std::wstring::_Tidy_deallocate((__int64)v28);
    if ( v22 )
      std::_Ref_count_base::_Decref(v22);
    v8 = (__int64 (__fastcall *)(_QWORD *, _QWORD *, _QWORD *, __int64, int *))*((_QWORD *)this + 18);
    v9 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 96LL))(a2);
    FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v24);
    v11 = (_QWORD *)std::wstring::wstring((__int64)v30, FullyQualifiedName);
    v12 = v11;
    if ( v11[3] > 7uLL )
      v12 = (_QWORD *)*v11;
    v13 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a2 + 144LL))(
                      a2,
                      v25);
    v14 = (_QWORD *)std::wstring::wstring((__int64)v29, v13);
    if ( v14[3] > 7uLL )
      v14 = (_QWORD *)*v14;
    v15 = v26;
    if ( v26[3] > 7uLL )
      v15 = (_QWORD *)v26[0];
    v16 = v8(v15, v14, v12, v9, &v18);
    std::wstring::_Tidy_deallocate((__int64)v29);
    std::wstring::_Tidy_deallocate((__int64)v30);
    if ( v16 >= 0 )
      v4 = v18 != 0;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB3,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exporter.cpp",
        (const char *)(unsigned int)v16);
    std::wstring::_Tidy_deallocate((__int64)v26);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v23);
  return v4;
}
