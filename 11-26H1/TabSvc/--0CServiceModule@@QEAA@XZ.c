/*
 * XREFs of ??0CServiceModule@@QEAA@XZ @ 0x18001A9F8
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x180002970 (_dynamic_initializer_for___Module__.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015BF4 (--2@YAPEAX_K@Z.c)
 *     ??0?$queue@UtagDESKTOP_SWITCH_REPORT@@V?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@XZ @ 0x18001A90C (--0-$queue@UtagDESKTOP_SWITCH_REPORT@@V-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKT.c)
 */

// Hidden C++ exception states: #wind=11
CServiceModule *__fastcall CServiceModule::CServiceModule(CServiceModule *this)
{
  _QWORD *v1; // rax

  _Module = (__int64)&CServiceModule::`vftable';
  qword_18004A1B8 = 10LL;
  qword_18004A1B0 = (__int64)&unk_18004A160;
  qword_18004A218 = 10LL;
  qword_18004A210 = (__int64)&unk_18004A1C0;
  qword_18004A2C8 = 10LL;
  qword_18004A2C0 = (__int64)&unk_18004A220;
  dword_18004A310 = -1;
  qword_18004A318 = 0LL;
  qword_18004A320 = 0LL;
  qword_18004A328 = 0LL;
  qword_18004A330 = 0LL;
  qword_18004A338 = 0LL;
  *(_QWORD *)&qword_18004A340 = 0LL;
  qword_18004A348 = 0LL;
  qword_18004A350 = 0LL;
  stru_18004A358.Ptr = 0LL;
  std::queue<tagDESKTOP_SWITCH_REPORT>::queue<tagDESKTOP_SWITCH_REPORT,std::deque<tagDESKTOP_SWITCH_REPORT>>(qword_18004A360);
  qword_18004A388 = 0LL;
  qword_18004A390 = 0LL;
  v1 = operator new(0x20uLL);
  *v1 = v1;
  v1[1] = v1;
  v1[2] = v1;
  *((_WORD *)v1 + 12) = 257;
  qword_18004A388 = (__int64)v1;
  byte_18004A398 = 0;
  qword_18004A3A0 = 0LL;
  byte_18004A3A8 = 0;
  return (CServiceModule *)&_Module;
}
