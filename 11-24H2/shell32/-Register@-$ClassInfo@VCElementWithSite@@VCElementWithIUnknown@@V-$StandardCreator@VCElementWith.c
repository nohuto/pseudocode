/*
 * XREFs of ?Register@?$ClassInfo@VCElementWithSite@@VCElementWithIUnknown@@V?$StandardCreator@VCElementWithSite@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180183640
 * Callers:
 *     ?Register@CElementWithSite@@SAJXZ @ 0x18000FE50 (-Register@CElementWithSite@@SAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCElementWithSite@@VCElementWithIUnknown@@V?$StandardCreator@VCElementWithSite@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180012B30 (-Create@-$ClassInfo@VCElementWithSite@@VCElementWithIUnknown@@V-$StandardCreator@VCElementWithSi.c)
 *     ?Register@?$ClassInfo@VCElementWithIUnknown@@VElement@DirectUI@@V?$StandardCreator@VCElementWithIUnknown@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180183778 (-Register@-$ClassInfo@VCElementWithIUnknown@@VElement@DirectUI@@V-$StandardCreator@VCElementWith.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CElementWithSite,CElementWithIUnknown,DirectUI::StandardCreator<CElementWithSite>>::Register(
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
  if ( CElementWithIUnknown::Class )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CElementWithIUnknown::Class)(CElementWithIUnknown::Class);
  }
  else
  {
    v8 = DirectUI::ClassInfo<CElementWithIUnknown,DirectUI::Element,DirectUI::StandardCreator<CElementWithIUnknown>>::Register();
    if ( v8 < 0 )
      return (unsigned int)v8;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v12, FactoryLock);
  v13 = 0LL;
  if ( DirectUI::ClassInfoBase::ClassExist(
         &v13,
         0LL,
         0,
         CElementWithIUnknown::Class,
         (HINSTANCE)&_ImageBase,
         L"CElementWithSite",
         0) )
  {
    v8 = 0;
    CElementWithSite::Class = v13;
  }
  else
  {
    CElementWithSite::Class = 0LL;
    v14 = 0LL;
    v8 = DirectUI::ClassInfo<CElementWithSite,CElementWithIUnknown,DirectUI::StandardCreator<CElementWithSite>>::Create(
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
        CElementWithSite::Class = v10;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v12);
  return (unsigned int)v8;
}
