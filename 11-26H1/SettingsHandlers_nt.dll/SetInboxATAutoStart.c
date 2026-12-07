/*
 * XREFs of ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z
 * Callers:
 *     ?DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??0ATManager@@QEAA@H@Z
 *     ??1ATManager@@QEAA@XZ
 *     ??_GAccommodation@@QEAAPEAXI@Z
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z
 *     ?Compare@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z
 *     ?IsInteractiveUser@CATUtils@@SAHXZ
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetNarratorAfterSigninResetCompleted@StartList@@SAXXZ
 *     _anonymous_namespace_::GetNameOfInboxAT
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SetInboxATAutoStart(int a1, int a2)
{
  __int64 v4; // r8
  int NameOfInboxAT; // eax
  unsigned int v6; // ebx
  unsigned __int16 *v7; // rsi
  unsigned __int16 **v8; // rbx
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rdi
  _BYTE v15[368]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]
  __int64 v17; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int16 *v18; // [rsp+1C8h] [rbp+C8h] BYREF

  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v18);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, (__int64 *)&v18, v4);
  v6 = NameOfInboxAT;
  v7 = v18;
  if ( NameOfInboxAT >= 0 )
  {
    if ( (unsigned int)CATUtils::IsInteractiveUser() )
    {
      v8 = (unsigned __int16 **)Accommodation::Open(v7);
      if ( !v8 )
      {
        v6 = -2147467259;
        goto LABEL_18;
      }
      ATManager::ATManager((ATManager *)v15, 1);
      if ( a2 )
      {
        v9 = StartList::Add((StartList *)v15, v8);
        if ( v9 < 0 )
        {
          v10 = 880LL;
LABEL_9:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v10,
            (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
            (const char *)(unsigned int)v9);
LABEL_10:
          ATManager::~ATManager((ATManager *)v15);
          Accommodation::`scalar deleting destructor'((Accommodation *)v8);
          v6 = v9;
          goto LABEL_18;
        }
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v17);
        v12 = anonymous_namespace_::GetNameOfInboxAT(0, &v17, v11);
        v9 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            883LL,
            (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
            (const char *)(unsigned int)v12);
          ATL::CStringData::Release((ATL::CStringData *)(v17 - 24));
          goto LABEL_10;
        }
        v13 = v17;
        if ( !(unsigned int)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
                              &v18,
                              v17) )
        {
          StartList::SetNarratorAfterSigninResetCompleted();
        }
        ATL::CStringData::Release((ATL::CStringData *)(v13 - 24));
      }
      else
      {
        v9 = StartList::Remove((StartList *)v15, v8);
        if ( v9 < 0 )
        {
          v10 = 894LL;
          goto LABEL_9;
        }
      }
      ATManager::~ATManager((ATManager *)v15);
      Accommodation::`scalar deleting destructor'((Accommodation *)v8);
    }
    v6 = 0;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    867LL,
    (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
    (const char *)(unsigned int)NameOfInboxAT);
LABEL_18:
  ATL::CStringData::Release((ATL::CStringData *)(v7 - 12));
  return v6;
}
