/*
 * XREFs of ?Register@?$ClassInfo@VCReadingPaneModuleHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCReadingPaneModuleHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801A9F24
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x18000F06C (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Create@?$ClassInfo@VCReadingPaneModuleHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCReadingPaneModuleHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180355A7C (-Create@-$ClassInfo@VCReadingPaneModuleHost@@VHWNDHost@DirectUI@@V-$StandardCreator@VCReadingPan.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 DirectUI::ClassInfo<CReadingPaneModuleHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CReadingPaneModuleHost>>::Register()
{
  int v0; // ebx
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v3; // rax
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  struct DirectUI::IClassInfo *v8; // rdi
  int v10; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v11; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v12; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( DirectUI::HWNDHost::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::HWNDHost::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v0 = DirectUI::HWNDHost::Register();
    if ( v0 < 0 )
      return (unsigned int)v0;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v13, FactoryLock);
  v12 = 0LL;
  v3 = (struct DirectUI::IClassInfo *)DirectUI::HWNDHost::GetClassInfoPtr();
  if ( DirectUI::ClassInfoBase::ClassExist(&v12, 0LL, 0, v3, (HINSTANCE)&_ImageBase, L"CReadingPaneModuleHost", 0) )
  {
    CReadingPaneModuleHost::Class = v12;
    v0 = 0;
  }
  else
  {
    CReadingPaneModuleHost::Class = 0LL;
    v11 = 0LL;
    v0 = DirectUI::ClassInfo<CReadingPaneModuleHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CReadingPaneModuleHost>>::Create(
           v5,
           v4,
           v6,
           v7,
           v10,
           (__int64)&v11);
    if ( v0 >= 0 )
    {
      v8 = v11;
      v0 = DirectUI::ClassInfoBase::Register(v11);
      if ( v0 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v8 + 88LL))(v8);
      else
        CReadingPaneModuleHost::Class = v8;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  return (unsigned int)v0;
}
