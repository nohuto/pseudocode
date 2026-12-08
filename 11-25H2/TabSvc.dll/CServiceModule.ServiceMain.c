/*
 * XREFs of ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CServiceModule@@QEAAXXZ
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z
 *     ?Start@CServiceModule@@QEAAHXZ
 *     ?Stop@CServiceModule@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WppCleanupUm
 *     WppInitUm
 */

void __fastcall CServiceModule::ServiceMain(unsigned int a1, unsigned __int16 **a2)
{
  const unsigned __int16 *v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  qword_18004C060 = 0LL;
  WPP_MAIN_CB = (__int64)&qword_18004C078;
  qword_18004C068 = 1LL;
  qword_18004C088 = 0LL;
  qword_18004C078 = 0LL;
  qword_18004C090 = 1LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ControlGuid;
  qword_18004C048 = (__int64)&WPP_ThisDir_CTLGUID_MobTabPerfTraceProvider;
  WPP_GLOBAL_Control = (WPP_TRACE_CONTROL_BLOCK *)&WPP_MAIN_CB;
  WppInitUm();
  try
  {
    if ( (unsigned int)CServiceModule::Init((CServiceModule *)&_Module, v4, a1, a2)
      && (unsigned int)CServiceModule::Start((CServiceModule *)&_Module) )
    {
      if ( (*(unsigned int (__fastcall **)(void *))(_Module + 8LL))(&_Module) )
      {
        return;
      }
      CServiceModule::Stop((CServiceModule *)&_Module);
    }
    CServiceModule::Destroy((CServiceModule *)&_Module, v5, v6, v7);
    WppCleanupUm();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0xBCD, v8, v9);
  }
}
