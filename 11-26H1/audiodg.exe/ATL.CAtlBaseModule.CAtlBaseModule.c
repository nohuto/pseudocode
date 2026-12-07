/*
 * XREFs of ??0CAtlBaseModule@ATL@@QEAA@XZ
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlBaseModule__
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 */

void *__fastcall ATL::CAtlBaseModule::CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  ATL::_AtlBaseModule = 96;
  qword_1400E6358 = 0LL;
  qword_1400E6360 = 0LL;
  qword_1400E6368 = 0LL;
  qword_1400E6320 = (__int64)&_ImageBase;
  qword_1400E6318 = (__int64)&_ImageBase;
  qword_1400E6330 = (__int64)&GUID_ATLVer70;
  xmmword_1400E6338 = 0LL;
  byte_1400E6328 = 1;
  xmmword_1400E6348 = 0LL;
  dword_1400E632C = 2048;
  if ( (int)ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)&xmmword_1400E6338) < 0 )
  {
    ATL::CAtlBaseModule::m_bInitFailed = 1;
  }
  return &ATL::_AtlBaseModule;
}
