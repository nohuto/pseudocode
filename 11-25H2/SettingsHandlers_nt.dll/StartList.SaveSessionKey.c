/*
 * XREFs of ?SaveSessionKey@StartList@@AEAAXXZ
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z
 *     ??1_Trace@@QEAA@XZ
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z
 *     WPP_SF_d
 *     WPP_SF_S
 *     WPP_SF_Sd
 */

// Hidden C++ exception states: #wind=4
void __fastcall StartList::SaveSessionKey(StartList *this)
{
  char v2; // si
  const unsigned __int16 **v3; // rax
  int v4; // ebx
  LPCWSTR *v5; // rax
  unsigned __int16 *v6; // r9
  int v7; // ebx
  const HSTRING__ **v8; // rax
  ATL::CStringData *v9; // rcx
  LSTATUS v10; // eax
  unsigned __int16 *v11; // rbx
  LSTATUS v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // [rsp+20h] [rbp-50h]
  HKEY v16; // [rsp+30h] [rbp-40h]
  const HSTRING__ *v17[2]; // [rsp+40h] [rbp-30h] BYREF
  HKEY v18[4]; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 *v19; // [rsp+98h] [rbp+28h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+30h] BYREF

  v2 = 0;
  LODWORD(v19) = 0;
  _Trace::_Trace((_Trace *)v17, (const HSTRING__ *)L"StartList::SaveSessionKey", 0LL);
  memset(v18, 0, 24);
  v3 = (const unsigned __int16 **)CATUtils::SessionKeyString((ATL::CAtlBaseModule *)&v19);
  v4 = ATL::CRegKey::Open(v18, HKEY_LOCAL_MACHINE, *v3, 0x20006u);
  ATL::CStringData::Release((ATL::CStringData *)(v19 - 12));
  if ( !v4
    || (v5 = (LPCWSTR *)CATUtils::SessionKeyString((ATL::CAtlBaseModule *)&v20),
        v7 = ATL::CRegKey::Create(v18, HKEY_LOCAL_MACHINE, *v5, v6, 1u, 3u, v16, (unsigned int *)&v19),
        ATL::CStringData::Release((ATL::CStringData *)(v20 - 24)),
        !v7) )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v19);
    StartList::BuildConfigString((__int64 *)&v19, (_QWORD **)this + 12);
    v10 = ATL::CRegKey::SetStringValue(v18, L"SecureConfiguration", (const BYTE *)v19);
    if ( v10
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Au, &WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids, v10);
    }
    StartList::BuildConfigString((__int64 *)&v19, (_QWORD **)this + 6);
    v11 = v19;
    v12 = ATL::CRegKey::SetStringValue(v18, StartList::_configuration, (const BYTE *)v19);
    if ( v12 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Bu, &WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids, v12);
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      WPP_SF_S(
        WPP_GLOBAL_Control->Logger,
        0x1Cu,
        &WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids,
        (const HSTRING__ *)v11);
    }
    v9 = (ATL::CStringData *)(v11 - 12);
    goto LABEL_20;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    v8 = (const HSTRING__ **)CATUtils::SessionKeyString((ATL::CAtlBaseModule *)&v20);
    v2 = 1;
    LODWORD(v19) = 1;
    LODWORD(v15) = v7;
    WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0x19u, &WPP_b2dc2e71979d39f20ca732ac2f7d3a6f_Traceguids, *v8, v15);
  }
  if ( (v2 & 1) != 0 )
  {
    v9 = (ATL::CStringData *)(v20 - 24);
LABEL_20:
    ATL::CStringData::Release(v9);
  }
  ATL::CRegKey::Close(v18);
  _Trace::~_Trace(v17, v13, v14);
}
