/*
 * XREFs of ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1802931C0
 * Callers:
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800AFB40 (-DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E9C20 (-DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800EFA40 (-DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800EFA90 (-DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x180291E48 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x180291F90 (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     ?Compare@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z @ 0x1802922F0 (-Compare@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z.c)
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x180292890 (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180293004 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x1802937CC (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x180293860 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x180294470 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180294C00 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180296BAC (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?SetNarratorAfterSigninResetCompleted@StartList@@SAXXZ @ 0x180297270 (-SetNarratorAfterSigninResetCompleted@StartList@@SAXXZ.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x18029C3E4 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SetInboxATAutoStart(int a1, int a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int NameOfInboxAT; // eax
  unsigned int v7; // ebx
  unsigned __int16 *v8; // rsi
  struct Accommodation *v9; // rbx
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rdi
  _BYTE v17[368]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]
  __int64 v19; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int16 *v20; // [rsp+1C8h] [rbp+C8h] BYREF

  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v20);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, (__int64)&v20, v4, v5);
  v7 = NameOfInboxAT;
  v8 = v20;
  if ( NameOfInboxAT >= 0 )
  {
    if ( CATUtils::IsInteractiveUser() )
    {
      v9 = Accommodation::Open(v8);
      if ( !v9 )
      {
        v7 = -2147467259;
        goto LABEL_18;
      }
      ATManager::ATManager((ATManager *)v17, 1);
      if ( a2 )
      {
        v10 = StartList::Add((StartList *)v17, v9);
        if ( v10 < 0 )
        {
          v11 = 880LL;
LABEL_9:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v11,
            (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
            (const char *)(unsigned int)v10);
LABEL_10:
          ATManager::~ATManager((ATManager *)v17);
          Accommodation::`scalar deleting destructor'(v9);
          v7 = v10;
          goto LABEL_18;
        }
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v19);
        v14 = anonymous_namespace_::GetNameOfInboxAT(0, (__int64)&v19, v12, v13);
        v10 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x373,
            (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
            (const char *)(unsigned int)v14);
          ATL::CStringData::Release((ATL::CStringData *)(v19 - 24));
          goto LABEL_10;
        }
        v15 = v19;
        if ( !(unsigned int)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
                              &v20,
                              v19) )
          StartList::SetNarratorAfterSigninResetCompleted();
        ATL::CStringData::Release((ATL::CStringData *)(v15 - 24));
      }
      else
      {
        v10 = StartList::Remove((StartList *)v17, v9);
        if ( v10 < 0 )
        {
          v11 = 894LL;
          goto LABEL_9;
        }
      }
      ATManager::~ATManager((ATManager *)v17);
      Accommodation::`scalar deleting destructor'(v9);
    }
    v7 = 0;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x363,
    (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
    (const char *)(unsigned int)NameOfInboxAT);
LABEL_18:
  ATL::CStringData::Release((ATL::CStringData *)(v8 - 12));
  return v7;
}
