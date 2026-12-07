/*
 * XREFs of ?Register@?$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V?$StandardCreator@VCMetadataElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ
 *     ?Register@CMetadataElement@@SAJXZ
 * Callees:
 *     ?Create@?$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V?$StandardCreator@VCMetadataElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z
 *     ?Register@?$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V?$StandardCreator@VCMetadataLabel@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 DirectUI::ClassInfo<CMetadataElement,CMetadataLabel,DirectUI::StandardCreator<CMetadataElement>>::Register()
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

  if ( CMetadataLabel::Class )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CMetadataLabel::Class)(CMetadataLabel::Class);
  }
  else
  {
    v0 = DirectUI::ClassInfo<CMetadataLabel,DirectUI::Element,DirectUI::StandardCreator<CMetadataLabel>>::Register();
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
                          0LL,
                          0LL,
                          (__int64)CMetadataLabel::Class,
                          (__int64)&_ImageBase,
                          (__int64)L"MetadataElement",
                          v9) )
  {
    CMetadataElement::Class = v11;
    v0 = 0;
  }
  else
  {
    CMetadataElement::Class = 0LL;
    v10 = 0LL;
    v0 = DirectUI::ClassInfo<CMetadataElement,CMetadataLabel,DirectUI::StandardCreator<CMetadataElement>>::Create(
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
        CMetadataElement::Class = v6;
      }
    }
  }
  DirectUI::CritSecLock::~CritSecLock((__int64)v12);
  return (unsigned int)v0;
}
