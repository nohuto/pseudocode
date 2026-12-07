/*
 * XREFs of ?_OnResumeFromSuspend@CServiceModule@@IEAAXXZ
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabSvcReworkHibernation@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_StopOobeProcesses@CServiceModule@@IEAAXK@Z
 *     ?_TryStartSystemProcesses@CServiceModule@@IEAAXPEAVCPenSession@@_N@Z
 *     ?count@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEBA_KAEBK@Z
 *     ?IsShuttingDown@CPenSession@@QEBA_NXZ
 */

void __fastcall CServiceModule::_OnResumeFromSuspend(CServiceModule *this)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  struct CPenSession *v4; // rsi
  int v5; // ebp
  int v6; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabSvcReworkHibernation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabSvcReworkHibernation>::GetImpl'::`2'::impl);
  if ( *((_BYTE *)this + 832) )
  {
    v2 = 0LL;
    for ( *((_BYTE *)this + 832) = 0; (unsigned int)v2 < *((_DWORD *)this + 75); v2 = (unsigned int)(v2 + 1) )
    {
      v3 = *((_QWORD *)this + 36);
      v4 = *(struct CPenSession **)(v3 + 8 * v2);
      if ( *((_DWORD *)v4 + 6) == 1 && !CPenSession::IsShuttingDown(*(CPenSession **)(v3 + 8 * v2)) )
      {
        v5 = *((_DWORD *)v4 + 3);
        v6 = v5;
        if ( !std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::count(
                (__int64 *)this + 102,
                (unsigned int *)&v6) )
        {
          if ( *((_DWORD *)this + 21) )
          {
            CServiceModule::_StopOobeProcesses((struct _GUID *)this, v5);
          }
          CServiceModule::_TryStartSystemProcesses(this, v4, 0);
        }
      }
    }
  }
}
