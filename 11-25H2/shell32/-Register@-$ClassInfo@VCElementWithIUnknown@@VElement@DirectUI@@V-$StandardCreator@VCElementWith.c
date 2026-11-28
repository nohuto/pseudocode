/*
 * XREFs of ?Register@?$ClassInfo@VCElementWithIUnknown@@VElement@DirectUI@@V?$StandardCreator@VCElementWithIUnknown@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18017BD08
 * Callers:
 *     ?Register@CElementWithSite@@SAJXZ @ 0x1800EC580 (-Register@CElementWithSite@@SAJXZ.c)
 *     ?Register@?$ClassInfo@VCElementWithSite@@VCElementWithIUnknown@@V?$StandardCreator@VCElementWithSite@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18017BBD0 (-Register@-$ClassInfo@VCElementWithSite@@VCElementWithIUnknown@@V-$StandardCreator@VCElementWith.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCElementWithIUnknown@@VElement@DirectUI@@V?$StandardCreator@VCElementWithIUnknown@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1800EF9AC (-Create@-$ClassInfo@VCElementWithIUnknown@@VElement@DirectUI@@V-$StandardCreator@VCElementWithIU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CElementWithIUnknown,DirectUI::Element,DirectUI::StandardCreator<CElementWithIUnknown>>::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // ebx
  struct DirectUI::IClassInfo *v12; // rdi
  int v13; // [rsp+20h] [rbp-28h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v15; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = a3;
  v15 = a2;
  v14 = a1;
  if ( DirectUI::Element::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::Element::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v10 = DirectUI::Element::Register();
    if ( v10 < 0 )
      return (unsigned int)v10;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v14, FactoryLock);
  v15 = 0LL;
  v5 = (struct DirectUI::IClassInfo *)DirectUI::Element::GetClassInfoPtr();
  if ( DirectUI::ClassInfoBase::ClassExist(&v15, 0LL, 0, v5, (HINSTANCE)&_ImageBase, L"CElementWithIUnknown", 0) )
  {
    v10 = 0;
    CElementWithIUnknown::Class = v15;
  }
  else
  {
    CElementWithIUnknown::Class = 0LL;
    v16 = 0LL;
    v10 = DirectUI::ClassInfo<CElementWithIUnknown,DirectUI::Element,DirectUI::StandardCreator<CElementWithIUnknown>>::Create(
            v7,
            v6,
            v8,
            v9,
            v13,
            &v16);
    if ( v10 >= 0 )
    {
      v12 = v16;
      v10 = DirectUI::ClassInfoBase::Register(v16);
      if ( v10 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v12 + 88LL))(v12);
      else
        CElementWithIUnknown::Class = v12;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v14);
  return (unsigned int)v10;
}
