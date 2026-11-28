/*
 * XREFs of ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BA138
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800816C4 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802018EC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_BYTE *)this + 32) = 0;
  std::wstring::wstring((char *)this + 40);
  std::wstring::wstring((char *)this + 72);
  std::wstring::wstring((char *)this + 104);
  std::wstring::wstring((char *)this + 136);
  std::wstring::wstring((char *)this + 168);
  std::wstring::wstring((char *)this + 200);
  std::wstring::wstring((char *)this + 232);
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_WORD *)this + 144) = 0;
  *((_BYTE *)this + 290) = 0;
  *((_QWORD *)this + 37) = 0xBFF0000000000000uLL;
  std::wstring::wstring((char *)this + 304);
  std::wstring::wstring((char *)this + 336);
  std::wstring::wstring((char *)this + 368);
  std::wstring::wstring((char *)this + 400);
  *((_DWORD *)this + 108) = 0;
  `eh vector constructor iterator'(
    (char *)this + 440,
    0x10uLL,
    5uLL,
    std::shared_ptr<Microsoft::Diagnostics::IConsumer>::shared_ptr<Microsoft::Diagnostics::IConsumer>,
    std::shared_ptr<Microsoft::Diagnostics::DerivedTelemetryEventDef>::~shared_ptr<Microsoft::Diagnostics::DerivedTelemetryEventDef>);
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  std::wstring::wstring((char *)this + 624);
  *((_DWORD *)this + 164) = 0;
  *((_WORD *)this + 330) = 0;
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  *((_QWORD *)this + 86) = 0LL;
  *((_DWORD *)this + 174) = 0x4000;
  *((_BYTE *)this + 700) &= ~1u;
  *((_BYTE *)this + 700) |= 2u;
  return this;
}
