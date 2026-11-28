/*
 * XREFs of ?Register@?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801C7A74
 * Callers:
 *     ?Register@PauseButton@@SAJXZ @ 0x180497D90 (-Register@PauseButton@@SAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1801C7BBC (-Create@-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@@Dir.c)
 *     ?Register@?$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18021F0C8 (-Register@-$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V-$StandardCreator@VCheckButton@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>::Register()
{
  int v0; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  struct DirectUI::IClassInfo *v6; // rdi
  int v8; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v9; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v10; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( CheckButton::s_pClassInfo )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CheckButton::s_pClassInfo)(CheckButton::s_pClassInfo);
  }
  else
  {
    v0 = DirectUI::ClassInfo<CheckButton,DirectUI::AccessibleButton,DirectUI::StandardCreator<CheckButton>>::Register();
    if ( v0 < 0 )
      return (unsigned int)v0;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
  v10 = 0LL;
  if ( DirectUI::ClassInfoBase::ClassExist(
         &v10,
         (const struct DirectUI::PropertyInfo *const *)&off_1806101A0,
         1u,
         CheckButton::s_pClassInfo,
         (HINSTANCE)&_ImageBase,
         L"PauseButton",
         0) )
  {
    PauseButton::s_pClassInfo = v10;
    v0 = 0;
  }
  else
  {
    PauseButton::s_pClassInfo = 0LL;
    v9 = 0LL;
    v0 = DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>::Create(
           v3,
           v2,
           v4,
           v5,
           v8,
           (__int64)&v9);
    if ( v0 >= 0 )
    {
      v6 = v9;
      v0 = DirectUI::ClassInfoBase::Register(v9);
      if ( v0 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 88LL))(v6);
      else
        PauseButton::s_pClassInfo = v6;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  return (unsigned int)v0;
}
