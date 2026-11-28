/*
 * XREFs of ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x18001DCE4
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlBaseModule__ @ 0x180004740 (ATL--_dynamic_initializer_for___AtlBaseModule__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180017148 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 */

void *__fastcall ATL::CAtlBaseModule::CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  ATL::_AtlBaseModule = 96;
  qword_1803A2008 = 0LL;
  qword_1803A2010 = 0LL;
  qword_1803A2018 = 0LL;
  qword_1803A1FD0 = (__int64)&_ImageBase;
  hModule = (HMODULE)&_ImageBase;
  qword_1803A1FE0 = (__int64)&GUID_ATLVer70;
  xmmword_1803A1FE8 = 0LL;
  byte_1803A1FD8 = 1;
  xmmword_1803A1FF8 = 0LL;
  dword_1803A1FDC = 2048;
  ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)&xmmword_1803A1FE8);
  return &ATL::_AtlBaseModule;
}
