/*
 * XREFs of ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z
 *     ?GetNext@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@2@AEAPEAU__POSITION@@@Z
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAXXZ
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall StartList::HandleFirstTime(__int64 a1, _QWORD *a2, __int64 *a3, HKEY *a4)
{
  int v7; // eax
  __int64 v8; // rcx
  int v9; // ebx
  unsigned __int16 **Next; // rbx
  unsigned __int16 *v12; // rbx
  LSTATUS v13; // eax
  signed int v14; // edi
  int v15; // eax
  __int64 v16; // r14
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // rdx
  signed int *v21; // r15
  int *v22; // rdi
  volatile signed __int32 *v23; // rbx
  __int64 v24; // r8
  __int64 v25; // r8
  HKEY v26; // [rsp+30h] [rbp-D0h]
  unsigned int v27[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR v28; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR v29; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpFileName; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v31; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v32[3]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v33; // [rsp+80h] [rbp-80h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h]
  __int128 v35; // [rsp+98h] [rbp-68h]
  int v36; // [rsp+A8h] [rbp-58h]
  BYTE v37[528]; // [rsp+B0h] [rbp-50h] BYREF

  v7 = ATL::CRegKey::Create(
         a4,
         HKEY_CURRENT_USER,
         StartList::_accessibilityKeyString,
         (unsigned __int16 *)a4,
         0,
         3u,
         v26,
         v27);
  v9 = v7;
  if ( !v7 )
  {
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 10;
    *(_QWORD *)v27 = *a2;
    while ( *(_QWORD *)v27 )
    {
      Next = (unsigned __int16 **)ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::GetNext(
                                    v8,
                                    (_QWORD **)v27);
      if ( *((_DWORD *)Accommodation::Open(*Next) + 20) != 1 )
      {
        ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
          &v33,
          *Next);
      }
    }
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v31);
    StartList::BuildConfigString((__int64 *)&v31, (_QWORD **)&v33);
    v12 = v31;
    v13 = ATL::CRegKey::SetStringValue(a4, StartList::_configuration, (const BYTE *)v31);
    v14 = v13;
    if ( v13 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Au,
          (__int64)&WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids,
          v13);
      }
      if ( v14 > 0 )
      {
        v14 = (unsigned __int16)v14 | 0x80070000;
      }
    }
    else
    {
      memset(v32, 0, sizeof(v32));
      v15 = ATL::CRegKey::Open(
              v32,
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Folders",
              0x20019u);
      v14 = v15;
      if ( !v15 )
      {
        memset_0(v37, 0, 0x208uLL);
        v27[0] = 260;
        ATL::CRegKey::QueryStringValue(v32, L"Startup", v37, v27);
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
          (ATL::CAtlBaseModule *)&lpFileName,
          v37);
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
          (ATL::CAtlBaseModule *)&v29,
          v37);
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
          (ATL::CAtlBaseModule *)&v28,
          v37);
        v16 = -1LL;
        v17 = -1LL;
        do
        {
          ++v17;
        }
        while ( aOnScreenKeyboa[v17] );
        ATL::CSimpleStringT<unsigned short,0>::Append((__int64 *)&lpFileName, L"\\On-Screen Keyboard.lnk", v17);
        v18 = -1LL;
        do
        {
          ++v18;
        }
        while ( aNarratorLnk[v18] );
        ATL::CSimpleStringT<unsigned short,0>::Append((__int64 *)&v29, L"\\Narrator.lnk", v18);
        v19 = -1LL;
        do
        {
          ++v19;
        }
        while ( aMagnifierLnk[v19] );
        ATL::CSimpleStringT<unsigned short,0>::Append((__int64 *)&v28, L"\\Magnifier.lnk", v19);
        v21 = (signed int *)(v12 - 12);
        v22 = (int *)(*a3 - 24);
        if ( v12 - 12 != (unsigned __int16 *)v22 )
        {
          if ( v22[4] >= 0 && *(_QWORD *)v21 == *(_QWORD *)v22 )
          {
            v23 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)v12 - 6, v20);
            ATL::CStringData::Release((ATL::CStringData *)v22);
            *a3 = (__int64)(v23 + 6);
          }
          else
          {
            ATL::CSimpleStringT<unsigned short,0>::SetString(a3, v12, v21[2]);
          }
        }
        if ( GetFileAttributesW(lpFileName) != -1 )
        {
          v24 = -1LL;
          do
          {
            ++v24;
          }
          while ( aOsk[v24] );
          ATL::CSimpleStringT<unsigned short,0>::Append(a3, L",osk", v24);
          DeleteFileW(lpFileName);
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Cu,
              (__int64)&WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids);
          }
        }
        if ( GetFileAttributesW(v29) != -1 )
        {
          v25 = -1LL;
          do
          {
            ++v25;
          }
          while ( aNarrator[v25] );
          ATL::CSimpleStringT<unsigned short,0>::Append(a3, L",Narrator", v25);
          DeleteFileW(v29);
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Du,
              (__int64)&WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids);
          }
        }
        if ( GetFileAttributesW(v28) != -1 )
        {
          do
          {
            ++v16;
          }
          while ( aMagnifierpane[v16] );
          ATL::CSimpleStringT<unsigned short,0>::Append(a3, L",magnifierpane", v16);
          DeleteFileW(v28);
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Eu,
              (__int64)&WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids);
          }
        }
        ATL::CStringData::Release((ATL::CStringData *)(v28 - 12));
        ATL::CStringData::Release((ATL::CStringData *)(v29 - 12));
        ATL::CStringData::Release((ATL::CStringData *)(lpFileName - 12));
        ATL::CRegKey::Close(v32);
        ATL::CStringData::Release((ATL::CStringData *)v21);
        v14 = 0;
        goto LABEL_55;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Bu,
          (__int64)&WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids,
          v15);
      }
      if ( v14 > 0 )
      {
        v14 = (unsigned __int16)v14 | 0x80070000;
      }
      ATL::CRegKey::Close(v32);
    }
    ATL::CStringData::Release((ATL::CStringData *)(v12 - 12));
LABEL_55:
    ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll((__int64 *)&v33);
    return (unsigned int)v14;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids, v7);
  }
  if ( v9 > 0 )
  {
    return (unsigned __int16)v9 | 0x80070000;
  }
  return (unsigned int)v9;
}
