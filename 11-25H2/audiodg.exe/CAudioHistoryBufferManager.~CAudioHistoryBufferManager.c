/*
 * XREFs of ??1CAudioHistoryBufferManager@@QEAA@XZ
 * Callers:
 *     ?reset@?$unique_ptr@VCAudioHistoryBufferManager@@U?$default_delete@VCAudioHistoryBufferManager@@@wistd@@@wistd@@QEAAXPEAVCAudioHistoryBufferManager@@@Z
 *     _dynamic_atexit_destructor_for__g_AudioHistoryManager___0
 * Callees:
 *     ?RemoveAll@?$CAtlMap@_KV?$com_ptr_t@UICPAudioHistoryControl@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$com_ptr_t@UICPAudioHistoryControl@@Uerr_returncode_policy@wil@@@wil@@@4@@ATL@@QEAAXXZ
 */

void __fastcall CAudioHistoryBufferManager::~CAudioHistoryBufferManager(_RTL_CRITICAL_SECTION *this)
{
  ATL::CAtlMap<unsigned __int64,wil::com_ptr_t<ICPAudioHistoryControl,wil::err_returncode_policy>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<wil::com_ptr_t<ICPAudioHistoryControl,wil::err_returncode_policy>>>::RemoveAll((__int64)&this[1]);
  DeleteCriticalSection(this);
}
