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
  qword_180069AE8 = 0LL;
  qword_180069AF0 = 0LL;
  qword_180069AF8 = 0LL;
  qword_180069AB0 = (__int64)&_ImageBase;
  qword_180069AA8 = (__int64)&_ImageBase;
  qword_180069AC0 = (__int64)&GUID_ATLVer70;
  xmmword_180069AC8 = 0LL;
  byte_180069AB8 = 1;
  xmmword_180069AD8 = 0LL;
  dword_180069ABC = 2048;
  ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)&xmmword_180069AC8);
  return &ATL::_AtlBaseModule;
}
