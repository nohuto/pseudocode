/*
 * XREFs of ?Register@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800EDEE4
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800EB79C (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?Register@?$ClassInfo@VCAppControlHost@@VHWNDFloat@@V?$StandardCreator@VCAppControlHost@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18019C3AC (-Register@-$ClassInfo@VCAppControlHost@@VHWNDFloat@@V-$StandardCreator@VCAppControlHost@@@Direct.c)
 *     ?Register@?$ClassInfo@VCEditElement@@VHWNDFloat@@V?$StandardCreator@VCEditElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801CAC78 (-Register@-$ClassInfo@VCEditElement@@VHWNDFloat@@V-$StandardCreator@VCEditElement@@@DirectUI@@@D.c)
 * Callees:
 *     ?Create@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1800EE05C (-Create@-$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V-$StandardCreator@VHWNDFloat@@@3@@Di.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 DirectUI::ClassInfo<HWNDFloat,DirectUI::ElementWithHWND,DirectUI::StandardCreator<HWNDFloat>>::Register()
{
  int v0; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v2; // rax
  int v3; // edx
  int v4; // ecx
  int v5; // r8d
  int v6; // r9d
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct DirectUI::IClassInfo *v9; // rdi
  int v10; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v11; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v12; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( DirectUI::ElementWithHWND::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::ElementWithHWND::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v0 = DirectUI::ElementWithHWND::Register();
    if ( v0 < 0 )
      return (unsigned int)v0;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v13, FactoryLock);
  v12 = 0LL;
  v2 = (struct DirectUI::IClassInfo *)DirectUI::ElementWithHWND::GetClassInfoPtr();
  if ( DirectUI::ClassInfoBase::ClassExist(&v12, 0LL, 0, v2, (HINSTANCE)&_ImageBase, L"HWNDFloat", 0) )
  {
    HWNDFloat::Class = v12;
    v0 = 0;
  }
  else
  {
    HWNDFloat::Class = 0LL;
    v11 = 0LL;
    v0 = DirectUI::ClassInfo<HWNDFloat,DirectUI::ElementWithHWND,DirectUI::StandardCreator<HWNDFloat>>::Create(
           v4,
           v3,
           v5,
           v6,
           v10,
           (__int64)&v11);
    if ( v0 >= 0 )
    {
      v9 = v11;
      v0 = DirectUI::ClassInfoBase::Register(v11);
      if ( v0 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 88LL))(v9);
      else
        HWNDFloat::Class = v9;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  return (unsigned int)v0;
}
