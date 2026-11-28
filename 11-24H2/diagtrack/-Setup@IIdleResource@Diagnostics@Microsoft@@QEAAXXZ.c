/*
 * XREFs of ?Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x18026B43C
 * Callers:
 *     ??0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026AA18 (--0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@$$V@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@QEAV21@@Z @ 0x18026AE94 (--$_Emplace_reallocate@$$V@-$vector@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UId.c)
 *     ??$construct@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@$$V@?$_Default_allocator_traits@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@1@QEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18026B0E4 (--$construct@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Mi.c)
 *     McTemplateU0zqqqqqt_EventWriteTransfer @ 0x18026B59C (McTemplateU0zqqqqqt_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::IIdleResource::Setup(Microsoft::Diagnostics::IIdleResource *this)
{
  char v1; // bp
  unsigned __int64 i; // rsi
  __int64 v4; // rcx
  char *v5; // rdx
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  _BYTE v11[32]; // [rsp+58h] [rbp-30h] BYREF

  v1 = 0;
  (*(void (__fastcall **)(Microsoft::Diagnostics::IIdleResource *))(*(_QWORD *)this + 32LL))(this);
  for ( i = 0LL;
        i < (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *))(*(_QWORD *)this + 24LL))(this);
        ++i )
  {
    v5 = (char *)*((_QWORD *)this + 5);
    if ( v5 == *((char **)this + 6) )
    {
      std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::_Emplace_reallocate<>((char **)this + 4, v5);
    }
    else
    {
      std::_Default_allocator_traits<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>::construct<std::deque<Microsoft::Diagnostics::IdleSample>,>(
        v4,
        v5);
      *((_QWORD *)this + 5) += 40LL;
    }
  }
  if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 1) != 0 )
  {
    v6 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *))(*(_QWORD *)this + 24LL))(this);
    v7 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, _BYTE *))(*(_QWORD *)this + 16LL))(
           this,
           v11);
    v1 = 1;
    v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v7);
    McTemplateU0zqqqqqt_EventWriteTransfer(v10, v9, v8, v6);
  }
  if ( (v1 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
}
