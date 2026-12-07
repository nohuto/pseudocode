/*
 * XREFs of ??1?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@UEAA@XZ
 * Callers:
 *     ??1CAudioDGModule@@UEAA@XZ
 *     _CAudioDGModule::CAudioDGModule_::_1_::dtor$0
 * Callees:
 *     ?ExecuteObjectMain@CAtlComModule@ATL@@QEAAX_N@Z
 *     ?Term@CAtlComModule@ATL@@QEAAXXZ
 *     ?Term@CAtlModule@ATL@@QEAAXXZ
 */

void __fastcall ATL::CAtlExeModuleT<CAudioDGModule>::~CAtlExeModuleT<CAudioDGModule>(ATL::CAtlModule *this)
{
  ATL::CAtlComModule::ExecuteObjectMain(this, 0);
  ATL::CAtlModule::Term(this);
  ATL::CAtlComModule::Term((ATL::CAtlComModule *)&ATL::_AtlComModule);
  if ( *((_BYTE *)this + 98) )
  {
    CoUninitialize();
  }
  ATL::CAtlModule::Term(this);
}
