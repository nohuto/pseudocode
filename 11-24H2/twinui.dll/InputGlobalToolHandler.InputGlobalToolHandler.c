/*
 * XREFs of ??0InputGlobalToolHandler@@QEAA@XZ
 * Callers:
 *     ??$make_shared@VInputGlobalToolHandler@@$$V@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ
 * Callees:
 *     ??0?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_GCBacklightController@@QEAAPEAXI@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z
 *     ?Shutdown@CBacklightController@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=10
InputGlobalToolHandler *__fastcall InputGlobalToolHandler::InputGlobalToolHandler(InputGlobalToolHandler *this)
{
  _QWORD *v2; // rax
  CBacklightController *v3; // rcx
  void (*v4)(void *); // rdx
  void *v5; // r8
  CBacklightController *v6; // rcx
  CBacklightController *v8; // [rsp+30h] [rbp-78h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+40h] [rbp-68h] BYREF

  v8 = this;
  *(_DWORD *)this = 0;
  *(_QWORD *)((char *)this + 4) = 1000LL;
  *((_DWORD *)this + 3) = 500;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>((_QWORD *)this + 13);
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = *(_QWORD *)this;
  *((_OWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 7LL;
  *((_WORD *)this + 72) = 0;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_WORD *)this + 104) = 0;
  *((_DWORD *)this + 6) = 0;
  memset_0(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) && spc.VideoDimPresent )
  {
    v2 = operator new(48LL);
    *(_WORD *)v2 = 0;
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
    *((_DWORD *)v2 + 10) = 0;
    v8 = 0LL;
    v3 = (CBacklightController *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = v2;
    if ( v3 )
    {
      CBacklightController::`scalar deleting destructor'(v3);
    }
    std::unique_ptr<CBacklightController>::~unique_ptr<CBacklightController>(&v8);
    if ( (int)CBacklightController::Initialize(*((CBacklightController **)this + 2), v4, v5) < 0 )
    {
      CBacklightController::Shutdown(*((CBacklightController **)this + 2));
      v6 = (CBacklightController *)*((_QWORD *)this + 2);
      *((_QWORD *)this + 2) = 0LL;
      if ( v6 )
      {
        CBacklightController::`scalar deleting destructor'(v6);
      }
    }
  }
  if ( *((_QWORD *)this + 2) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      50,
      "InputGlobalToolHandler: IsBrightnessToolSupported=%d",
      1);
  }
  return this;
}
