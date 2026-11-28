/*
 * XREFs of ?Register@?$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V?$EmptyCreator@VSharableItemTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180303CBC
 * Callers:
 *     ?Register@SharableItemTile@@SAJXZ @ 0x180304060 (-Register@SharableItemTile@@SAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V?$EmptyCreator@VSharableItemTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1803019FC (-Create@-$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V-$EmptyCreator@VSharableItemTile@@.c)
 *     ?Register@?$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V?$StandardCreator@VAnimatedTouchButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180303110 (-Register@-$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V-$StandardCreator@VAnimatedT.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DirectUI::ClassInfo<SharableItemTile,AnimatedTouchButton,DirectUI::EmptyCreator<SharableItemTile>>::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  int v3; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct DirectUI::IClassInfo *v9; // rdi
  int v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v13; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = a1;
  if ( AnimatedTouchButton::s_pClassInfo )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))AnimatedTouchButton::s_pClassInfo)(AnimatedTouchButton::s_pClassInfo);
  }
  else
  {
    v3 = DirectUI::ClassInfo<AnimatedTouchButton,DirectUI::TouchButton,DirectUI::StandardCreator<AnimatedTouchButton>>::Register(
           0LL,
           a2,
           a3);
    if ( v3 < 0 )
      return (unsigned int)v3;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v12, FactoryLock);
  v13 = 0LL;
  if ( DirectUI::ClassInfoBase::ClassExist(
         &v13,
         0LL,
         0,
         AnimatedTouchButton::s_pClassInfo,
         (HINSTANCE)&_ImageBase,
         L"SharableItemTile",
         0) )
  {
    v3 = 0;
    SharableItemTile::s_pClassInfo = v13;
  }
  else
  {
    SharableItemTile::s_pClassInfo = 0LL;
    v14 = 0LL;
    v3 = DirectUI::ClassInfo<SharableItemTile,AnimatedTouchButton,DirectUI::EmptyCreator<SharableItemTile>>::Create(
           v6,
           v5,
           v7,
           v8,
           v11,
           &v14);
    if ( v3 >= 0 )
    {
      v9 = v14;
      v3 = DirectUI::ClassInfoBase::Register(v14);
      if ( v3 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 88LL))(v9);
      else
        SharableItemTile::s_pClassInfo = v9;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v12);
  return (unsigned int)v3;
}
