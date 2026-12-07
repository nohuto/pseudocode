/*
 * XREFs of ?Register@?$ClassInfo@VCEditElement@@VHWNDFloat@@V?$StandardCreator@VCEditElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ
 *     ?Register@CEditElement@@SAJXZ
 * Callees:
 *     ?Create@?$ClassInfo@VCEditElement@@VHWNDFloat@@V?$StandardCreator@VCEditElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z
 *     ?Register@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 DirectUI::ClassInfo<CEditElement,HWNDFloat,DirectUI::StandardCreator<CEditElement>>::Register()
{
  int v0; // ebx
  __int64 FactoryLock; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  struct DirectUI::IClassInfo *v6; // rdi
  int v8; // [rsp+20h] [rbp-48h]
  __int64 v9; // [rsp+30h] [rbp-38h]
  DirectUI *v10; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v11; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( HWNDFloat::Class )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))HWNDFloat::Class)(HWNDFloat::Class);
  }
  else
  {
    v0 = DirectUI::ClassInfo<HWNDFloat,DirectUI::ElementWithHWND,DirectUI::StandardCreator<HWNDFloat>>::Register();
    if ( v0 < 0 )
    {
      return (unsigned int)v0;
    }
  }
  FactoryLock = DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((__int64)v12, FactoryLock);
  v11 = 0LL;
  LOBYTE(v9) = 0;
  if ( (unsigned __int8)DirectUI::ClassInfoBase::ClassExist(
                          (__int64)&v11,
                          (__int64)&off_180627B50,
                          1LL,
                          (__int64)HWNDFloat::Class,
                          (__int64)&_ImageBase,
                          (__int64)L"InplaceEdit",
                          v9) )
  {
    CEditElement::Class = v11;
    v0 = 0;
  }
  else
  {
    CEditElement::Class = 0LL;
    v10 = 0LL;
    v0 = DirectUI::ClassInfo<CEditElement,HWNDFloat,DirectUI::StandardCreator<CEditElement>>::Create(
           v3,
           v2,
           v4,
           v5,
           v8,
           &v10);
    if ( v0 >= 0 )
    {
      v6 = v10;
      v0 = DirectUI::ClassInfoBase::Register((__int64)v10);
      if ( v0 < 0 )
      {
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 88LL))(v6);
      }
      else
      {
        CEditElement::Class = v6;
      }
    }
  }
  DirectUI::CritSecLock::~CritSecLock((__int64)v12);
  return (unsigned int)v0;
}
