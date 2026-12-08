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
  qword_1400C4950 = 0LL;
  dword_1400C4958 = 0;
  dword_1400C495C = 0;
  qword_1400C4948 = 0LL;
  qword_1400C4910 = (__int64)&_ImageBase;
  hModule = (HMODULE)&_ImageBase;
  qword_1400C4920 = (__int64)&GUID_ATLVer70;
  xmmword_1400C4928 = 0LL;
  byte_1400C4918 = 1;
  xmmword_1400C4938 = 0LL;
  dword_1400C491C = 2048;
  if ( (int)ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)&xmmword_1400C4928) < 0 )
  {
    ATL::CAtlBaseModule::m_bInitFailed = 1;
  }
  return &ATL::_AtlBaseModule;
}
