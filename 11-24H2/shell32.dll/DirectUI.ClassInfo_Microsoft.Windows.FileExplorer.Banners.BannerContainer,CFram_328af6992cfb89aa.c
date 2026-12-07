/*
 * XREFs of ?Register@?$ClassInfo@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@VCFrameModule@@V?$StandardCreator@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ
 *     ?Register@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@SAJXZ
 * Callees:
 *     ?Create@?$ClassInfo@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@VCFrameModule@@V?$StandardCreator@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z
 *     ?Register@CFrameModule@@SAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DirectUI::ClassInfo<Microsoft::Windows::FileExplorer::Banners::BannerContainer,CFrameModule,DirectUI::StandardCreator<Microsoft::Windows::FileExplorer::Banners::BannerContainer>>::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI *a3)
{
  int v3; // ebx
  __int64 FactoryLock; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct DirectUI::IClassInfo *v10; // rdi
  int v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-38h]
  DirectUI *v13; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v14; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v15[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( CFrameModule::Class )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CFrameModule::Class)(CFrameModule::Class);
  }
  else
  {
    v3 = CFrameModule::Register(0LL, a2, a3);
    if ( v3 < 0 )
    {
      return (unsigned int)v3;
    }
  }
  FactoryLock = DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((__int64)v15, FactoryLock);
  v14 = 0LL;
  LOBYTE(v12) = 0;
  if ( (unsigned __int8)DirectUI::ClassInfoBase::ClassExist(
                          (__int64)&v14,
                          0LL,
                          0LL,
                          (__int64)CFrameModule::Class,
                          (__int64)&_ImageBase,
                          (__int64)L"BannerContainer",
                          v12) )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerContainer::Class = v14;
    v3 = 0;
  }
  else
  {
    Microsoft::Windows::FileExplorer::Banners::BannerContainer::Class = 0LL;
    v13 = 0LL;
    v3 = DirectUI::ClassInfo<Microsoft::Windows::FileExplorer::Banners::BannerContainer,CFrameModule,DirectUI::StandardCreator<Microsoft::Windows::FileExplorer::Banners::BannerContainer>>::Create(
           v6,
           v5,
           v7,
           v8,
           v11,
           &v13);
    if ( v3 >= 0 )
    {
      v10 = v13;
      v3 = DirectUI::ClassInfoBase::Register((__int64)v13);
      if ( v3 < 0 )
      {
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v10 + 88LL))(v10);
      }
      else
      {
        Microsoft::Windows::FileExplorer::Banners::BannerContainer::Class = v10;
      }
    }
  }
  DirectUI::CritSecLock::~CritSecLock((__int64)v15);
  return (unsigned int)v3;
}
