/*
 * XREFs of ?Register@?$ClassInfo@VCCommandModule@@VCFrameModule@@V?$StandardCreator@VCCommandModule@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18000E328
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x18000F06C (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCCommandModule@@VCFrameModule@@V?$StandardCreator@VCCommandModule@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18000D148 (-Create@-$ClassInfo@VCCommandModule@@VCFrameModule@@V-$StandardCreator@VCCommandModule@@@DirectU.c)
 *     ?Register@CFrameModule@@SAJXZ @ 0x18000F7AC (-Register@CFrameModule@@SAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CCommandModule,CFrameModule,DirectUI::StandardCreator<CCommandModule>>::Register()
{
  int v0; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  struct DirectUI::IClassInfo *v6; // rdi
  int v8; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v9; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v10; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( CFrameModule::Class )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CFrameModule::Class)(CFrameModule::Class);
  }
  else
  {
    v0 = CFrameModule::Register();
    if ( v0 < 0 )
      return (unsigned int)v0;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
  v10 = 0LL;
  if ( DirectUI::ClassInfoBase::ClassExist(
         &v10,
         (const struct DirectUI::PropertyInfo *const *)off_1805FA618,
         2u,
         CFrameModule::Class,
         (HINSTANCE)&_ImageBase,
         L"FolderBandModule",
         0) )
  {
    CCommandModule::Class = v10;
    v0 = 0;
  }
  else
  {
    CCommandModule::Class = 0LL;
    v9 = 0LL;
    v0 = DirectUI::ClassInfo<CCommandModule,CFrameModule,DirectUI::StandardCreator<CCommandModule>>::Create(
           v3,
           v2,
           v4,
           v5,
           v8,
           &v9);
    if ( v0 >= 0 )
    {
      v6 = v9;
      v0 = DirectUI::ClassInfoBase::Register(v9);
      if ( v0 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 88LL))(v6);
      else
        CCommandModule::Class = v6;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  return (unsigned int)v0;
}
