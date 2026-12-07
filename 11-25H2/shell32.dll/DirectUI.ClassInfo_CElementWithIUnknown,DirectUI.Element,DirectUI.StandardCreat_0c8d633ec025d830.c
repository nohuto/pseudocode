/*
 * XREFs of ?Register@?$ClassInfo@VCElementWithIUnknown@@VElement@DirectUI@@V?$StandardCreator@VCElementWithIUnknown@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 * Callers:
 *     ?Register@?$ClassInfo@VCElementWithSite@@VCElementWithIUnknown@@V?$StandardCreator@VCElementWithSite@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 *     ?Register@CElementWithSite@@SAJXZ
 * Callees:
 *     ?Create@?$ClassInfo@VCElementWithIUnknown@@VElement@DirectUI@@V?$StandardCreator@VCElementWithIUnknown@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DirectUI::ClassInfo<CElementWithIUnknown,DirectUI::Element,DirectUI::StandardCreator<CElementWithIUnknown>>::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI *a3)
{
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  __int64 FactoryLock; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // ebx
  struct DirectUI::IClassInfo *v12; // rdi
  int v13; // [rsp+20h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v16; // [rsp+58h] [rbp+10h] BYREF
  DirectUI *v17; // [rsp+60h] [rbp+18h] BYREF

  v17 = a3;
  v16 = a2;
  v15 = a1;
  if ( DirectUI::Element::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::Element::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v10 = DirectUI::Element::Register();
    if ( v10 < 0 )
    {
      return (unsigned int)v10;
    }
  }
  FactoryLock = DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((__int64)&v15, FactoryLock);
  v16 = 0LL;
  v5 = DirectUI::Element::GetClassInfoPtr();
  LOBYTE(v14) = 0;
  if ( (unsigned __int8)DirectUI::ClassInfoBase::ClassExist(
                          (__int64)&v16,
                          0LL,
                          0LL,
                          v5,
                          (__int64)&_ImageBase,
                          (__int64)L"CElementWithIUnknown",
                          v14) )
  {
    v10 = 0;
    CElementWithIUnknown::Class = v16;
  }
  else
  {
    CElementWithIUnknown::Class = 0LL;
    v17 = 0LL;
    v10 = DirectUI::ClassInfo<CElementWithIUnknown,DirectUI::Element,DirectUI::StandardCreator<CElementWithIUnknown>>::Create(
            v7,
            v6,
            v8,
            v9,
            v13,
            &v17);
    if ( v10 >= 0 )
    {
      v12 = v17;
      v10 = DirectUI::ClassInfoBase::Register((__int64)v17);
      if ( v10 < 0 )
      {
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v12 + 88LL))(v12);
      }
      else
      {
        CElementWithIUnknown::Class = v12;
      }
    }
  }
  DirectUI::CritSecLock::~CritSecLock((__int64)&v15);
  return (unsigned int)v10;
}
