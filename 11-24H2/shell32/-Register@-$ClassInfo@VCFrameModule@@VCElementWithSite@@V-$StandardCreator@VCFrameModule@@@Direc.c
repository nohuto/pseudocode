/*
 * XREFs of ?Register@?$ClassInfo@VCFrameModule@@VCElementWithSite@@V?$StandardCreator@VCFrameModule@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18000FD08
 * Callers:
 *     ?Register@CFrameModule@@SAJXZ @ 0x18000F7AC (-Register@CFrameModule@@SAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCFrameModule@@VCElementWithSite@@V?$StandardCreator@VCFrameModule@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18000E46C (-Create@-$ClassInfo@VCFrameModule@@VCElementWithSite@@V-$StandardCreator@VCFrameModule@@@DirectU.c)
 *     ?Register@CElementWithSite@@SAJXZ @ 0x18000FE50 (-Register@CElementWithSite@@SAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CFrameModule,CElementWithSite,DirectUI::StandardCreator<CFrameModule>>::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ebx
  struct DirectUI::IClassInfo *v10; // rdi
  int v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v13; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = a1;
  if ( CElementWithSite::Class )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CElementWithSite::Class)(CElementWithSite::Class);
  }
  else
  {
    v8 = CElementWithSite::Register();
    if ( v8 < 0 )
      return (unsigned int)v8;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v12, FactoryLock);
  v13 = 0LL;
  if ( DirectUI::ClassInfoBase::ClassExist(
         &v13,
         (const struct DirectUI::PropertyInfo *const *)&off_1805F8080,
         1u,
         CElementWithSite::Class,
         (HINSTANCE)&_ImageBase,
         L"CFrameModule",
         0) )
  {
    v8 = 0;
    CFrameModule::Class = v13;
  }
  else
  {
    CFrameModule::Class = 0LL;
    v14 = 0LL;
    v8 = DirectUI::ClassInfo<CFrameModule,CElementWithSite,DirectUI::StandardCreator<CFrameModule>>::Create(
           v5,
           v4,
           v6,
           v7,
           v11,
           &v14);
    if ( v8 >= 0 )
    {
      v10 = v14;
      v8 = DirectUI::ClassInfoBase::Register(v14);
      if ( v8 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v10 + 88LL))(v10);
      else
        CFrameModule::Class = v10;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v12);
  return (unsigned int)v8;
}
