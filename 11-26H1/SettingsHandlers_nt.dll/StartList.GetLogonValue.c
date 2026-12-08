/*
 * XREFs of ?GetLogonValue@StartList@@CAJPEAGIAEAVCRegKey@ATL@@@Z
 * Callers:
 *     ?GetLogonConfigList@StartList@@SAXAEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@@Z
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z
 *     WPP_SF_d
 */

__int64 __fastcall StartList::GetLogonValue(BYTE *a1, unsigned int a2, HKEY *a3)
{
  int v5; // ebx
  LSTATUS v7; // r9d
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  *(_WORD *)a1 = 0;
  v5 = ATL::CRegKey::Open(a3, HKEY_LOCAL_MACHINE, StartList::_accessibilityKeyString, 0x20019u);
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x27u, &WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids, v5);
    }
    if ( v5 > 0 )
    {
      return (unsigned __int16)v5 | 0x80070000;
    }
    return (unsigned int)v5;
  }
  else
  {
    v8 = 1024;
    v7 = ATL::CRegKey::QueryStringValue(a3, L"Configuration", a1, &v8);
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x28u, &WPP_2a02eb22c8f033b9d0af34dd6abc7c51_Traceguids, v7);
      }
      *(_WORD *)a1 = 0;
    }
    return 0LL;
  }
}
