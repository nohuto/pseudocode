/*
 * XREFs of ?Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AAD08
 * Callers:
 *     ??$make_unique@VIdleDiskResource@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VIdleDiskResource@Diagnostics@Microsoft@@U?$default_delete@VIdleDiskResource@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1802AA350 (--$make_unique@VIdleDiskResource@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VIdleDisk.c)
 *     ??0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802AA3EC (--0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$emplace_back@$$V@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@XZ @ 0x1802AA9AC (--$emplace_back@$$V@-$vector@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSampl.c)
 *     McTemplateU0zqqqqqt_EventWriteTransfer @ 0x1802AAE8C (McTemplateU0zqqqqqt_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::IIdleResource::Setup(Microsoft::Diagnostics::IIdleResource *this)
{
  char v1; // si
  unsigned __int64 i; // rdi
  unsigned int v4; // edi
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _BYTE v8[32]; // [rsp+58h] [rbp-30h] BYREF

  v1 = 0;
  (*(void (__fastcall **)(Microsoft::Diagnostics::IIdleResource *))(*(_QWORD *)this + 32LL))(this);
  for ( i = 0LL;
        i < (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *))(*(_QWORD *)this + 24LL))(this);
        ++i )
  {
    std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::emplace_back<>((_QWORD *)this + 4);
  }
  if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 1) != 0 )
  {
    v4 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *))(*(_QWORD *)this + 24LL))(this);
    v5 = (_QWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, _BYTE *))(*(_QWORD *)this + 16LL))(
                     this,
                     v8);
    v1 = 1;
    if ( v5[3] > 7uLL )
      v5 = (_QWORD *)*v5;
    McTemplateU0zqqqqqt_EventWriteTransfer(v7, v6, v5, v4);
  }
  if ( (v1 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v8);
}
