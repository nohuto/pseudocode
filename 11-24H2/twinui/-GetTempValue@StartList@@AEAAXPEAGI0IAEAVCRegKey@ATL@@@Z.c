/*
 * XREFs of ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1803A1F90
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1803A2950 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x180375AD0 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetNext@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@2@AEAPEAU__POSITION@@@Z @ 0x18039F820 (-GetNext@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18039FB84 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z @ 0x18039FC50 (-QueryDWORDValue@CRegKey@ATL@@QEAAJPEBGAEAK@Z.c)
 *     ?SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z @ 0x18039FEC8 (-SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x1803A0378 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1803A03C0 (--1ATManager@@QEAA@XZ.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1803A0424 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z @ 0x1803A0864 (--9ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z.c)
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
  int v9; // edx
  _QWORD *v10; // rcx
  __int64 v11; // rbx
  unsigned int v12; // r8d
  size_t v13; // rdx
  size_t v14; // r9
  __int64 v15; // rax
  unsigned __int16 *v16; // rcx
  _BYTE v17[352]; // [rsp+20h] [rbp-178h] BYREF
  _QWORD *v18; // [rsp+1A8h] [rbp+10h] BYREF
  unsigned int v19; // [rsp+1B0h] [rbp+18h] BYREF

  v19 = a3;
  *a2 = 0;
  *a4 = 0;
  if ( !(unsigned int)ATL::CRegKey::Open(
                        a6,
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AccessibilityTemp",
                        0x2001Fu) )
  {
    v19 = 0;
    ATManager::ATManager((ATManager *)v17, v9);
    v10 = *(_QWORD **)ATManager::GetAccommodations((__int64)v17);
    v18 = v10;
    while ( v18 )
    {
      v11 = *ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::GetNext(
               (__int64)v10,
               &v18);
      if ( ATL::operator!=((unsigned __int16 **)(v11 + 40))
        && !ATL::CRegKey::QueryDWORDValue(a6, *(const WCHAR **)v11, (BYTE *)&v19) )
      {
        v12 = v19;
        if ( (v19 & 2) != 0 )
        {
          *((_DWORD *)this + 74) = 1;
          v19 = v12 & 0xFFFFFFFD;
          ATL::CRegKey::SetDWORDValue(a6, *(const WCHAR **)v11, v12 & 0xFFFFFFFD);
          v15 = -1LL;
          if ( (v19 & 1) != 0 )
          {
            do
              ++v15;
            while ( a2[v15] );
            if ( v15 )
              StringCbCatW(a2, v13, L",", v14);
            v16 = a2;
          }
          else
          {
            do
              ++v15;
            while ( a4[v15] );
            if ( v15 )
              StringCbCatW(a4, v13, L",", v14);
            v16 = a4;
          }
          StringCbCatW(v16, v13, *(const unsigned __int16 **)v11, v14);
        }
      }
    }
    ATManager::~ATManager((ATManager *)v17);
  }
}
