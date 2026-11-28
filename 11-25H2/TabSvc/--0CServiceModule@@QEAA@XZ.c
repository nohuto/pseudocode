/*
 * XREFs of ??0CServiceModule@@QEAA@XZ @ 0x18001C17C
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x180002AB0 (_dynamic_initializer_for___Module__.c)
 * Callees:
 *     ??0?$_Deque_alloc@$0A@U?$_Deque_base_types@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@AEBV?$allocator@UtagDESKTOP_SWITCH_REPORT@@@1@@Z @ 0x18001BC30 (--0-$_Deque_alloc@$0A@U-$_Deque_base_types@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_S.c)
 *     ??0?$set@KU?$less@K@std@@V?$allocator@K@2@@std@@QEAA@XZ @ 0x18001C048 (--0-$set@KU-$less@K@std@@V-$allocator@K@2@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=13
CServiceModule *__fastcall CServiceModule::CServiceModule(CServiceModule *this)
{
  _Module = &CServiceModule::`vftable';
  unk_18004C238 = 10LL;
  qword_18004C230 = (__int64)&unk_18004C1E0;
  qword_18004C298 = 10LL;
  qword_18004C290 = (__int64)&unk_18004C240;
  qword_18004C348 = 10LL;
  qword_18004C340 = (__int64)&unk_18004C2A0;
  dword_18004C390 = -1;
  qword_18004C398 = 0LL;
  SRWLock = 0LL;
  xmmword_18004C3A8 = 0LL;
  byte_18004C3B8 = 0;
  std::set<unsigned long>::set<unsigned long>(qword_18004C3C0);
  qword_18004C3D0 = 0LL;
  qword_18004C3D8 = 0LL;
  stru_18004C3E0.Ptr = 0LL;
  qword_18004C3E8 = 0LL;
  qword_18004C3F0 = 0LL;
  *(_QWORD *)&qword_18004C3F8 = 0LL;
  qword_18004C400 = 0LL;
  qword_18004C408 = 0LL;
  stru_18004C410.Ptr = 0LL;
  std::_Deque_alloc<0,std::_Deque_base_types<tagDESKTOP_SWITCH_REPORT>>::_Deque_alloc<0,std::_Deque_base_types<tagDESKTOP_SWITCH_REPORT>>(&qword_18004C418);
  std::set<unsigned long>::set<unsigned long>(&qword_18004C440);
  byte_18004C450 = 0;
  _InterlockedExchange(&dword_18004C454, 0);
  _InterlockedExchange(&dword_18004C458, 0);
  qword_18004C45C = 0LL;
  stru_18004C468.Ptr = 0LL;
  qword_18004C470 = 0LL;
  byte_18004C478 = 0;
  return (CServiceModule *)&_Module;
}
