/*
 * XREFs of ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x1800253F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CServiceModule@@QEAAXXZ @ 0x18001DE90 (-Destroy@CServiceModule@@QEAAXXZ.c)
 *     ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x1800214FC (-Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z.c)
 *     ?Start@CServiceModule@@QEAAHXZ @ 0x1800267DC (-Start@CServiceModule@@QEAAHXZ.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x1800272A0 (-Stop@CServiceModule@@QEAAXXZ.c)
 *     WppCleanupUm @ 0x180031968 (WppCleanupUm.c)
 *     WppInitUm @ 0x180031A68 (WppInitUm.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  WPP_GLOBAL_Control = (struct _GUID *)&WPP_MAIN_CB;
  WppInitUm();
  try
  {
    if ( (unsigned int)CServiceModule::Init((CServiceModule *)&_Module, v4, a1, a2)
      && (unsigned int)CServiceModule::Start((CServiceModule *)&_Module) )
    {
      if ( (*(unsigned int (__fastcall **)(void *))(_Module + 8LL))(&_Module) )
        return;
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
