/*
 * XREFs of ?SaveSettings@StartList@@AEAAJXZ @ 0x180296EB4
 * Callers:
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180294C00 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x180296BAC (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x180291E48 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x180291E70 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x180291F0C (--1_Trace@@QEAA@XZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180293004 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x180294EB8 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x1802978F0 (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     ?IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ @ 0x18029C3C4 (-IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x18029C3E4 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartList::SaveSettings(StartList *this)
{
  bool IsDesktopOOBEUserSessionActive; // bp
  __int64 v3; // rdx
  int IsInteractiveUser; // edi
  int v5; // r8d
  unsigned __int16 *v6; // rdx
  unsigned __int16 *v7; // rbx
  StartList *v8; // rdx
  unsigned __int16 *v9; // rbx
  unsigned int v10; // ebx
  _BYTE v12[40]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int16 *v14; // [rsp+60h] [rbp+18h] BYREF

  v13 = 0;
  _Trace::_Trace((_Trace *)v12, (const HSTRING__ *)L"StartList::SaveSettings", (int *)&v13);
  IsDesktopOOBEUserSessionActive = CATUtils::IsDesktopOOBEUserSessionActive();
  IsInteractiveUser = CATUtils::IsInteractiveUser();
  if ( IsDesktopOOBEUserSessionActive )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v14);
    StartList::BuildConfigString((const void **)&v14, (_QWORD **)this + 18);
    v6 = (unsigned __int16 *)StartList::_accessibilityKeyString;
    if ( !IsInteractiveUser )
      v6 = StartList::_oobeAccessibilityKeyString;
    v7 = v14;
    anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry(
      (HKEY)(-(__int64)(IsInteractiveUser != 0) - 2147483646),
      v6,
      StartList::_settingConfiguration,
      v14);
    ATL::CStringData::Release((ATL::CStringData *)(v7 - 12));
  }
  if ( IsInteractiveUser )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v14);
    v8 = (StartList *)((char *)this + 48);
    if ( !IsDesktopOOBEUserSessionActive )
      v8 = this;
    StartList::BuildConfigString((const void **)&v14, (_QWORD **)v8);
    v9 = v14;
    anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry(
      HKEY_CURRENT_USER,
      (unsigned __int16 *)StartList::_accessibilityKeyString,
      StartList::_configuration,
      v14);
    ATL::CStringData::Release((ATL::CStringData *)(v9 - 12));
  }
  v10 = v13;
  _Trace::~_Trace((_Trace *)v12, v3, v5);
  return v10;
}
