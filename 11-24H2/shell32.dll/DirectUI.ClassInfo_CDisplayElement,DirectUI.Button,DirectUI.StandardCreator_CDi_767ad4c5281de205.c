/*
 * XREFs of ?Register@?$ClassInfo@VCDisplayElement@@VButton@DirectUI@@V?$StandardCreator@VCDisplayElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ
 *     ?Register@CDisplayElement@@SAJXZ
 * Callees:
 *     ?Create@?$ClassInfo@VCDisplayElement@@VButton@DirectUI@@V?$StandardCreator@VCDisplayElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CDisplayElement,DirectUI::Button,DirectUI::StandardCreator<CDisplayElement>>::Register()
{
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  int v1; // ebx
  __int64 FactoryLock; // rax
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  struct DirectUI::IClassInfo *v9; // rdi
  int v10; // [rsp+20h] [rbp-48h]
  __int64 v11; // [rsp+30h] [rbp-38h]
  DirectUI *v12; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v13; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v14[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( DirectUI::Button::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::Button::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v1 = DirectUI::Button::Register();
    if ( v1 < 0 )
    {
      return (unsigned int)v1;
    }
  }
  FactoryLock = DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((__int64)v14, FactoryLock);
  v13 = 0LL;
  v3 = DirectUI::Button::GetClassInfoPtr();
  LOBYTE(v11) = 0;
  if ( (unsigned __int8)DirectUI::ClassInfoBase::ClassExist(
                          (__int64)&v13,
                          (__int64)&off_1805F86E0,
                          1LL,
                          v3,
                          (__int64)&_ImageBase,
                          (__int64)L"MetadataDisplayElement",
                          v11) )
  {
    CDisplayElement::Class = v13;
    v1 = 0;
  }
  else
  {
    CDisplayElement::Class = 0LL;
    v12 = 0LL;
    v1 = DirectUI::ClassInfo<CDisplayElement,DirectUI::Button,DirectUI::StandardCreator<CDisplayElement>>::Create(
           v5,
           v4,
           v6,
           v7,
           v10,
           &v12);
    if ( v1 >= 0 )
    {
      v9 = v12;
      v1 = DirectUI::ClassInfoBase::Register((__int64)v12);
      if ( v1 < 0 )
      {
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 88LL))(v9);
      }
      else
      {
        CDisplayElement::Class = v9;
      }
    }
  }
  DirectUI::CritSecLock::~CritSecLock((__int64)v14);
  return (unsigned int)v1;
}
