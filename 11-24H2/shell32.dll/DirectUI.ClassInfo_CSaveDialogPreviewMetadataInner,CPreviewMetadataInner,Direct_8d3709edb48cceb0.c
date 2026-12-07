/*
 * XREFs of ?Register@?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ
 * Callees:
 *     ?Create@?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z
 *     ?Register@?$ClassInfo@VCPreviewMetadataInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewMetadataInner@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DirectUI::ClassInfo<CSaveDialogPreviewMetadataInner,CPreviewMetadataInner,DirectUI::StandardCreator<CSaveDialogPreviewMetadataInner>>::Register(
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
  int v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-38h]
  DirectUI *v13; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v14; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v15[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( CPreviewMetadataInner::Class )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CPreviewMetadataInner::Class)(CPreviewMetadataInner::Class);
  }
  else
  {
    v8 = DirectUI::ClassInfo<CPreviewMetadataInner,CElementWithSite,DirectUI::StandardCreator<CPreviewMetadataInner>>::Register(
           0LL,
           a2,
           a3);
    if ( v8 < 0 )
    {
      return (unsigned int)v8;
    }
  }
  FactoryLock = DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((__int64)v15, FactoryLock);
  v14 = 0LL;
  LOBYTE(v12) = 0;
  if ( (unsigned __int8)DirectUI::ClassInfoBase::ClassExist(
                          (__int64)&v14,
                          0LL,
                          0LL,
                          (__int64)CPreviewMetadataInner::Class,
                          (__int64)&_ImageBase,
                          (__int64)L"SaveDialogPreviewMetadataInner",
                          v12) )
  {
    CSaveDialogPreviewMetadataInner::Class = v14;
    v8 = 0;
  }
  else
  {
    CSaveDialogPreviewMetadataInner::Class = 0LL;
    v13 = 0LL;
    v8 = DirectUI::ClassInfo<CSaveDialogPreviewMetadataInner,CPreviewMetadataInner,DirectUI::StandardCreator<CSaveDialogPreviewMetadataInner>>::Create(
           v5,
           v4,
           v6,
           v7,
           v11,
           &v13);
    if ( v8 >= 0 )
    {
      v10 = v13;
      v8 = DirectUI::ClassInfoBase::Register((__int64)v13);
      if ( v8 < 0 )
      {
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v10 + 88LL))(v10);
      }
      else
      {
        CSaveDialogPreviewMetadataInner::Class = v10;
      }
    }
  }
  DirectUI::CritSecLock::~CritSecLock((__int64)v15);
  return (unsigned int)v8;
}
