/*
 * XREFs of ??1_lambda_f25c37099038263181b5186a3fa41b37_@@QEAA@XZ @ 0x18015EB64
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents_::_1_::dtor$3 @ 0x18037578E (_Microsoft--Diagnostics--AgentManager--SendUpdatedTriggerSettingsToAgents_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AgentManager::SendUpdatedAuthorizationInfoToAgents_::_1_::dtor$1 @ 0x18038145A (_Microsoft--Diagnostics--AgentManager--SendUpdatedAuthorizationInfoToAgents_--_1_--dtor$1.c)
 *     __lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()_::_1_::dtor$2 @ 0x180381AA3 (__lambda_2fa3e3d11fb97352afa77a4a13bfb543_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall _lambda_f25c37099038263181b5186a3fa41b37_::~_lambda_f25c37099038263181b5186a3fa41b37_(
        _lambda_f25c37099038263181b5186a3fa41b37_ *this)
{
  std::_Ref_count_base *v1; // rcx

  v1 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
