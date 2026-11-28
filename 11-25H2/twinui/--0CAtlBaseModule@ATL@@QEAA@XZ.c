/*
 * XREFs of ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x1800F9830
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlBaseModule__ @ 0x180009350 (ATL--_dynamic_initializer_for___AtlBaseModule__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x1800F98BC (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 */

void *__fastcall ATL::CAtlBaseModule::CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  ATL::_AtlBaseModule = 96;
  qword_1804D0328 = 0LL;
  qword_1804D0330 = 0LL;
  qword_1804D0338 = 0LL;
  qword_1804D02F0 = (__int64)&_ImageBase;
  qword_1804D02E8 = (HINSTANCE)&_ImageBase;
  qword_1804D0300 = (__int64)&GUID_ATLVer70;
  xmmword_1804D0308 = 0LL;
  byte_1804D02F8 = 1;
  xmmword_1804D0318 = 0LL;
  dword_1804D02FC = 2048;
  ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&xmmword_1804D0308);
  return &ATL::_AtlBaseModule;
}
