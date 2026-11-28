/*
 * XREFs of ?Register@?$ClassInfo@VConflictItemTile@@VInterruptButton@@V?$StandardCreator@VConflictItemTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180217620
 * Callers:
 *     ?Register@ConflictItemTile@@SAJXZ @ 0x1801D1160 (-Register@ConflictItemTile@@SAJXZ.c)
 * Callees:
 *     ?Register@?$ClassInfo@VInterruptButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VInterruptButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180217788 (-Register@-$ClassInfo@VInterruptButton@@VAccessibleButton@DirectUI@@V-$StandardCreator@VInterrup.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Create@?$ClassInfo@VConflictItemTile@@VInterruptButton@@V?$StandardCreator@VConflictItemTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1803B43BC (-Create@-$ClassInfo@VConflictItemTile@@VInterruptButton@@V-$StandardCreator@VConflictItemTile@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<ConflictItemTile,InterruptButton,DirectUI::StandardCreator<ConflictItemTile>>::Register()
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

  if ( InterruptButton::s_pClassInfo )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))InterruptButton::s_pClassInfo)(InterruptButton::s_pClassInfo);
  }
  else
  {
    v0 = DirectUI::ClassInfo<InterruptButton,DirectUI::AccessibleButton,DirectUI::StandardCreator<InterruptButton>>::Register();
    if ( v0 < 0 )
      return (unsigned int)v0;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
  v10 = 0LL;
  if ( DirectUI::ClassInfoBase::ClassExist(
         &v10,
         (const struct DirectUI::PropertyInfo *const *)off_18063F600,
         2u,
         InterruptButton::s_pClassInfo,
         (HINSTANCE)&_ImageBase,
         L"ConflictItemTile",
         0) )
  {
    ConflictItemTile::s_pClassInfo = v10;
    v0 = 0;
  }
  else
  {
    ConflictItemTile::s_pClassInfo = 0LL;
    v9 = 0LL;
    v0 = DirectUI::ClassInfo<ConflictItemTile,InterruptButton,DirectUI::StandardCreator<ConflictItemTile>>::Create(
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
        ConflictItemTile::s_pClassInfo = v6;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  return (unsigned int)v0;
}
