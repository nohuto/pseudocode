/*
 * XREFs of ?Register@?$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V?$StandardCreator@VAnimatedTouchButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180304310
 * Callers:
 *     ?Register@?$ClassInfo@VProgressTile@@VAnimatedTouchButton@@V?$StandardCreator@VProgressTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180304B08 (-Register@-$ClassInfo@VProgressTile@@VAnimatedTouchButton@@V-$StandardCreator@VProgressTile@@@Di.c)
 *     ?Register@?$ClassInfo@VQuickLinkTile@@VAnimatedTouchButton@@V?$StandardCreator@VQuickLinkTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180304C38 (-Register@-$ClassInfo@VQuickLinkTile@@VAnimatedTouchButton@@V-$StandardCreator@VQuickLinkTile@@@.c)
 *     ?Register@?$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V?$EmptyCreator@VSharableItemTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180304EBC (-Register@-$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V-$EmptyCreator@VSharableItemTile.c)
 *     ?Register@AnimatedTouchButton@@SAJXZ @ 0x180305140 (-Register@AnimatedTouchButton@@SAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V?$StandardCreator@VAnimatedTouchButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180302638 (-Create@-$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V-$StandardCreator@VAnimatedTou.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DirectUI::ClassInfo<AnimatedTouchButton,DirectUI::TouchButton,DirectUI::StandardCreator<AnimatedTouchButton>>::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  int v3; // ebx
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  struct DirectUI::IClassInfo *v11; // rdi
  int v13; // [rsp+20h] [rbp-28h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v15; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = a3;
  v15 = a2;
  v14 = a1;
  if ( DirectUI::TouchButton::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::TouchButton::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v3 = DirectUI::TouchButton::Register();
    if ( v3 < 0 )
      return (unsigned int)v3;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v14, FactoryLock);
  v15 = 0LL;
  v6 = (struct DirectUI::IClassInfo *)DirectUI::TouchButton::GetClassInfoPtr();
  if ( DirectUI::ClassInfoBase::ClassExist(&v15, 0LL, 0, v6, (HINSTANCE)&_ImageBase, L"AnimatedTouchButton", 0) )
  {
    v3 = 0;
    AnimatedTouchButton::s_pClassInfo = v15;
  }
  else
  {
    AnimatedTouchButton::s_pClassInfo = 0LL;
    v16 = 0LL;
    v3 = DirectUI::ClassInfo<AnimatedTouchButton,DirectUI::TouchButton,DirectUI::StandardCreator<AnimatedTouchButton>>::Create(
           v8,
           v7,
           v9,
           v10,
           v13,
           &v16);
    if ( v3 >= 0 )
    {
      v11 = v16;
      v3 = DirectUI::ClassInfoBase::Register(v16);
      if ( v3 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v11 + 88LL))(v11);
      else
        AnimatedTouchButton::s_pClassInfo = v11;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v14);
  return (unsigned int)v3;
}
