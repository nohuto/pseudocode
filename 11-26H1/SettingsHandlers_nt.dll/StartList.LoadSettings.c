/*
 * XREFs of ?LoadSettings@StartList@@AEAAJXZ
 * Callers:
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z
 *     ?ClearSessionSecureConfiguration@StartList@@AEBAXAEAVCRegKey@ATL@@@Z
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z
 *     ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z
 *     ?IsDesktopOOBERunning@CATUtils@@SA_NXZ
 *     ?IsInteractiveUser@CATUtils@@SAHXZ
 *     ?IsMachineOOBERunning@CATUtils@@SA_NXZ
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall StartList::LoadSettings(StartList *this)
{
  StartList *v3; // rcx
  unsigned int v4; // r8d
  int IsInteractiveUser; // edi
  __int64 v6; // rcx
  char *v7; // rbx
  unsigned int v8; // r8d
  StartList *v9; // rcx
  unsigned int v10; // r8d
  int UserValue; // eax
  int v12; // edi
  __int64 v13; // rcx
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  USHORT v15; // dx
  StartList *v16; // rcx
  __int64 v17; // r8
  StartList *v18; // rcx
  unsigned int v19; // r8d
  __int64 v20; // r8
  __int64 v21; // r8
  unsigned int v22; // [rsp+20h] [rbp-E0h]
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v24[2]; // [rsp+38h] [rbp-C8h] BYREF
  char *v25; // [rsp+40h] [rbp-C0h] BYREF
  HKEY v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h]
  __int64 v28; // [rsp+58h] [rbp-A8h]
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v30[3]; // [rsp+68h] [rbp-98h] BYREF
  HKEY v31[4]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v32[1024]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v33[1024]; // [rsp+8A0h] [rbp+7A0h] BYREF
  unsigned __int16 v34[1024]; // [rsp+10A0h] [rbp+FA0h] BYREF

  if ( *((_DWORD *)this + 72) )
  {
    return 0LL;
  }
  *((_DWORD *)this + 72) = 1;
  if ( CATUtils::IsDesktopOOBERunning() )
  {
    memset_0(v33, 0, sizeof(v33));
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    StartList::GetSettingConfigurationValue(v3, (BYTE *)v33, v4, &v26);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
      (ATL::CAtlBaseModule *)&v25,
      v33);
    StartList::BuildConfigList((__int64 *)&v25, (_QWORD *)this + 18);
    ATL::CStringData::Release((ATL::CStringData *)(v25 - 24));
    ATL::CRegKey::Close(&v26);
  }
  IsInteractiveUser = CATUtils::IsInteractiveUser();
  memset(v31, 0, 24);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v25);
  StartList::BuildSessionListStringBasedOnCurrentSessionContext(v6, IsInteractiveUser, (__int64 *)&v25, v31);
  StartList::BuildConfigList((__int64 *)&v25, (_QWORD *)this + 6);
  memset_0(v32, 0, sizeof(v32));
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v23);
  v7 = v25;
  if ( !IsInteractiveUser )
  {
    if ( !CATUtils::IsMachineOOBERunning() )
    {
      StartList::GetSessionValue(v18, (BYTE *)v32, v19, v31, 1);
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( v32[v21] );
      ATL::CSimpleStringT<unsigned short,0>::SetString(&v23, v32, v21);
      if ( *(_DWORD *)(v23 - 16) )
      {
        ATL::CSimpleStringT<unsigned short,0>::Append(&v23, L",", 1);
      }
      ATL::CSimpleStringT<unsigned short,0>::Append(&v23, v7, *((_DWORD *)v7 - 4));
      goto LABEL_36;
    }
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    if ( !(unsigned int)ATL::CRegKey::Open(&v26, HKEY_LOCAL_MACHINE, StartList::_oobeAccessibilityKeyString, 0x20019u) )
    {
      v24[0] = 1024;
      if ( ATL::CRegKey::QueryStringValue(&v26, L"Configuration", (BYTE *)v32, v24) )
      {
        v32[0] = 0;
      }
    }
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( v32[v20] );
    ATL::CSimpleStringT<unsigned short,0>::SetString(&v23, v32, v20);
LABEL_30:
    ATL::CRegKey::Close(&v26);
LABEL_36:
    StartList::BuildConfigList(&v23, this);
    v12 = 0;
    goto LABEL_37;
  }
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  memset_0(v33, 0, sizeof(v33));
  memset_0(v34, 0, sizeof(v34));
  StartList::GetTempValue(this, v33, v8, v34, v22, &v26);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    (ATL::CAtlBaseModule *)&v29,
    v33);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    (ATL::CAtlBaseModule *)v24,
    v34);
  StartList::BuildConfigList(&v29, (_QWORD *)this + 24);
  StartList::BuildConfigList((__int64 *)v24, (_QWORD *)this + 30);
  memset(v30, 0, sizeof(v30));
  UserValue = StartList::GetUserValue(v9, (BYTE *)v32, v10, v30);
  v12 = UserValue;
  if ( UserValue >= 0 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v32[v17] );
    ATL::CSimpleStringT<unsigned short,0>::SetString(&v23, v32, v17);
LABEL_22:
    StartList::ClearSessionSecureConfiguration(v16, v31);
    ATL::CRegKey::Close(v30);
    ATL::CStringData::Release((ATL::CStringData *)(*(_QWORD *)v24 - 24LL));
    ATL::CStringData::Release((ATL::CStringData *)(v29 - 24));
    goto LABEL_30;
  }
  v13 = UserValue & 0x1FFF0000;
  if ( (_DWORD)v13 == 458752 )
  {
    UserValue = (unsigned __int16)UserValue;
  }
  if ( UserValue == 2 )
  {
    v12 = StartList::HandleFirstTime(v13, (_QWORD *)this + 6, &v23, v30);
    if ( v12 < 0 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0 )
      {
        goto LABEL_18;
      }
      v15 = 21;
      goto LABEL_17;
    }
    goto LABEL_22;
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (WPP_GLOBAL_Control->Flags[0] & 8) == 0 )
  {
    goto LABEL_18;
  }
  v15 = 20;
LABEL_17:
  WPP_SF_d(v14->Logger, v15, &WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids, v12);
LABEL_18:
  ATL::CRegKey::Close(v30);
  ATL::CStringData::Release((ATL::CStringData *)(*(_QWORD *)v24 - 24LL));
  ATL::CStringData::Release((ATL::CStringData *)(v29 - 24));
  ATL::CRegKey::Close(&v26);
LABEL_37:
  ATL::CStringData::Release((ATL::CStringData *)(v23 - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v7 - 24));
  ATL::CRegKey::Close(v31);
  return (unsigned int)v12;
}
