/*
 * XREFs of ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x18023F634
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x18023FFF4 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800180E4 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z @ 0x18001A8F4 (-SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x180236E28 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetNext@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@2@AEAPEAU__POSITION@@@Z @ 0x18023C98C (-GetNext@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x18023CF54 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ??0ATManager@@QEAA@XZ @ 0x18023D7E0 (--0ATManager@@QEAA@XZ.c)
 *     ??1ATManager@@QEAA@XZ @ 0x18023D82C (--1ATManager@@QEAA@XZ.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x18023D88C (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z @ 0x18023DCFC (--9ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StartList::GetTempValue(
        StartList *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        HKEY *a6)
{
  _QWORD *v9; // rcx
  __int64 v10; // rbx
  unsigned int v11; // r8d
  size_t v12; // rdx
  size_t v13; // r9
  __int64 v14; // rax
  unsigned __int16 *v15; // rcx
  _BYTE v16[352]; // [rsp+20h] [rbp-178h] BYREF
  _QWORD *v17; // [rsp+1A8h] [rbp+10h] BYREF
  unsigned int v18; // [rsp+1B0h] [rbp+18h] BYREF

  v18 = a3;
  *a2 = 0;
  *a4 = 0;
  if ( !(unsigned int)ATL::CRegKey::Open(
                        a6,
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AccessibilityTemp",
                        0x2001Fu) )
  {
    v18 = 0;
    ATManager::ATManager((ATManager *)v16);
    v9 = *(_QWORD **)ATManager::GetAccommodations((__int64)v16);
    v17 = v9;
    while ( v17 )
    {
      v10 = *ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::GetNext(
               (__int64)v9,
               &v17);
      if ( ATL::operator!=((unsigned __int16 **)(v10 + 40))
        && !ATL::CRegKey::QueryDWORDValue(a6, *(const WCHAR **)v10, (BYTE *)&v18) )
      {
        v11 = v18;
        if ( (v18 & 2) != 0 )
        {
          *((_DWORD *)this + 74) = 1;
          v18 = v11 & 0xFFFFFFFD;
          ATL::CRegKey::SetDWORDValue(a6, *(const WCHAR **)v10, v11 & 0xFFFFFFFD);
          v14 = -1LL;
          if ( (v18 & 1) != 0 )
          {
            do
              ++v14;
            while ( a2[v14] );
            if ( v14 )
              StringCbCatW(a2, v12, L",", v13);
            v15 = a2;
          }
          else
          {
            do
              ++v14;
            while ( a4[v14] );
            if ( v14 )
              StringCbCatW(a4, v12, L",", v13);
            v15 = a4;
          }
          StringCbCatW(v15, v12, *(const unsigned __int16 **)v10, v13);
        }
      }
    }
    ATManager::~ATManager((ATManager *)v16);
  }
}
