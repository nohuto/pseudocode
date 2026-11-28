/*
 * XREFs of ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1802406E8
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180240E40 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180015250 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180015330 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800180E4 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x18001ACB0 (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     WPP_SF_d @ 0x18022AE8C (WPP_SF_d.c)
 *     WPP_SF_S @ 0x18022AED0 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x18022B000 (WPP_SF_Sd.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18023BE24 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x18023BE4C (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x18023BEEC (--1_Trace@@QEAA@XZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x18023D000 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x18023E9A0 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x180245E34 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall StartList::SaveSessionKey(StartList *this)
{
  char v2; // si
  LPCWSTR *v3; // rax
  int v4; // ebx
  LPCWSTR *v5; // rax
  unsigned __int16 *v6; // r9
  int v7; // ebx
  const WCHAR **v8; // rax
  ATL::CStringData *v9; // rcx
  LSTATUS v10; // eax
  unsigned __int16 *v11; // rbx
  LSTATUS v12; // eax
  __int64 v13; // rdx
  int v14; // r8d
  __int64 v15; // [rsp+20h] [rbp-50h]
  HKEY v16; // [rsp+30h] [rbp-40h]
  _BYTE v17[16]; // [rsp+40h] [rbp-30h] BYREF
  HKEY v18[4]; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 *v19; // [rsp+98h] [rbp+28h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+30h] BYREF

  v2 = 0;
  LODWORD(v19) = 0;
  _Trace::_Trace((_Trace *)v17, (const WCHAR *)L"StartList::SaveSessionKey", 0LL);
  memset(v18, 0, 24);
  v3 = (LPCWSTR *)CATUtils::SessionKeyString(&v19);
  v4 = ATL::CRegKey::Open(v18, HKEY_LOCAL_MACHINE, *v3, 0x20006u);
  ATL::CStringData::Release((ATL::CStringData *)(v19 - 12));
  if ( !v4
    || (v5 = (LPCWSTR *)CATUtils::SessionKeyString(&v20),
        v7 = ATL::CRegKey::Create(v18, HKEY_LOCAL_MACHINE, *v5, v6, 1u, 3u, v16, (unsigned int *)&v19),
        ATL::CStringData::Release((ATL::CStringData *)(v20 - 24)),
        !v7) )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v19);
    StartList::BuildConfigString((const void **)&v19, (_QWORD **)this + 12);
    v10 = ATL::CRegKey::SetStringValue(v18, (const WCHAR *)L"SecureConfiguration", (const BYTE *)v19);
    if ( v10 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, &WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids, v10);
    StartList::BuildConfigString((const void **)&v19, (_QWORD **)this + 6);
    v11 = v19;
    v12 = ATL::CRegKey::SetStringValue(v18, (const WCHAR *)StartList::_configuration, (const BYTE *)v19);
    if ( v12 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, &WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids, v12);
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids,
        (const WCHAR *)v11);
    }
    v9 = (ATL::CStringData *)(v11 - 12);
    goto LABEL_20;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v8 = (const WCHAR **)CATUtils::SessionKeyString(&v20);
    v2 = 1;
    LODWORD(v19) = 1;
    LODWORD(v15) = v7;
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, &WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids, *v8, v15);
  }
  if ( (v2 & 1) != 0 )
  {
    v9 = (ATL::CStringData *)(v20 - 24);
LABEL_20:
    ATL::CStringData::Release(v9);
  }
  ATL::CRegKey::Close(v18);
  _Trace::~_Trace((_Trace *)v17, v13, v14);
}
