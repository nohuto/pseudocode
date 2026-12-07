/*
 * XREFs of ?Open@Accommodation@@SAPEAV1@PEBG@Z
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??0Accommodation@@AEAA@PEBG@Z
 *     ??2@YAPEAX_K@Z
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?MakeLower@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV12@XZ
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?QueryDWORDValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAKK@Z
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 */

// Hidden C++ exception states: #wind=4
struct Accommodation *__fastcall Accommodation::Open(unsigned __int16 *a1)
{
  LPCWSTR v2; // rbx
  ATL::CStringData *v3; // rcx
  __int64 *v4; // rax
  __int64 *v5; // rdi
  HKEY v7[3]; // [rsp+20h] [rbp-28h] BYREF
  ATL::CAtlException *v8; // [rsp+38h] [rbp-10h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp+10h] BYREF
  Accommodation *v10; // [rsp+60h] [rbp+18h]

  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&lpSubKey);
  try
  {
    ATL::CSimpleStringT<unsigned short,0>::SetString(
      (__int64 *)&lpSubKey,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATs\\",
      63);
    ATL::CSimpleStringT<unsigned short,0>::Append((__int64 *)&lpSubKey, a1);
  }
  catch ( ATL::CAtlException *v8 )
  {
    v3 = (ATL::CStringData *)(lpSubKey - 12);
    goto LABEL_8;
  }
  memset(v7, 0, sizeof(v7));
  v2 = lpSubKey;
  if ( (unsigned int)ATL::CRegKey::Open(v7, HKEY_LOCAL_MACHINE, lpSubKey, 0x20019u)
    || (v10 = (Accommodation *)operator new(88LL),
        v4 = (__int64 *)Accommodation::Accommodation(v10, a1),
        v5 = v4,
        (v10 = (Accommodation *)v4) == 0LL) )
  {
    ATL::CRegKey::Close(v7);
    v3 = (ATL::CStringData *)(v2 - 12);
LABEL_8:
    ATL::CStringData::Release(v3);
    return 0LL;
  }
  else
  {
    Accommodation::QueryStringValue(v7, L"ApplicationName", v4 + 1);
    Accommodation::QueryStringValue(v7, (unsigned __int16 *)&stru_1802F22C8, v5 + 2);
    Accommodation::QueryStringValue(v7, L"StartExe", v5 + 3);
    Accommodation::QueryStringValue(v7, L"StartParams", v5 + 4);
    Accommodation::QueryStringValue(v7, L"SimpleProfile", v5 + 5);
    Accommodation::QueryStringValue(v7, L"Profile", v5 + 6);
    Accommodation::QueryStringValue(v7, L"ATExe", v5 + 7);
    Accommodation::QueryDWORDValue(v7, L"TerminateOnDesktopSwitch", (BYTE *)v5 + 64, 1u);
    Accommodation::QueryDWORDValue(v7, L"CopySettingsToLockedDesktop", (BYTE *)v5 + 68, 0);
    Accommodation::QueryStringValue(v7, L"SecureDesktopAccommodation", v5 + 9);
    Accommodation::QueryDWORDValue(v7, L"PassiveAutoStartBehavior", (BYTE *)v5 + 80, 0);
    if ( ATL::operator!=((unsigned __int16 **)v5 + 5) )
    {
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::MakeLower(v5 + 5);
    }
    ATL::CRegKey::Close(v7);
    ATL::CStringData::Release((ATL::CStringData *)(v2 - 12));
    return (struct Accommodation *)v5;
  }
}
