/*
 * XREFs of ??0?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAA@XZ
 * Callers:
 *     ??0CAudioDGModule@@QEAA@XZ
 * Callees:
 *     ?ExecuteObjectMain@CAtlComModule@ATL@@QEAAX_N@Z
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 */

__int64 *ATL::CAtlExeModuleT<CAudioDGModule>::CAtlExeModuleT<CAudioDGModule>()
{
  HRESULT v0; // eax
  ATL::CAtlComModule *v1; // rcx

  xmmword_1400E6108 = 0LL;
  xmmword_1400E6118 = 0LL;
  qword_1400E6128 = 0LL;
  qword_1400E60F8 = 0LL;
  qword_1400E6100 = 0LL;
  ATL::_pAtlModule = (struct ATL::CAtlModule *)&_AtlModule;
  qword_1400E6130 = 0LL;
  if ( (int)ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)&xmmword_1400E6108) >= 0 )
  {
    LODWORD(qword_1400E60F8) = 56;
  }
  else
  {
    ATL::CAtlBaseModule::m_bInitFailed = 1;
  }
  ATL::CAtlModule::m_libid = LIBID_PolicyServerLib;
  dword_1400E6138 = GetCurrentThreadId();
  qword_1400E6140 = 0LL;
  dword_1400E6148 = 5000;
  dword_1400E614C = 1000;
  byte_1400E6150 = 1;
  byte_1400E6152 = 0;
  v0 = CoInitializeEx(0LL, 0);
  if ( v0 >= 0 )
  {
    byte_1400E6152 = 1;
LABEL_9:
    ATL::CAtlComModule::ExecuteObjectMain(v1, 1);
    return &_AtlModule;
  }
  if ( v0 == -2147417850 && GetModuleHandleW(L"Mscoree.dll") )
  {
    goto LABEL_9;
  }
  ATL::CAtlBaseModule::m_bInitFailed = 1;
  return &_AtlModule;
}
