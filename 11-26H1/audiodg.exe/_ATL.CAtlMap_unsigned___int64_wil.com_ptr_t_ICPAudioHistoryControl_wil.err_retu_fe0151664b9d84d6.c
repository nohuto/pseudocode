/*
 * XREFs of _ATL::CAtlMap_unsigned___int64_wil::com_ptr_t_ICPAudioHistoryControl_wil::err_returncode_policy__ATL::CElementTraits_unsigned___int64__ATL::CElementTraits_wil::com_ptr_t_ICPAudioHistoryControl_wil::err_returncode_policy_____::SetAt_::_1_::catch$1
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?RemoveNode@?$CAtlMap@_KV?$com_ptr_t@UICPAudioHistoryControl@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$com_ptr_t@UICPAudioHistoryControl@@Uerr_returncode_policy@wil@@@wil@@@4@@ATL@@AEAAXPEAVCNode@12@0@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn ATL::CAtlMap_unsigned___int64_wil::com_ptr_t_ICPAudioHistoryControl_wil::err_returncode_policy__ATL::CElementTraits_unsigned___int64__ATL::CElementTraits_wil::com_ptr_t_ICPAudioHistoryControl_wil::err_returncode_policy_____::SetAt_::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 i; // r8

  v3 = *(_QWORD *)(a2 + 120);
  if ( !v3 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  v4 = *(_QWORD *)(a2 + 96);
  v5 = (unsigned int)(*(_DWORD *)(v3 + 24) % *(_DWORD *)(v4 + 16));
  if ( v3 == *(_QWORD *)(*(_QWORD *)v4 + 8 * v5) )
  {
    i = 0LL;
  }
  else
  {
    for ( i = *(_QWORD *)(*(_QWORD *)v4 + 8 * v5); *(_QWORD *)(i + 16) != v3; i = *(_QWORD *)(i + 16) )
    {
      ;
    }
  }
  ATL::CAtlMap<unsigned __int64,wil::com_ptr_t<ICPAudioHistoryControl,wil::err_returncode_policy>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<wil::com_ptr_t<ICPAudioHistoryControl,wil::err_returncode_policy>>>::RemoveNode(
    *(_QWORD *)(a2 + 96),
    v3,
    i);
  throw;
}
