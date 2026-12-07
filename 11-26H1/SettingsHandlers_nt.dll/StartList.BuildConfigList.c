/*
 * XREFs of ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z
 * Callers:
 *     ?GetLogonConfigList@StartList@@SAXAEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@@Z
 *     ?LoadSettings@StartList@@AEAAJXZ
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z
 */

// Hidden C++ exception states: #wind=4
void __fastcall StartList::BuildConfigList(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rdx
  char *v5; // rdx
  volatile signed __int32 *v6; // rcx
  int *v7; // rdi
  volatile signed __int32 *v8; // rbx
  unsigned __int16 *v9; // [rsp+20h] [rbp-30h] BYREF
  LPCWSTR lpSubKey; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  HKEY v12[3]; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+80h] [rbp+30h] BYREF
  int v14; // [rsp+88h] [rbp+38h] BYREF

  v13 = 0;
  v14 = 44;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
    a1,
    (__int64 *)&v9,
    (const wchar_t *)&v14,
    &v13);
  while ( ATL::operator!=(&v9, v4) )
  {
    if ( *((_DWORD *)v9 - 4) )
    {
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
        (ATL::CAtlBaseModule *)&lpSubKey,
        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATs\\");
      ATL::CSimpleStringT<unsigned short,0>::Append((__int64 *)&lpSubKey, v9, *((unsigned int *)v9 - 4));
      memset(v12, 0, sizeof(v12));
      if ( !(unsigned int)ATL::CRegKey::Open(v12, HKEY_LOCAL_MACHINE, lpSubKey, 0x20019u) )
      {
        ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
          a2,
          v9);
      }
      ATL::CRegKey::Close(v12);
      ATL::CStringData::Release((ATL::CStringData *)(lpSubKey - 12));
    }
    v5 = (char *)*ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
                    a1,
                    &v11,
                    (const wchar_t *)&v14,
                    &v13);
    v6 = (volatile signed __int32 *)(v5 - 24);
    v7 = (int *)(v9 - 12);
    if ( v5 - 24 != (char *)(v9 - 12) )
    {
      if ( v7[4] >= 0 && *(_QWORD *)v6 == *(_QWORD *)v7 )
      {
        v8 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v6, (__int64)v5);
        ATL::CStringData::Release((ATL::CStringData *)v7);
        v9 = (unsigned __int16 *)(v8 + 6);
      }
      else
      {
        ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)&v9, v5, *((_DWORD *)v5 - 4));
      }
    }
    ATL::CStringData::Release((ATL::CStringData *)(v11 - 24));
  }
  ATL::CStringData::Release((ATL::CStringData *)(v9 - 12));
}
