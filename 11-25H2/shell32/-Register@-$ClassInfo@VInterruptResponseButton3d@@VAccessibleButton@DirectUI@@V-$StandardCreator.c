/*
 * XREFs of ?Register@?$ClassInfo@VInterruptResponseButton3d@@VAccessibleButton@DirectUI@@V?$StandardCreator@VInterruptResponseButton3d@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803C0828
 * Callers:
 *     ?Register@InterruptResponseButton3d@@SAJXZ @ 0x1803C0F90 (-Register@InterruptResponseButton3d@@SAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Create@?$ClassInfo@VInterruptResponseButton3d@@VAccessibleButton@DirectUI@@V?$StandardCreator@VInterruptResponseButton3d@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1803BC458 (-Create@-$ClassInfo@VInterruptResponseButton3d@@VAccessibleButton@DirectUI@@V-$StandardCreator@V.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<InterruptResponseButton3d,DirectUI::AccessibleButton,DirectUI::StandardCreator<InterruptResponseButton3d>>::Register()
{
  int v0; // ebx
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  struct DirectUI::IClassInfo *v8; // rdi
  int v10; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v11; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v12; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( DirectUI::AccessibleButton::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::AccessibleButton::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v0 = DirectUI::AccessibleButton::Register();
    if ( v0 < 0 )
      return (unsigned int)v0;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v13, FactoryLock);
  v12 = 0LL;
  v3 = (struct DirectUI::IClassInfo *)DirectUI::AccessibleButton::GetClassInfoPtr();
  if ( DirectUI::ClassInfoBase::ClassExist(
         &v12,
         (const struct DirectUI::PropertyInfo *const *)off_180656C28,
         1u,
         v3,
         (HINSTANCE)&_ImageBase,
         L"InterruptResponseButton3d",
         0) )
  {
    InterruptResponseButton3d::s_pClassInfo = v12;
    v0 = 0;
  }
  else
  {
    InterruptResponseButton3d::s_pClassInfo = 0LL;
    v11 = 0LL;
    v0 = DirectUI::ClassInfo<InterruptResponseButton3d,DirectUI::AccessibleButton,DirectUI::StandardCreator<InterruptResponseButton3d>>::Create(
           v5,
           v4,
           v6,
           v7,
           v10,
           &v11);
    if ( v0 >= 0 )
    {
      v8 = v11;
      v0 = DirectUI::ClassInfoBase::Register(v11);
      if ( v0 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v8 + 88LL))(v8);
      else
        InterruptResponseButton3d::s_pClassInfo = v8;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  return (unsigned int)v0;
}
