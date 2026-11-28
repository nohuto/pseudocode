/*
 * XREFs of ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x1800F98E0
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlBaseModule__ @ 0x180009350 (ATL--_dynamic_initializer_for___AtlBaseModule__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x1800F996C (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 */

void *__fastcall ATL::CAtlBaseModule::CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  ATL::_AtlBaseModule = 96;
  qword_1804CF328 = 0LL;
  qword_1804CF330 = 0LL;
  qword_1804CF338 = 0LL;
  qword_1804CF2F0 = (__int64)&_ImageBase;
  qword_1804CF2E8 = (HINSTANCE)&_ImageBase;
  qword_1804CF300 = (__int64)&GUID_ATLVer70;
  xmmword_1804CF308 = 0LL;
  byte_1804CF2F8 = 1;
  xmmword_1804CF318 = 0LL;
  dword_1804CF2FC = 2048;
  ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&xmmword_1804CF308);
  return &ATL::_AtlBaseModule;
}
