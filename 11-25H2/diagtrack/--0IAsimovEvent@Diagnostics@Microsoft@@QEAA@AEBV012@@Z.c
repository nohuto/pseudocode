/*
 * XREFs of ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B16F4
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B15B8 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180074AB0 (--0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x1800B1BE8 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 *     ??0?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800B1CAC (--0-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuardReportItem@.c)
 *     ??0?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18018F730 (--0-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@.c)
 *     ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x18019D66C (--__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=13
Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(
        Microsoft::Diagnostics::IAsimovEvent *this,
        const struct Microsoft::Diagnostics::IAsimovEvent *a2)
{
  char v4; // cl
  char v5; // al
  char v6; // cl
  char v7; // al
  char v8; // cl
  char v9; // al
  char v10; // cl
  char v11; // cl
  char v12; // al
  char v13; // cl
  char v14; // al
  char v15; // cl
  char v16; // al
  char v17; // cl
  char v18; // cl
  char v19; // al
  char v20; // cl
  char v21; // al
  char v22; // cl
  char v23; // al
  char v24; // cl
  char v25; // cl
  char v26; // al
  char v27; // cl
  char v28; // al
  char v29; // cl
  char v30; // al
  char v31; // cl

  *(_QWORD *)this = &Microsoft::Diagnostics::IHashable::`vftable';
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  JsonBuilder::JsonBuilder(
    (Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 16),
    (const struct Microsoft::Diagnostics::IAsimovEvent *)((char *)a2 + 16));
  Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
    (Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 40),
    (const struct Microsoft::Diagnostics::IAsimovEvent *)((char *)a2 + 40));
  *((_QWORD *)this + 33) = *((_QWORD *)a2 + 33);
  *((_QWORD *)this + 34) = *((_QWORD *)a2 + 34);
  *((_DWORD *)this + 70) = *((_DWORD *)a2 + 70);
  *((_WORD *)this + 142) = *((_WORD *)a2 + 142);
  *((_WORD *)this + 143) = *((_WORD *)a2 + 143);
  *((_BYTE *)this + 288) = *((_BYTE *)a2 + 288);
  *(_WORD *)((char *)this + 289) = *(_WORD *)((char *)a2 + 289);
  *((_QWORD *)this + 37) = *((_QWORD *)a2 + 37);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this + 304, (__int64)a2 + 304);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this + 336, (__int64)a2 + 336);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this + 368, (__int64)a2 + 368);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this + 400, (__int64)a2 + 400);
  *((_DWORD *)this + 108) = *((_DWORD *)a2 + 108);
  `eh vector copy constructor iterator'(
    (char *)this + 440,
    (char *)a2 + 440,
    0x10uLL,
    5uLL,
    (void (*)(void *, void *))std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>,
    (void (*)(void *))std::shared_ptr<Microsoft::Diagnostics::MarkupMetricFieldInfo>::~shared_ptr<Microsoft::Diagnostics::MarkupMetricFieldInfo>);
  std::vector<Microsoft::Diagnostics::XboxUser>::vector<Microsoft::Diagnostics::XboxUser>(
    (char *)this + 520,
    (char *)a2 + 520);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 68,
    (_QWORD *)a2 + 68);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 70,
    (_QWORD *)a2 + 70);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 72,
    (_QWORD *)a2 + 72);
  std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>(
    (char *)this + 592,
    (char *)a2 + 592);
  *((_QWORD *)this + 77) = *((_QWORD *)a2 + 77);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this + 624, (__int64)a2 + 624);
  *((_WORD *)this + 328) = *((_WORD *)a2 + 328);
  *((_WORD *)this + 329) = *((_WORD *)a2 + 329);
  *((_WORD *)this + 330) = *((_WORD *)a2 + 330);
  *((_QWORD *)this + 83) = *((_QWORD *)a2 + 83);
  *((_QWORD *)this + 84) = *((_QWORD *)a2 + 84);
  *((_DWORD *)this + 170) = *((_DWORD *)a2 + 170);
  *((_DWORD *)this + 171) = *((_DWORD *)a2 + 171);
  *((_DWORD *)this + 172) = *((_DWORD *)a2 + 172);
  *((_DWORD *)this + 173) = *((_DWORD *)a2 + 173);
  v4 = *((_BYTE *)this + 696) ^ (*((_BYTE *)a2 + 696) ^ *((_BYTE *)this + 696)) & 1;
  *((_BYTE *)this + 696) = v4;
  v5 = v4 ^ (*((_BYTE *)a2 + 696) ^ v4) & 2;
  *((_BYTE *)this + 696) = v5;
  v6 = v5 ^ (*((_BYTE *)a2 + 696) ^ v5) & 4;
  *((_BYTE *)this + 696) = v6;
  v7 = v6 ^ (*((_BYTE *)a2 + 696) ^ v6) & 8;
  *((_BYTE *)this + 696) = v7;
  v8 = v7 ^ (*((_BYTE *)a2 + 696) ^ v7) & 0x10;
  *((_BYTE *)this + 696) = v8;
  v9 = v8 ^ (*((_BYTE *)a2 + 696) ^ v8) & 0x20;
  *((_BYTE *)this + 696) = v9;
  v10 = v9 ^ (*((_BYTE *)a2 + 696) ^ v9) & 0x40;
  *((_BYTE *)this + 696) = v10;
  *((_BYTE *)this + 696) = *((_BYTE *)a2 + 696) ^ (*((_BYTE *)a2 + 696) ^ v10) & 0x7F;
  v11 = *((_BYTE *)this + 697) ^ (*((_BYTE *)a2 + 697) ^ *((_BYTE *)this + 697)) & 1;
  *((_BYTE *)this + 697) = v11;
  v12 = v11 ^ (*((_BYTE *)a2 + 697) ^ v11) & 2;
  *((_BYTE *)this + 697) = v12;
  v13 = v12 ^ (*((_BYTE *)a2 + 697) ^ v12) & 4;
  *((_BYTE *)this + 697) = v13;
  v14 = v13 ^ (*((_BYTE *)a2 + 697) ^ v13) & 8;
  *((_BYTE *)this + 697) = v14;
  v15 = v14 ^ (*((_BYTE *)a2 + 697) ^ v14) & 0x10;
  *((_BYTE *)this + 697) = v15;
  v16 = v15 ^ (*((_BYTE *)a2 + 697) ^ v15) & 0x20;
  *((_BYTE *)this + 697) = v16;
  v17 = v16 ^ (*((_BYTE *)a2 + 697) ^ v16) & 0x40;
  *((_BYTE *)this + 697) = v17;
  *((_BYTE *)this + 697) = *((_BYTE *)a2 + 697) ^ (*((_BYTE *)a2 + 697) ^ v17) & 0x7F;
  v18 = *((_BYTE *)this + 698) ^ (*((_BYTE *)a2 + 698) ^ *((_BYTE *)this + 698)) & 1;
  *((_BYTE *)this + 698) = v18;
  v19 = v18 ^ (*((_BYTE *)a2 + 698) ^ v18) & 2;
  *((_BYTE *)this + 698) = v19;
  v20 = v19 ^ (*((_BYTE *)a2 + 698) ^ v19) & 4;
  *((_BYTE *)this + 698) = v20;
  v21 = v20 ^ (*((_BYTE *)a2 + 698) ^ v20) & 8;
  *((_BYTE *)this + 698) = v21;
  v22 = v21 ^ (*((_BYTE *)a2 + 698) ^ v21) & 0x10;
  *((_BYTE *)this + 698) = v22;
  v23 = v22 ^ (*((_BYTE *)a2 + 698) ^ v22) & 0x20;
  *((_BYTE *)this + 698) = v23;
  v24 = v23 ^ (*((_BYTE *)a2 + 698) ^ v23) & 0x40;
  *((_BYTE *)this + 698) = v24;
  *((_BYTE *)this + 698) = *((_BYTE *)a2 + 698) ^ (*((_BYTE *)a2 + 698) ^ v24) & 0x7F;
  v25 = *((_BYTE *)this + 699) ^ (*((_BYTE *)a2 + 699) ^ *((_BYTE *)this + 699)) & 1;
  *((_BYTE *)this + 699) = v25;
  v26 = v25 ^ (*((_BYTE *)a2 + 699) ^ v25) & 2;
  *((_BYTE *)this + 699) = v26;
  v27 = v26 ^ (*((_BYTE *)a2 + 699) ^ v26) & 4;
  *((_BYTE *)this + 699) = v27;
  v28 = v27 ^ (*((_BYTE *)a2 + 699) ^ v27) & 8;
  *((_BYTE *)this + 699) = v28;
  v29 = v28 ^ (*((_BYTE *)a2 + 699) ^ v28) & 0x10;
  *((_BYTE *)this + 699) = v29;
  v30 = v29 ^ (*((_BYTE *)a2 + 699) ^ v29) & 0x20;
  *((_BYTE *)this + 699) = v30;
  v31 = v30 ^ (*((_BYTE *)a2 + 699) ^ v30) & 0x40;
  *((_BYTE *)this + 699) = v31;
  *((_BYTE *)this + 699) = *((_BYTE *)a2 + 699) ^ (*((_BYTE *)a2 + 699) ^ v31) & 0x7F;
  *((_BYTE *)this + 700) ^= (*((_BYTE *)a2 + 700) ^ *((_BYTE *)this + 700)) & 1;
  return this;
}
