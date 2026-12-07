/*
 * XREFs of ?Register@?$ClassInfo@VCElementWithSite@@VCElementWithIUnknown@@V?$StandardCreator@VCElementWithSite@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 * Callers:
 *     ?Register@CElementWithSite@@SAJXZ
 * Callees:
 *     ?Create@?$ClassInfo@VCElementWithSite@@VCElementWithIUnknown@@V?$StandardCreator@VCElementWithSite@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z
 *     ?Register@?$ClassInfo@VCElementWithIUnknown@@VElement@DirectUI@@V?$StandardCreator@VCElementWithIUnknown@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DirectUI::ClassInfo<CElementWithSite,CElementWithIUnknown,DirectUI::StandardCreator<CElementWithSite>>::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI *a3)
{
  __int64 FactoryLock; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ebx
  struct DirectUI::IClassInfo *v10; // rdi
  int v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+30h] [rbp-18h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v14; // [rsp+58h] [rbp+10h] BYREF
  DirectUI *v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = a3;
  v14 = a2;
  v13 = a1;
  if ( CElementWithIUnknown::Class )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CElementWithIUnknown::Class)(CElementWithIUnknown::Class);
  }
  else
  {
    v8 = DirectUI::ClassInfo<CElementWithIUnknown,DirectUI::Element,DirectUI::StandardCreator<CElementWithIUnknown>>::Register(
           0LL,
           a2,
           a3);
    if ( v8 < 0 )
    {
      return (unsigned int)v8;
    }
  }
  FactoryLock = DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((__int64)&v13, FactoryLock);
  v14 = 0LL;
  LOBYTE(v12) = 0;
  if ( (unsigned __int8)DirectUI::ClassInfoBase::ClassExist(
                          (__int64)&v14,
                          0LL,
                          0LL,
                          (__int64)CElementWithIUnknown::Class,
                          (__int64)&_ImageBase,
                          (__int64)L"CElementWithSite",
                          v12) )
  {
    v8 = 0;
    CElementWithSite::Class = v14;
  }
  else
  {
    CElementWithSite::Class = 0LL;
    v15 = 0LL;
    v8 = DirectUI::ClassInfo<CElementWithSite,CElementWithIUnknown,DirectUI::StandardCreator<CElementWithSite>>::Create(
           v5,
           v4,
           v6,
           v7,
           v11,
           &v15);
    if ( v8 >= 0 )
    {
      v10 = v15;
      v8 = DirectUI::ClassInfoBase::Register((__int64)v15);
      if ( v8 < 0 )
      {
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v10 + 88LL))(v10);
      }
      else
      {
        CElementWithSite::Class = v10;
      }
    }
  }
  DirectUI::CritSecLock::~CritSecLock((__int64)&v13);
  return (unsigned int)v8;
}
