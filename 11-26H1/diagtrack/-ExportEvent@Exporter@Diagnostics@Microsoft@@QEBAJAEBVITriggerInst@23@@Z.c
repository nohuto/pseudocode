/*
 * XREFs of ?ExportEvent@Exporter@Diagnostics@Microsoft@@QEBAJAEBVITriggerInst@23@@Z @ 0x1802F8AC8
 * Callers:
 *     ?ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z @ 0x1801EB5F8 (-ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180132D70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Exporter::ExportEvent(
        Microsoft::Diagnostics::Exporter *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 (__fastcall *v4)(_QWORD *, _QWORD, __int64); // rbx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbp
  unsigned int v8; // esi
  _QWORD *FullyQualifiedName; // rax
  _QWORD *v10; // rax
  _BYTE v12[16]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v12, (__int64)this + 32);
  v4 = (__int64 (__fastcall *)(_QWORD *, _QWORD, __int64))*((_QWORD *)this + 19);
  if ( v4 )
  {
    v7 = *((_QWORD *)a2 + 2);
    v8 = 4 * *((_DWORD *)a2 + 6);
    FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v13);
    v10 = (_QWORD *)std::wstring::wstring((__int64)v14, FullyQualifiedName);
    if ( v10[3] > 7uLL )
      v10 = (_QWORD *)*v10;
    v5 = v4(v10, v8, v7);
    std::wstring::_Tidy_deallocate((__int64)v14);
    if ( v5 >= 0 )
    {
      v5 = 0;
      goto LABEL_9;
    }
    v6 = 204LL;
  }
  else
  {
    v5 = -2147024769;
    v6 = 200LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\exporter.cpp",
    (const char *)(unsigned int)v5);
LABEL_9:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
  return (unsigned int)v5;
}
