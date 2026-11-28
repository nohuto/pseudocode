/*
 * XREFs of ?Register@?$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V?$StandardCreator@VCDUISizerElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800EA874
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800EB79C (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V?$StandardCreator@VCDUISizerElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1800EA9AC (-Create@-$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V-$StandardCreator@VCDUISizerElement@@.c)
 *     ?Register@CElementWithSite@@SAJXZ @ 0x1800EC580 (-Register@CElementWithSite@@SAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CDUISizerElement,CElementWithSite,DirectUI::StandardCreator<CDUISizerElement>>::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  int v3; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  struct DirectUI::IClassInfo *v9; // rdi
  int v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v13; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = a1;
  if ( CElementWithSite::Class )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CElementWithSite::Class)(CElementWithSite::Class);
  }
  else
  {
    v3 = CElementWithSite::Register();
    if ( v3 < 0 )
      return (unsigned int)v3;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v12, FactoryLock);
  v13 = 0LL;
  if ( DirectUI::ClassInfoBase::ClassExist(
         &v13,
         (const struct DirectUI::PropertyInfo *const *)off_1806185A0,
         0xFu,
         CElementWithSite::Class,
         (HINSTANCE)&_ImageBase,
         L"Sizer",
         0) )
  {
    v3 = 0;
    CDUISizerElement::Class = v13;
  }
  else
  {
    CDUISizerElement::Class = 0LL;
    v14 = 0LL;
    v3 = DirectUI::ClassInfo<CDUISizerElement,CElementWithSite,DirectUI::StandardCreator<CDUISizerElement>>::Create(
           v6,
           v5,
           v7,
           v8,
           v11,
           (__int64)&v14);
    if ( v3 >= 0 )
    {
      v9 = v14;
      v3 = DirectUI::ClassInfoBase::Register(v14);
      if ( v3 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 88LL))(v9);
      else
        CDUISizerElement::Class = v9;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v12);
  return (unsigned int)v3;
}
